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

// Function: sub_00105D98
// Address: 0x105d98 - 0x105e30
void sub_00105D98_0x105d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105D98_0x105d98");
#endif

    switch (ctx->pc) {
        case 0x105dd0u: goto label_105dd0;
        case 0x105de4u: goto label_105de4;
        case 0x105e00u: goto label_105e00;
        default: break;
    }

    ctx->pc = 0x105d98u;

    // 0x105d98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x105d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x105d9c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x105d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x105da0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x105da0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x105da4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x105da4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105da8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x105da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x105dac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x105dacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105db0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x105db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x105db4: 0x40106000  mfc0        $s0, Status
    ctx->pc = 0x105db4u;
    SET_GPR_S32(ctx, 16, (int32_t)ctx->cop0_status);
    // 0x105db8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x105db8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x105dbc: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x105dbcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x105dc0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x105DC0u;
    {
        const bool branch_taken_0x105dc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x105dc0) {
            ctx->pc = 0x105DD0u;
            goto label_105dd0;
        }
    }
    ctx->pc = 0x105DC8u;
    // 0x105dc8: 0xc043d08  jal         func_10F420
    ctx->pc = 0x105DC8u;
    SET_GPR_U32(ctx, 31, 0x105DD0u);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x105DC8u, 0x105DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105DD0u;
label_105dd0:
    // 0x105dd0: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x105dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x105dd4: 0x3484ffc0  ori         $a0, $a0, 0xFFC0
    ctx->pc = 0x105dd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65472);
    // 0x105dd8: 0x2242824  and         $a1, $s1, $a0
    ctx->pc = 0x105dd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & GPR_U64(ctx, 4));
    // 0x105ddc: 0xc04173c  jal         func_105CF0
    ctx->pc = 0x105DDCu;
    SET_GPR_U32(ctx, 31, 0x105DE4u);
    ctx->pc = 0x105DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105DDCu;
    // 0x105de0: 0x2442024  and         $a0, $s2, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105CF0u, 0x105DDCu, 0x105DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105DE4u;
label_105de4:
    // 0x105de4: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x105DE4u;
    {
        const bool branch_taken_0x105de4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x105DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105DE4u;
        // 0x105de8: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105de4) {
            ctx->pc = 0x105E00u;
            goto label_105e00;
        }
    }
    ctx->pc = 0x105DECu;
    // 0x105dec: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x105decu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x105df0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x105df0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x105df4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x105df4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x105df8: 0x8043d1c  j           func_10F470
    ctx->pc = 0x105DF8u;
    ctx->pc = 0x105DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105DF8u;
    // 0x105dfc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F470u;
    sub_0010F470_0x10f470(rdram, ctx, runtime); return;
    ctx->pc = 0x105E00u;
label_105e00:
    // 0x105e00: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x105e00u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x105e04: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x105e04u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x105e08: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x105e08u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x105e0c: 0x3e00008  jr          $ra
    ctx->pc = 0x105E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x105E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105E0Cu;
        // 0x105e10: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105E14u;
    // 0x105e14: 0x0  nop
    ctx->pc = 0x105e14u;
    // NOP
    // 0x105e18: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x105e18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x105e1c: 0x3442ffc0  ori         $v0, $v0, 0xFFC0
    ctx->pc = 0x105e1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65472);
    // 0x105e20: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x105e20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x105e24: 0x804173c  j           func_105CF0
    ctx->pc = 0x105E24u;
    ctx->pc = 0x105E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105E24u;
    // 0x105e28: 0x822024  and         $a0, $a0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105CF0u;
    sub_00105CF0_0x105cf0(rdram, ctx, runtime); return;
    ctx->pc = 0x105E2Cu;
    // 0x105e2c: 0x0  nop
    ctx->pc = 0x105e2cu;
    // NOP
    ctx->pc = 0x105e30u;
}
