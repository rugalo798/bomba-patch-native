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

// Function: sub_00101E10
// Address: 0x101e10 - 0x101e98
void sub_00101E10_0x101e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101E10_0x101e10");
#endif

    switch (ctx->pc) {
        case 0x101e50u: goto label_101e50;
        case 0x101e60u: goto label_101e60;
        case 0x101e68u: goto label_101e68;
        default: break;
    }

    ctx->pc = 0x101e10u;

    // 0x101e10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x101e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x101e14: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x101e14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x101e18: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x101e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x101e1c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x101e1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x101e20: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x101e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x101e24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x101e24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x101e28: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x101e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x101e2c: 0x3c100100  lui         $s0, 0x100
    ctx->pc = 0x101e2cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)256 << 16));
    // 0x101e30: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x101e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x101e34: 0xc6800b  movn        $s0, $a2, $a2
    ctx->pc = 0x101e34u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 6));
    // 0x101e38: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x101e38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x101e3c: 0x52102b  sltu        $v0, $v0, $s2
    ctx->pc = 0x101e3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x101e40: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x101E40u;
    {
        const bool branch_taken_0x101e40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x101E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101E40u;
        // 0x101e44: 0x3c13003a  lui         $s3, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)58 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x101e40) {
            ctx->pc = 0x101E78u;
            goto label_101e78;
        }
    }
    ctx->pc = 0x101E48u;
    // 0x101e48: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x101e48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x101e4c: 0x0  nop
    ctx->pc = 0x101e4cu;
    // NOP
label_101e50:
    // 0x101e50: 0x6010005  bgez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x101E50u;
    {
        const bool branch_taken_0x101e50 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x101e50) {
            ctx->pc = 0x101E68u;
            goto label_101e68;
        }
    }
    ctx->pc = 0x101E58u;
    // 0x101e58: 0xc042012  jal         func_108048
    ctx->pc = 0x101E58u;
    SET_GPR_U32(ctx, 31, 0x101E60u);
    ctx->pc = 0x101E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x101E58u;
    // 0x101e5c: 0x26646660  addiu       $a0, $s3, 0x6660 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 26208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x101E58u, 0x101E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101E60u;
label_101e60:
    // 0x101e60: 0xc04094e  jal         func_102538
    ctx->pc = 0x101E60u;
    SET_GPR_U32(ctx, 31, 0x101E68u);
    ctx->pc = 0x101E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x101E60u;
    // 0x101e64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102538u, 0x101E60u, 0x101E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101E68u;
label_101e68:
    // 0x101e68: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x101e68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x101e6c: 0x52102b  sltu        $v0, $v0, $s2
    ctx->pc = 0x101e6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x101e70: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x101E70u;
    {
        const bool branch_taken_0x101e70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x101E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101E70u;
        // 0x101e74: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x101e70) {
            ctx->pc = 0x101E50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_101e50;
        }
    }
    ctx->pc = 0x101E78u;
label_101e78:
    // 0x101e78: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x101e78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x101e7c: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x101e7cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x101e80: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x101e80u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x101e84: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x101e84u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x101e88: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x101e88u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x101e8c: 0x3e00008  jr          $ra
    ctx->pc = 0x101E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x101E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101E8Cu;
        // 0x101e90: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101E94u;
    // 0x101e94: 0x0  nop
    ctx->pc = 0x101e94u;
    // NOP
    ctx->pc = 0x101e98u;
}
