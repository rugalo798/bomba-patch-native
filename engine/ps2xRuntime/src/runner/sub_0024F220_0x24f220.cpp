#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0024F220
// Address: 0x24f220 - 0x24f2f0
void sub_0024F220_0x24f220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024F220_0x24f220");
#endif

    switch (ctx->pc) {
        case 0x24f244u: goto label_24f244;
        case 0x24f274u: goto label_24f274;
        case 0x24f288u: goto label_24f288;
        case 0x24f2d8u: goto label_24f2d8;
        default: break;
    }

    ctx->pc = 0x24f220u;

    // 0x24f220: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24f220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24f224: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24f224u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24f228: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24f228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24f22c: 0x9064c96c  lbu         $a0, -0x3694($v1)
    ctx->pc = 0x24f22cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x56C96Cu));
    // 0x24f230: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24f230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24f234: 0x14830028  bne         $a0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x24F234u;
    {
        const bool branch_taken_0x24f234 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x24f234) {
            ctx->pc = 0x24F2D8u;
            goto label_24f2d8;
        }
    }
    ctx->pc = 0x24F23Cu;
    // 0x24f23c: 0xc09541c  jal         func_255070
    ctx->pc = 0x24F23Cu;
    SET_GPR_U32(ctx, 31, 0x24F244u);
    ctx->pc = 0x255070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255070u, 0x24F23Cu, 0x24F244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F244u;
label_24f244:
    // 0x24f244: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x24f244u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x24f248: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x24f248u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x24f24c: 0x24e7c948  addiu       $a3, $a3, -0x36B8
    ctx->pc = 0x24f24cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294953288));
    // 0x24f250: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x24f250u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24f254: 0x24c6c94c  addiu       $a2, $a2, -0x36B4
    ctx->pc = 0x24f254u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953292));
    // 0x24f258: 0x84e90002  lh          $t1, 0x2($a3)
    ctx->pc = 0x24f258u;
    SET_GPR_S32(ctx, 9, (int16_t)FAST_READ16(0x56C94Au));
    // 0x24f25c: 0x84c20002  lh          $v0, 0x2($a2)
    ctx->pc = 0x24f25cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C94Eu));
    // 0x24f260: 0x49082a  slt         $at, $v0, $t1
    ctx->pc = 0x24f260u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x24f264: 0x1420001a  bnez        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x24F264u;
    {
        const bool branch_taken_0x24f264 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x24f264) {
            ctx->pc = 0x24F2D0u;
            goto label_24f2d0;
        }
    }
    ctx->pc = 0x24F26Cu;
    // 0x24f26c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24f26cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24f270: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24f270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_24f274:
    // 0x24f274: 0x84ea0000  lh          $t2, 0x0($a3)
    ctx->pc = 0x24f274u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x24f278: 0x84c40000  lh          $a0, 0x0($a2)
    ctx->pc = 0x24f278u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x24f27c: 0x8a082a  slt         $at, $a0, $t2
    ctx->pc = 0x24f27cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x24f280: 0x1420000d  bnez        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x24F280u;
    {
        const bool branch_taken_0x24f280 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x24f280) {
            ctx->pc = 0x24F2B8u;
            goto label_24f2b8;
        }
    }
    ctx->pc = 0x24F288u;
label_24f288:
    // 0x24f288: 0x8464c958  lh          $a0, -0x36A8($v1)
    ctx->pc = 0x24f288u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294953304)));
    // 0x24f28c: 0x892818  mult        $a1, $a0, $t1
    ctx->pc = 0x24f28cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x24f290: 0x8c44c964  lw          $a0, -0x369C($v0)
    ctx->pc = 0x24f290u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953316)));
    // 0x24f294: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x24f294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x24f298: 0x8a2021  addu        $a0, $a0, $t2
    ctx->pc = 0x24f298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x24f29c: 0xa0880000  sb          $t0, 0x0($a0)
    ctx->pc = 0x24f29cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x24f2a0: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x24f2a0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x24f2a4: 0x84c40000  lh          $a0, 0x0($a2)
    ctx->pc = 0x24f2a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x24f2a8: 0x8a082a  slt         $at, $a0, $t2
    ctx->pc = 0x24f2a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x24f2ac: 0x1020fff6  beqz        $at, . + 4 + (-0xA << 2)
    ctx->pc = 0x24F2ACu;
    {
        const bool branch_taken_0x24f2ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f2ac) {
            ctx->pc = 0x24F288u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24f288;
        }
    }
    ctx->pc = 0x24F2B4u;
    // 0x24f2b4: 0x0  nop
    ctx->pc = 0x24f2b4u;
    // NOP
label_24f2b8:
    // 0x24f2b8: 0x84c40002  lh          $a0, 0x2($a2)
    ctx->pc = 0x24f2b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x24f2bc: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x24f2bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x24f2c0: 0x89082a  slt         $at, $a0, $t1
    ctx->pc = 0x24f2c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x24f2c4: 0x1020ffeb  beqz        $at, . + 4 + (-0x15 << 2)
    ctx->pc = 0x24F2C4u;
    {
        const bool branch_taken_0x24f2c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f2c4) {
            ctx->pc = 0x24F274u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24f274;
        }
    }
    ctx->pc = 0x24F2CCu;
    // 0x24f2cc: 0x0  nop
    ctx->pc = 0x24f2ccu;
    // NOP
label_24f2d0:
    // 0x24f2d0: 0xc095138  jal         func_2544E0
    ctx->pc = 0x24F2D0u;
    SET_GPR_U32(ctx, 31, 0x24F2D8u);
    ctx->pc = 0x24F2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F2D0u;
    // 0x24f2d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2544E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2544E0u, 0x24F2D0u, 0x24F2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F2D8u;
label_24f2d8:
    // 0x24f2d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24f2d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f2dc: 0x3e00008  jr          $ra
    ctx->pc = 0x24F2DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F2DCu;
        // 0x24f2e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F2DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F2E4u;
    // 0x24f2e4: 0x0  nop
    ctx->pc = 0x24f2e4u;
    // NOP
    // 0x24f2e8: 0x0  nop
    ctx->pc = 0x24f2e8u;
    // NOP
    // 0x24f2ec: 0x0  nop
    ctx->pc = 0x24f2ecu;
    // NOP
    ctx->pc = 0x24f2f0u;
}
