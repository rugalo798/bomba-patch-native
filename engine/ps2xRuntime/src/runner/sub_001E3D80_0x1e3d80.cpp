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

// Function: sub_001E3D80
// Address: 0x1e3d80 - 0x1e3e20
void sub_001E3D80_0x1e3d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E3D80_0x1e3d80");
#endif

    switch (ctx->pc) {
        case 0x1e3da0u: goto label_1e3da0;
        case 0x1e3db4u: goto label_1e3db4;
        case 0x1e3dd8u: goto label_1e3dd8;
        default: break;
    }

    ctx->pc = 0x1e3d80u;

    // 0x1e3d80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e3d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e3d84: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1e3d84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1e3d88: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e3d88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1e3d8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e3d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e3d90: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e3d90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3d94: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e3d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e3d98: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1E3D98u;
    SET_GPR_U32(ctx, 31, 0x1E3DA0u);
    ctx->pc = 0x1E3D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3D98u;
    // 0x1e3d9c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1E3D98u, 0x1E3DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3DA0u;
label_1e3da0:
    // 0x1e3da0: 0x2a210002  slti        $at, $s1, 0x2
    ctx->pc = 0x1e3da0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1e3da4: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E3DA4u;
    {
        const bool branch_taken_0x1e3da4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3DA4u;
        // 0x1e3da8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3da4) {
            ctx->pc = 0x1E3DB4u;
            goto label_1e3db4;
        }
    }
    ctx->pc = 0x1E3DACu;
    // 0x1e3dac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E3DACu;
    {
        const bool branch_taken_0x1e3dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3DACu;
        // 0x1e3db0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3dac) {
            ctx->pc = 0x1E3DB8u;
            goto label_1e3db8;
        }
    }
    ctx->pc = 0x1E3DB4u;
label_1e3db4:
    // 0x1e3db4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1e3db4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1e3db8:
    // 0x1e3db8: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x1e3db8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x1e3dbc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e3dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e3dc0: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x1e3dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1e3dc4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1e3dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1e3dc8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e3dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e3dcc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1e3dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1e3dd0: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1E3DD0u;
    SET_GPR_U32(ctx, 31, 0x1E3DD8u);
    ctx->pc = 0x1E3DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3DD0u;
    // 0x1e3dd4: 0x22880  sll         $a1, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1E3DD0u, 0x1E3DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3DD8u;
label_1e3dd8:
    // 0x1e3dd8: 0x112900  sll         $a1, $s1, 4
    ctx->pc = 0x1e3dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1e3ddc: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x1e3ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x1e3de0: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x1e3de0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1e3de4: 0x1120c0  sll         $a0, $s1, 3
    ctx->pc = 0x1e3de4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x1e3de8: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x1e3de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1e3dec: 0xae030024  sw          $v1, 0x24($s0)
    ctx->pc = 0x1e3decu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
    // 0x1e3df0: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x1e3df0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x1e3df4: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x1e3df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1e3df8: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x1e3df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e3dfc: 0xae03002c  sw          $v1, 0x2C($s0)
    ctx->pc = 0x1e3dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 3));
    // 0x1e3e00: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x1e3e00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    // 0x1e3e04: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e3e04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3e08: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e3e08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e3e0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e3e0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e3e10: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e3e10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e3e14: 0x3e00008  jr          $ra
    ctx->pc = 0x1E3E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E3E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3E14u;
        // 0x1e3e18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3E14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3E1Cu;
    // 0x1e3e1c: 0x0  nop
    ctx->pc = 0x1e3e1cu;
    // NOP
    ctx->pc = 0x1e3e20u;
}
