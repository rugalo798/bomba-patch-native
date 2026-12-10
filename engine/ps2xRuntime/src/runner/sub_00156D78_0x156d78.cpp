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

// Function: sub_00156D78
// Address: 0x156d78 - 0x156e28
void sub_00156D78_0x156d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00156D78_0x156d78");
#endif

    switch (ctx->pc) {
        case 0x156db0u: goto label_156db0;
        case 0x156dc0u: goto label_156dc0;
        case 0x156decu: goto label_156dec;
        case 0x156e00u: goto label_156e00;
        case 0x156e08u: goto label_156e08;
        default: break;
    }

    ctx->pc = 0x156d78u;

    // 0x156d78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x156d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x156d7c: 0x2c840100  sltiu       $a0, $a0, 0x100
    ctx->pc = 0x156d7cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x156d80: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x156D80u;
    {
        const bool branch_taken_0x156d80 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x156D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156D80u;
        // 0x156d84: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156d80) {
            ctx->pc = 0x156D98u;
            goto label_156d98;
        }
    }
    ctx->pc = 0x156D88u;
    // 0x156d88: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x156d88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x156d8c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x156D8Cu;
    {
        const bool branch_taken_0x156d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x156D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156D8Cu;
        // 0x156d90: 0x24849e98  addiu       $a0, $a0, -0x6168 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156d8c) {
            ctx->pc = 0x156DA8u;
            goto label_156da8;
        }
    }
    ctx->pc = 0x156D94u;
    // 0x156d94: 0x0  nop
    ctx->pc = 0x156d94u;
    // NOP
label_156d98:
    // 0x156d98: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x156D98u;
    {
        const bool branch_taken_0x156d98 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x156D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156D98u;
        // 0x156d9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156d98) {
            ctx->pc = 0x156DB4u;
            goto label_156db4;
        }
    }
    ctx->pc = 0x156DA0u;
    // 0x156da0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x156da0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x156da4: 0x24849ed0  addiu       $a0, $a0, -0x6130
    ctx->pc = 0x156da4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942416));
label_156da8:
    // 0x156da8: 0xc055a16  jal         func_156858
    ctx->pc = 0x156DA8u;
    SET_GPR_U32(ctx, 31, 0x156DB0u);
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x156DA8u, 0x156DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156DB0u;
label_156db0:
    // 0x156db0: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x156db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_156db4:
    // 0x156db4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x156db4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x156db8: 0x3e00008  jr          $ra
    ctx->pc = 0x156DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x156DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156DB8u;
        // 0x156dbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x156DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x156DC0u;
label_156dc0:
    // 0x156dc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x156dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x156dc4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x156dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x156dc8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x156dc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156dcc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x156dccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x156dd0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x156dd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156dd4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x156dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x156dd8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x156dd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156ddc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x156ddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x156de0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x156de0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x156de4: 0xc0565d4  jal         func_159750
    ctx->pc = 0x156DE4u;
    SET_GPR_U32(ctx, 31, 0x156DECu);
    ctx->pc = 0x156DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156DE4u;
    // 0x156de8: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x156DE4u, 0x156DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156DECu;
label_156dec:
    // 0x156dec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x156decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156df0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x156df0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156df4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x156df4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156df8: 0xc055b8a  jal         func_156E28
    ctx->pc = 0x156DF8u;
    SET_GPR_U32(ctx, 31, 0x156E00u);
    ctx->pc = 0x156DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156DF8u;
    // 0x156dfc: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156E28u, 0x156DF8u, 0x156E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156E00u;
label_156e00:
    // 0x156e00: 0xc0565da  jal         func_159768
    ctx->pc = 0x156E00u;
    SET_GPR_U32(ctx, 31, 0x156E08u);
    ctx->pc = 0x156E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156E00u;
    // 0x156e04: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159768u, 0x156E00u, 0x156E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156E08u;
label_156e08:
    // 0x156e08: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x156e08u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x156e0c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x156e0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156e10: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x156e10u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x156e14: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x156e14u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x156e18: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x156e18u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x156e1c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x156e1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x156e20: 0x3e00008  jr          $ra
    ctx->pc = 0x156E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x156E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156E20u;
        // 0x156e24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x156E20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x156E28u;
}
