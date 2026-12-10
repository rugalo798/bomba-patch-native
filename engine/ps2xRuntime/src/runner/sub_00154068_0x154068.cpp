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

// Function: sub_00154068
// Address: 0x154068 - 0x154128
void sub_00154068_0x154068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00154068_0x154068");
#endif

    switch (ctx->pc) {
        case 0x154070u: goto label_154070;
        case 0x154098u: goto label_154098;
        case 0x1540d0u: goto label_1540d0;
        case 0x154108u: goto label_154108;
        default: break;
    }

    ctx->pc = 0x154068u;

label_154068:
    // 0x154068: 0x18c00008  blez        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x154068u;
    {
        const bool branch_taken_0x154068 = (GPR_S64(ctx, 6) <= 0);
        if (branch_taken_0x154068) {
            ctx->pc = 0x15408Cu;
            goto label_15408c;
        }
    }
    ctx->pc = 0x154070u;
label_154070:
    // 0x154070: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x154070u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x154074: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x154074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x154078: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x154078u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x15407c: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x15407cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x154080: 0x0  nop
    ctx->pc = 0x154080u;
    // NOP
    // 0x154084: 0x1cc0fffa  bgtz        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x154084u;
    {
        const bool branch_taken_0x154084 = (GPR_S64(ctx, 6) > 0);
        ctx->pc = 0x154088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154084u;
        // 0x154088: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154084) {
            ctx->pc = 0x154070u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154070;
        }
    }
    ctx->pc = 0x15408Cu;
label_15408c:
    // 0x15408c: 0x3e00008  jr          $ra
    ctx->pc = 0x15408Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15408Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x154094u;
    // 0x154094: 0x0  nop
    ctx->pc = 0x154094u;
    // NOP
label_154098:
    // 0x154098: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x154098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15409c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15409cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1540a0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1540a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1540a4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1540a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1540a8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1540a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1540ac: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1540acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1540b0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1540b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1540b4: 0x122840  sll         $a1, $s2, 1
    ctx->pc = 0x1540b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x1540b8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1540b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1540bc: 0x2252821  addu        $a1, $s1, $a1
    ctx->pc = 0x1540bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x1540c0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1540c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1540c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1540c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1540c8: 0xc05501a  jal         func_154068
    ctx->pc = 0x1540C8u;
    SET_GPR_U32(ctx, 31, 0x1540D0u);
    ctx->pc = 0x1540CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1540C8u;
    // 0x1540cc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x154068u;
    goto label_154068;
    ctx->pc = 0x1540D0u;
label_1540d0:
    // 0x1540d0: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x1540d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1540d4: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x1540d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1540d8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1540d8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1540dc: 0x108040  sll         $s0, $s0, 1
    ctx->pc = 0x1540dcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1540e0: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x1540e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x1540e4: 0x2302821  addu        $a1, $s1, $s0
    ctx->pc = 0x1540e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1540e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1540e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1540ec: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1540ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1540f0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1540f0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1540f4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1540f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1540f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1540f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1540fc: 0x805501a  j           func_154068
    ctx->pc = 0x1540FCu;
    ctx->pc = 0x154100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1540FCu;
    // 0x154100: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x154068u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_154068;
    ctx->pc = 0x154104u;
    // 0x154104: 0x0  nop
    ctx->pc = 0x154104u;
    // NOP
label_154108:
    // 0x154108: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x154108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15410c: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x15410cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x154110: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x154110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x154114: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x154114u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154118: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x154118u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15411c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15411cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x154120: 0x805501a  j           func_154068
    ctx->pc = 0x154120u;
    ctx->pc = 0x154124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154120u;
    // 0x154124: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x154068u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_154068;
    ctx->pc = 0x154128u;
}
