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

// Function: sub_00252170
// Address: 0x252170 - 0x252230
void sub_00252170_0x252170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00252170_0x252170");
#endif

    switch (ctx->pc) {
        case 0x252180u: goto label_252180;
        case 0x252194u: goto label_252194;
        case 0x2521b4u: goto label_2521b4;
        case 0x2521c8u: goto label_2521c8;
        case 0x252218u: goto label_252218;
        case 0x252220u: goto label_252220;
        default: break;
    }

    ctx->pc = 0x252170u;

    // 0x252170: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x252170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x252174: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x252174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x252178: 0xc094e68  jal         func_2539A0
    ctx->pc = 0x252178u;
    SET_GPR_U32(ctx, 31, 0x252180u);
    ctx->pc = 0x25217Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252178u;
    // 0x25217c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539A0u, 0x252178u, 0x252180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252180u;
label_252180:
    // 0x252180: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x252180u;
    {
        const bool branch_taken_0x252180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x252180) {
            ctx->pc = 0x252220u;
            goto label_252220;
        }
    }
    ctx->pc = 0x252188u;
    // 0x252188: 0x27a4001c  addiu       $a0, $sp, 0x1C
    ctx->pc = 0x252188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x25218c: 0xc09546c  jal         func_2551B0
    ctx->pc = 0x25218Cu;
    SET_GPR_U32(ctx, 31, 0x252194u);
    ctx->pc = 0x252190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25218Cu;
    // 0x252190: 0x27a50018  addiu       $a1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2551B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2551B0u, 0x25218Cu, 0x252194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252194u;
label_252194:
    // 0x252194: 0x27a6001a  addiu       $a2, $sp, 0x1A
    ctx->pc = 0x252194u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 26));
    // 0x252198: 0x87a7001e  lh          $a3, 0x1E($sp)
    ctx->pc = 0x252198u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 30)));
    // 0x25219c: 0x84c20000  lh          $v0, 0x0($a2)
    ctx->pc = 0x25219cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2521a0: 0x47082a  slt         $at, $v0, $a3
    ctx->pc = 0x2521a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x2521a4: 0x1420001a  bnez        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x2521A4u;
    {
        const bool branch_taken_0x2521a4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2521a4) {
            ctx->pc = 0x252210u;
            goto label_252210;
        }
    }
    ctx->pc = 0x2521ACu;
    // 0x2521ac: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2521acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2521b0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2521b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_2521b4:
    // 0x2521b4: 0x87a8001c  lh          $t0, 0x1C($sp)
    ctx->pc = 0x2521b4u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x2521b8: 0x87a40018  lh          $a0, 0x18($sp)
    ctx->pc = 0x2521b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2521bc: 0x88082a  slt         $at, $a0, $t0
    ctx->pc = 0x2521bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x2521c0: 0x1420000d  bnez        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x2521C0u;
    {
        const bool branch_taken_0x2521c0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2521c0) {
            ctx->pc = 0x2521F8u;
            goto label_2521f8;
        }
    }
    ctx->pc = 0x2521C8u;
label_2521c8:
    // 0x2521c8: 0x8464c9c4  lh          $a0, -0x363C($v1)
    ctx->pc = 0x2521c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294953412)));
    // 0x2521cc: 0x872818  mult        $a1, $a0, $a3
    ctx->pc = 0x2521ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2521d0: 0x8c44c9c0  lw          $a0, -0x3640($v0)
    ctx->pc = 0x2521d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953408)));
    // 0x2521d4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2521d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2521d8: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x2521d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x2521dc: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x2521dcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2521e0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x2521e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x2521e4: 0x87a40018  lh          $a0, 0x18($sp)
    ctx->pc = 0x2521e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2521e8: 0x88082a  slt         $at, $a0, $t0
    ctx->pc = 0x2521e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x2521ec: 0x1020fff6  beqz        $at, . + 4 + (-0xA << 2)
    ctx->pc = 0x2521ECu;
    {
        const bool branch_taken_0x2521ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2521ec) {
            ctx->pc = 0x2521C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2521c8;
        }
    }
    ctx->pc = 0x2521F4u;
    // 0x2521f4: 0x0  nop
    ctx->pc = 0x2521f4u;
    // NOP
label_2521f8:
    // 0x2521f8: 0x84c40000  lh          $a0, 0x0($a2)
    ctx->pc = 0x2521f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2521fc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2521fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x252200: 0x87082a  slt         $at, $a0, $a3
    ctx->pc = 0x252200u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x252204: 0x1020ffeb  beqz        $at, . + 4 + (-0x15 << 2)
    ctx->pc = 0x252204u;
    {
        const bool branch_taken_0x252204 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x252204) {
            ctx->pc = 0x2521B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2521b4;
        }
    }
    ctx->pc = 0x25220Cu;
    // 0x25220c: 0x0  nop
    ctx->pc = 0x25220cu;
    // NOP
label_252210:
    // 0x252210: 0xc095138  jal         func_2544E0
    ctx->pc = 0x252210u;
    SET_GPR_U32(ctx, 31, 0x252218u);
    ctx->pc = 0x252214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252210u;
    // 0x252214: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2544E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2544E0u, 0x252210u, 0x252218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252218u;
label_252218:
    // 0x252218: 0xc094e50  jal         func_253940
    ctx->pc = 0x252218u;
    SET_GPR_U32(ctx, 31, 0x252220u);
    ctx->pc = 0x25221Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252218u;
    // 0x25221c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x253940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253940u, 0x252218u, 0x252220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252220u;
label_252220:
    // 0x252220: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x252220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x252224: 0x3e00008  jr          $ra
    ctx->pc = 0x252224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252224u;
        // 0x252228: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25222Cu;
    // 0x25222c: 0x0  nop
    ctx->pc = 0x25222cu;
    // NOP
    ctx->pc = 0x252230u;
}
