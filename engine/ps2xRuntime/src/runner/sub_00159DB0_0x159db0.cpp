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

// Function: sub_00159DB0
// Address: 0x159db0 - 0x159ea8
void sub_00159DB0_0x159db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00159DB0_0x159db0");
#endif

    switch (ctx->pc) {
        case 0x159decu: goto label_159dec;
        case 0x159e0cu: goto label_159e0c;
        case 0x159e28u: goto label_159e28;
        case 0x159e40u: goto label_159e40;
        case 0x159e48u: goto label_159e48;
        case 0x159e50u: goto label_159e50;
        case 0x159e60u: goto label_159e60;
        case 0x159e78u: goto label_159e78;
        case 0x159e8cu: goto label_159e8c;
        case 0x159e94u: goto label_159e94;
        default: break;
    }

    ctx->pc = 0x159db0u;

    // 0x159db0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x159db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x159db4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x159db4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159db8: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x159db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x159dbc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x159dbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159dc0: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x159dc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x159dc4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x159dc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159dc8: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x159dc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x159dcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x159dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159dd0: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x159dd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x159dd4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x159dd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159dd8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x159DD8u;
    {
        const bool branch_taken_0x159dd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x159DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159DD8u;
        // 0x159ddc: 0x8c520094  lw          $s2, 0x94($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159dd8) {
            ctx->pc = 0x159DF8u;
            goto label_159df8;
        }
    }
    ctx->pc = 0x159DE0u;
    // 0x159de0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x159de0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x159de4: 0xc055a16  jal         func_156858
    ctx->pc = 0x159DE4u;
    SET_GPR_U32(ctx, 31, 0x159DECu);
    ctx->pc = 0x159DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159DE4u;
    // 0x159de8: 0x2484a640  addiu       $a0, $a0, -0x59C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x159DE4u, 0x159DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159DECu;
label_159dec:
    // 0x159dec: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x159DECu;
    {
        const bool branch_taken_0x159dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x159DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159DECu;
        // 0x159df0: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159dec) {
            ctx->pc = 0x159E64u;
            goto label_159e64;
        }
    }
    ctx->pc = 0x159DF4u;
    // 0x159df4: 0x0  nop
    ctx->pc = 0x159df4u;
    // NOP
label_159df8:
    // 0x159df8: 0x8c4600b0  lw          $a2, 0xB0($v0)
    ctx->pc = 0x159df8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 176)));
    // 0x159dfc: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x159dfcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x159e00: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x159e00u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x159e04: 0xc0564f6  jal         func_1593D8
    ctx->pc = 0x159E04u;
    SET_GPR_U32(ctx, 31, 0x159E0Cu);
    ctx->pc = 0x159E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159E04u;
    // 0x159e08: 0x27a90018  addiu       $t1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1593D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1593D8u, 0x159E04u, 0x159E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159E0Cu;
label_159e0c:
    // 0x159e0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x159e0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159e10: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x159e10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159e14: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x159e14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159e18: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x159E18u;
    {
        const bool branch_taken_0x159e18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x159E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159E18u;
        // 0x159e1c: 0x24070010  addiu       $a3, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159e18) {
            ctx->pc = 0x159E48u;
            goto label_159e48;
        }
    }
    ctx->pc = 0x159E20u;
    // 0x159e20: 0xc05656e  jal         func_1595B8
    ctx->pc = 0x159E20u;
    SET_GPR_U32(ctx, 31, 0x159E28u);
    ctx->pc = 0x1595B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1595B8u, 0x159E20u, 0x159E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159E28u;
label_159e28:
    // 0x159e28: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x159e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159e2c: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x159e2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x159e30: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x159e30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159e34: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x159e34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x159e38: 0xc05b510  jal         func_16D440
    ctx->pc = 0x159E38u;
    SET_GPR_U32(ctx, 31, 0x159E40u);
    ctx->pc = 0x159E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159E38u;
    // 0x159e3c: 0x8fa80018  lw          $t0, 0x18($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D440u, 0x159E38u, 0x159E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159E40u;
label_159e40:
    // 0x159e40: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x159E40u;
    {
        const bool branch_taken_0x159e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x159E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159E40u;
        // 0x159e44: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159e40) {
            ctx->pc = 0x159E64u;
            goto label_159e64;
        }
    }
    ctx->pc = 0x159E48u;
label_159e48:
    // 0x159e48: 0xc055a8a  jal         func_156A28
    ctx->pc = 0x159E48u;
    SET_GPR_U32(ctx, 31, 0x159E50u);
    ctx->pc = 0x156A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156A28u, 0x159E48u, 0x159E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159E50u;
label_159e50:
    // 0x159e50: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x159e50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x159e54: 0x2484a670  addiu       $a0, $a0, -0x5990
    ctx->pc = 0x159e54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944368));
    // 0x159e58: 0xc055a2c  jal         func_1568B0
    ctx->pc = 0x159E58u;
    SET_GPR_U32(ctx, 31, 0x159E60u);
    ctx->pc = 0x159E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159E58u;
    // 0x159e5c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1568B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1568B0u, 0x159E58u, 0x159E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159E60u;
label_159e60:
    // 0x159e60: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x159e60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_159e64:
    // 0x159e64: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x159e64u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x159e68: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x159e68u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x159e6c: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x159e6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x159e70: 0x3e00008  jr          $ra
    ctx->pc = 0x159E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x159E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159E70u;
        // 0x159e74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159E70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x159E78u;
label_159e78:
    // 0x159e78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x159e78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x159e7c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x159e7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x159e80: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x159e80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x159e84: 0xc0554a6  jal         func_155298
    ctx->pc = 0x159E84u;
    SET_GPR_U32(ctx, 31, 0x159E8Cu);
    ctx->pc = 0x159E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159E84u;
    // 0x159e88: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x159E84u, 0x159E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159E8Cu;
label_159e8c:
    // 0x159e8c: 0xc0567aa  jal         func_159EA8
    ctx->pc = 0x159E8Cu;
    SET_GPR_U32(ctx, 31, 0x159E94u);
    ctx->pc = 0x159E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159E8Cu;
    // 0x159e90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159EA8u, 0x159E8Cu, 0x159E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159E94u;
label_159e94:
    // 0x159e94: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x159e94u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x159e98: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x159e98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x159e9c: 0x80554a8  j           func_1552A0
    ctx->pc = 0x159E9Cu;
    ctx->pc = 0x159EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159E9Cu;
    // 0x159ea0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x159EA4u;
    // 0x159ea4: 0x0  nop
    ctx->pc = 0x159ea4u;
    // NOP
    ctx->pc = 0x159ea8u;
}
