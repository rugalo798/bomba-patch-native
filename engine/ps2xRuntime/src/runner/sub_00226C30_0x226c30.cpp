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

// Function: sub_00226C30
// Address: 0x226c30 - 0x2271a0
void sub_00226C30_0x226c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226C30_0x226c30");
#endif

    switch (ctx->pc) {
        case 0x226c40u: goto label_226c40;
        case 0x226c60u: goto label_226c60;
        case 0x226c74u: goto label_226c74;
        case 0x226ce0u: goto label_226ce0;
        case 0x226ce8u: goto label_226ce8;
        case 0x226d18u: goto label_226d18;
        case 0x226d20u: goto label_226d20;
        case 0x226d28u: goto label_226d28;
        case 0x226d30u: goto label_226d30;
        case 0x226d38u: goto label_226d38;
        case 0x226d40u: goto label_226d40;
        case 0x226d48u: goto label_226d48;
        case 0x226d50u: goto label_226d50;
        case 0x226d58u: goto label_226d58;
        case 0x226d84u: goto label_226d84;
        case 0x226d8cu: goto label_226d8c;
        case 0x226d94u: goto label_226d94;
        case 0x226d9cu: goto label_226d9c;
        case 0x226da4u: goto label_226da4;
        case 0x226dacu: goto label_226dac;
        case 0x226db4u: goto label_226db4;
        case 0x226dccu: goto label_226dcc;
        case 0x226dd4u: goto label_226dd4;
        case 0x226df0u: goto label_226df0;
        case 0x226df8u: goto label_226df8;
        case 0x226e08u: goto label_226e08;
        case 0x226e10u: goto label_226e10;
        case 0x226e18u: goto label_226e18;
        case 0x226e20u: goto label_226e20;
        case 0x226e28u: goto label_226e28;
        case 0x226e58u: goto label_226e58;
        case 0x226e60u: goto label_226e60;
        case 0x226e68u: goto label_226e68;
        case 0x226e70u: goto label_226e70;
        case 0x226e78u: goto label_226e78;
        case 0x226e90u: goto label_226e90;
        case 0x226e98u: goto label_226e98;
        case 0x226ea0u: goto label_226ea0;
        case 0x226ea8u: goto label_226ea8;
        case 0x226eb0u: goto label_226eb0;
        case 0x226eb8u: goto label_226eb8;
        case 0x226ec0u: goto label_226ec0;
        case 0x226f0cu: goto label_226f0c;
        case 0x226f14u: goto label_226f14;
        case 0x226f1cu: goto label_226f1c;
        case 0x226f24u: goto label_226f24;
        case 0x226f2cu: goto label_226f2c;
        case 0x226f34u: goto label_226f34;
        case 0x226f3cu: goto label_226f3c;
        case 0x226f44u: goto label_226f44;
        case 0x226f4cu: goto label_226f4c;
        case 0x226f68u: goto label_226f68;
        case 0x226f70u: goto label_226f70;
        case 0x226f88u: goto label_226f88;
        case 0x226f90u: goto label_226f90;
        case 0x226fc0u: goto label_226fc0;
        case 0x227010u: goto label_227010;
        case 0x227058u: goto label_227058;
        case 0x227060u: goto label_227060;
        case 0x227068u: goto label_227068;
        case 0x2270acu: goto label_2270ac;
        case 0x2270f4u: goto label_2270f4;
        case 0x227120u: goto label_227120;
        case 0x227128u: goto label_227128;
        case 0x227130u: goto label_227130;
        case 0x227174u: goto label_227174;
        case 0x227180u: goto label_227180;
        case 0x227188u: goto label_227188;
        default: break;
    }

    ctx->pc = 0x226c30u;

    // 0x226c30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x226c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x226c34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x226c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x226c38: 0xc088200  jal         func_220800
    ctx->pc = 0x226C38u;
    SET_GPR_U32(ctx, 31, 0x226C40u);
    ctx->pc = 0x220800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220800u, 0x226C38u, 0x226C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226C40u;
label_226c40:
    // 0x226c40: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x226C40u;
    {
        const bool branch_taken_0x226c40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x226c40) {
            ctx->pc = 0x226C44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226C40u;
            // 0x226c44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x226C54u;
            goto label_226c54;
        }
    }
    ctx->pc = 0x226C48u;
    // 0x226c48: 0x3c030003  lui         $v1, 0x3
    ctx->pc = 0x226c48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
    // 0x226c4c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x226c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x226c50: 0x90623eb0  lbu         $v0, 0x3EB0($v1)
    ctx->pc = 0x226c50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 16048)));
label_226c54:
    // 0x226c54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x226c54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x226c58: 0x3e00008  jr          $ra
    ctx->pc = 0x226C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226C58u;
        // 0x226c5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226C58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x226C60u;
label_226c60:
    // 0x226c60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x226c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x226c64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x226c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x226c68: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x226c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x226c6c: 0xc088200  jal         func_220800
    ctx->pc = 0x226C6Cu;
    SET_GPR_U32(ctx, 31, 0x226C74u);
    ctx->pc = 0x226C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226C6Cu;
    // 0x226c70: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220800u, 0x226C6Cu, 0x226C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226C74u;
label_226c74:
    // 0x226c74: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x226C74u;
    {
        const bool branch_taken_0x226c74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x226c74) {
            ctx->pc = 0x226C88u;
            goto label_226c88;
        }
    }
    ctx->pc = 0x226C7Cu;
    // 0x226c7c: 0x3c030003  lui         $v1, 0x3
    ctx->pc = 0x226c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
    // 0x226c80: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x226c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x226c84: 0xa0703eb0  sb          $s0, 0x3EB0($v1)
    ctx->pc = 0x226c84u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 16048), (uint8_t)GPR_U32(ctx, 16));
label_226c88:
    // 0x226c88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x226c88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x226c8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x226c8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x226c90: 0x3e00008  jr          $ra
    ctx->pc = 0x226C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226C90u;
        // 0x226c94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x226C98u;
    // 0x226c98: 0x0  nop
    ctx->pc = 0x226c98u;
    // NOP
    // 0x226c9c: 0x0  nop
    ctx->pc = 0x226c9cu;
    // NOP
    // 0x226ca0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x226ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x226ca4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x226ca4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x226ca8: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x226ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x226cac: 0x10620047  beq         $v1, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x226CACu;
    {
        const bool branch_taken_0x226cac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x226CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226CACu;
        // 0x226cb0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226cac) {
            ctx->pc = 0x226DCCu;
            goto label_226dcc;
        }
    }
    ctx->pc = 0x226CB4u;
    // 0x226cb4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x226cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x226cb8: 0x5062003e  beql        $v1, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x226CB8u;
    {
        const bool branch_taken_0x226cb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x226cb8) {
            ctx->pc = 0x226CBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226CB8u;
            // 0x226cbc: 0x8f8283b0  lw          $v0, -0x7C50($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x226DB4u;
            goto label_226db4;
        }
    }
    ctx->pc = 0x226CC0u;
    // 0x226cc0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x226cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x226cc4: 0x10620022  beq         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x226CC4u;
    {
        const bool branch_taken_0x226cc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x226cc4) {
            ctx->pc = 0x226D50u;
            goto label_226d50;
        }
    }
    ctx->pc = 0x226CCCu;
    // 0x226ccc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x226cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x226cd0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x226CD0u;
    {
        const bool branch_taken_0x226cd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x226cd0) {
            ctx->pc = 0x226CE0u;
            goto label_226ce0;
        }
    }
    ctx->pc = 0x226CD8u;
    // 0x226cd8: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x226CD8u;
    {
        const bool branch_taken_0x226cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226CD8u;
        // 0x226cdc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226cd8) {
            ctx->pc = 0x226E10u;
            goto label_226e10;
        }
    }
    ctx->pc = 0x226CE0u;
label_226ce0:
    // 0x226ce0: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x226CE0u;
    SET_GPR_U32(ctx, 31, 0x226CE8u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x226CE0u, 0x226CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226CE8u;
label_226ce8:
    // 0x226ce8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x226ce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x226cec: 0x2442fff5  addiu       $v0, $v0, -0xB
    ctx->pc = 0x226cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967285));
    // 0x226cf0: 0x2c410011  sltiu       $at, $v0, 0x11
    ctx->pc = 0x226cf0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x226cf4: 0x10200048  beqz        $at, . + 4 + (0x48 << 2)
    ctx->pc = 0x226CF4u;
    {
        const bool branch_taken_0x226cf4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x226cf4) {
            ctx->pc = 0x226E18u;
            goto label_226e18;
        }
    }
    ctx->pc = 0x226CFCu;
    // 0x226cfc: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x226cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x226d00: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x226d00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x226d04: 0x246393a0  addiu       $v1, $v1, -0x6C60
    ctx->pc = 0x226d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939552));
    // 0x226d08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x226d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x226d0c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x226d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x226d10: 0x400008  jr          $v0
    ctx->pc = 0x226D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x226D18u: goto label_226d18;
            case 0x226D20u: goto label_226d20;
            case 0x226D28u: goto label_226d28;
            case 0x226D30u: goto label_226d30;
            case 0x226D38u: goto label_226d38;
            case 0x226D40u: goto label_226d40;
            case 0x226D48u: goto label_226d48;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226D10u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x226D18u;
label_226d18:
    // 0x226d18: 0x100000a9  b           . + 4 + (0xA9 << 2)
    ctx->pc = 0x226D18u;
    {
        const bool branch_taken_0x226d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D18u;
        // 0x226d1c: 0x24020085  addiu       $v0, $zero, 0x85 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226d18) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226D20u;
label_226d20:
    // 0x226d20: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x226D20u;
    {
        const bool branch_taken_0x226d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D20u;
        // 0x226d24: 0x24020086  addiu       $v0, $zero, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 134));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226d20) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226D28u;
label_226d28:
    // 0x226d28: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x226D28u;
    {
        const bool branch_taken_0x226d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D28u;
        // 0x226d2c: 0x24020081  addiu       $v0, $zero, 0x81 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226d28) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226D30u;
label_226d30:
    // 0x226d30: 0x100000a3  b           . + 4 + (0xA3 << 2)
    ctx->pc = 0x226D30u;
    {
        const bool branch_taken_0x226d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D30u;
        // 0x226d34: 0x24020087  addiu       $v0, $zero, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226d30) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226D38u;
label_226d38:
    // 0x226d38: 0x100000a1  b           . + 4 + (0xA1 << 2)
    ctx->pc = 0x226D38u;
    {
        const bool branch_taken_0x226d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D38u;
        // 0x226d3c: 0x24020083  addiu       $v0, $zero, 0x83 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226d38) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226D40u;
label_226d40:
    // 0x226d40: 0x1000009f  b           . + 4 + (0x9F << 2)
    ctx->pc = 0x226D40u;
    {
        const bool branch_taken_0x226d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D40u;
        // 0x226d44: 0x24020082  addiu       $v0, $zero, 0x82 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226d40) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226D48u;
label_226d48:
    // 0x226d48: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x226D48u;
    {
        const bool branch_taken_0x226d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D48u;
        // 0x226d4c: 0x24020084  addiu       $v0, $zero, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226d48) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226D50u;
label_226d50:
    // 0x226d50: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x226D50u;
    SET_GPR_U32(ctx, 31, 0x226D58u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x226D50u, 0x226D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226D58u;
label_226d58:
    // 0x226d58: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x226d58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x226d5c: 0x2c41000b  sltiu       $at, $v0, 0xB
    ctx->pc = 0x226d5cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x226d60: 0x1020002d  beqz        $at, . + 4 + (0x2D << 2)
    ctx->pc = 0x226D60u;
    {
        const bool branch_taken_0x226d60 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x226d60) {
            ctx->pc = 0x226E18u;
            goto label_226e18;
        }
    }
    ctx->pc = 0x226D68u;
    // 0x226d68: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x226d68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x226d6c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x226d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x226d70: 0x24639370  addiu       $v1, $v1, -0x6C90
    ctx->pc = 0x226d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939504));
    // 0x226d74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x226d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x226d78: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x226d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x226d7c: 0x400008  jr          $v0
    ctx->pc = 0x226D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x226D84u: goto label_226d84;
            case 0x226D8Cu: goto label_226d8c;
            case 0x226D94u: goto label_226d94;
            case 0x226D9Cu: goto label_226d9c;
            case 0x226DA4u: goto label_226da4;
            case 0x226DACu: goto label_226dac;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226D7Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x226D84u;
label_226d84:
    // 0x226d84: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x226D84u;
    {
        const bool branch_taken_0x226d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D84u;
        // 0x226d88: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226d84) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226D8Cu;
label_226d8c:
    // 0x226d8c: 0x1000008c  b           . + 4 + (0x8C << 2)
    ctx->pc = 0x226D8Cu;
    {
        const bool branch_taken_0x226d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D8Cu;
        // 0x226d90: 0x24020079  addiu       $v0, $zero, 0x79 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226d8c) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226D94u;
label_226d94:
    // 0x226d94: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x226D94u;
    {
        const bool branch_taken_0x226d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D94u;
        // 0x226d98: 0x24020076  addiu       $v0, $zero, 0x76 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226d94) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226D9Cu;
label_226d9c:
    // 0x226d9c: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x226D9Cu;
    {
        const bool branch_taken_0x226d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D9Cu;
        // 0x226da0: 0x24020077  addiu       $v0, $zero, 0x77 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226d9c) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226DA4u;
label_226da4:
    // 0x226da4: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x226DA4u;
    {
        const bool branch_taken_0x226da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226DA4u;
        // 0x226da8: 0x24020078  addiu       $v0, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226da4) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226DACu;
label_226dac:
    // 0x226dac: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x226DACu;
    {
        const bool branch_taken_0x226dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226DACu;
        // 0x226db0: 0x2402007b  addiu       $v0, $zero, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226dac) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226DB4u;
label_226db4:
    // 0x226db4: 0x9c420020  lwu         $v0, 0x20($v0)
    ctx->pc = 0x226db4u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x226db8: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x226db8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x226dbc: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x226DBCu;
    {
        const bool branch_taken_0x226dbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x226dbc) {
            ctx->pc = 0x226E20u;
            goto label_226e20;
        }
    }
    ctx->pc = 0x226DC4u;
    // 0x226dc4: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x226DC4u;
    {
        const bool branch_taken_0x226dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226DC4u;
        // 0x226dc8: 0x24020090  addiu       $v0, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226dc4) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226DCCu;
label_226dcc:
    // 0x226dcc: 0xc2484b8  jal         func_9212E0
    ctx->pc = 0x226DCCu;
    SET_GPR_U32(ctx, 31, 0x226DD4u);
    ctx->pc = 0x9212E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9212E0u, 0x226DCCu, 0x226DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226DD4u;
label_226dd4:
    // 0x226dd4: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x226DD4u;
    {
        const bool branch_taken_0x226dd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x226dd4) {
            ctx->pc = 0x226EB8u;
            goto label_226eb8;
        }
    }
    ctx->pc = 0x226DDCu;
    // 0x226ddc: 0x8f8283b0  lw          $v0, -0x7C50($gp)
    ctx->pc = 0x226ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x226de0: 0x9c420020  lwu         $v0, 0x20($v0)
    ctx->pc = 0x226de0u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x226de4: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x226de4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x226de8: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x226DE8u;
    {
        const bool branch_taken_0x226de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x226de8) {
            ctx->pc = 0x226EB8u;
            goto label_226eb8;
        }
    }
    ctx->pc = 0x226DF0u;
label_226df0:
    // 0x226df0: 0xc087804  jal         func_21E010
    ctx->pc = 0x226DF0u;
    SET_GPR_U32(ctx, 31, 0x226DF8u);
    ctx->pc = 0x21E010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E010u, 0x226DF0u, 0x226DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226DF8u;
label_226df8:
    // 0x226df8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x226df8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x226dfc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x226dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x226e00: 0x14620059  bne         $v1, $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x226E00u;
    {
        const bool branch_taken_0x226e00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x226e00) {
            ctx->pc = 0x226F68u;
            goto label_226f68;
        }
    }
    ctx->pc = 0x226E08u;
label_226e08:
    // 0x226e08: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x226E08u;
    {
        const bool branch_taken_0x226e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226E08u;
        // 0x226e0c: 0x2402007f  addiu       $v0, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226e08) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226E10u;
label_226e10:
    // 0x226e10: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x226E10u;
    {
        const bool branch_taken_0x226e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226E10u;
        // 0x226e14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226e10) {
            ctx->pc = 0x226FC4u;
            goto label_226fc4;
        }
    }
    ctx->pc = 0x226E18u;
label_226e18:
    // 0x226e18: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x226E18u;
    {
        const bool branch_taken_0x226e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226E18u;
        // 0x226e1c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226e18) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226E20u;
label_226e20:
    // 0x226e20: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x226E20u;
    SET_GPR_U32(ctx, 31, 0x226E28u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x226E20u, 0x226E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226E28u;
label_226e28:
    // 0x226e28: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x226e28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x226e2c: 0x2442ffe4  addiu       $v0, $v0, -0x1C
    ctx->pc = 0x226e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967268));
    // 0x226e30: 0x2c41000c  sltiu       $at, $v0, 0xC
    ctx->pc = 0x226e30u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x226e34: 0x1020001e  beqz        $at, . + 4 + (0x1E << 2)
    ctx->pc = 0x226E34u;
    {
        const bool branch_taken_0x226e34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x226e34) {
            ctx->pc = 0x226EB0u;
            goto label_226eb0;
        }
    }
    ctx->pc = 0x226E3Cu;
    // 0x226e3c: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x226e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x226e40: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x226e40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x226e44: 0x24639340  addiu       $v1, $v1, -0x6CC0
    ctx->pc = 0x226e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939456));
    // 0x226e48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x226e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x226e4c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x226e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x226e50: 0x400008  jr          $v0
    ctx->pc = 0x226E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x226E58u: goto label_226e58;
            case 0x226E60u: goto label_226e60;
            case 0x226E68u: goto label_226e68;
            case 0x226E70u: goto label_226e70;
            case 0x226E90u: goto label_226e90;
            case 0x226E98u: goto label_226e98;
            case 0x226EA0u: goto label_226ea0;
            case 0x226EA8u: goto label_226ea8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226E50u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x226E58u;
label_226e58:
    // 0x226e58: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x226E58u;
    {
        const bool branch_taken_0x226e58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226E58u;
        // 0x226e5c: 0x2402008a  addiu       $v0, $zero, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226e58) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226E60u;
label_226e60:
    // 0x226e60: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x226E60u;
    {
        const bool branch_taken_0x226e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226E60u;
        // 0x226e64: 0x24020089  addiu       $v0, $zero, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226e60) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226E68u;
label_226e68:
    // 0x226e68: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x226E68u;
    {
        const bool branch_taken_0x226e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226E68u;
        // 0x226e6c: 0x2402008d  addiu       $v0, $zero, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226e68) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226E70u;
label_226e70:
    // 0x226e70: 0xc25c61c  jal         func_971870
    ctx->pc = 0x226E70u;
    SET_GPR_U32(ctx, 31, 0x226E78u);
    ctx->pc = 0x971870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x971870u, 0x226E70u, 0x226E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226E78u;
label_226e78:
    // 0x226e78: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x226e78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x226e7c: 0x54430002  bnel        $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x226E7Cu;
    {
        const bool branch_taken_0x226e7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x226e7c) {
            ctx->pc = 0x226E80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226E7Cu;
            // 0x226e80: 0x24020088  addiu       $v0, $zero, 0x88 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
            ctx->in_delay_slot = false;
            ctx->pc = 0x226E88u;
            goto label_226e88;
        }
    }
    ctx->pc = 0x226E84u;
    // 0x226e84: 0x2402008d  addiu       $v0, $zero, 0x8D
    ctx->pc = 0x226e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
label_226e88:
    // 0x226e88: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x226E88u;
    {
        const bool branch_taken_0x226e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x226e88) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226E90u;
label_226e90:
    // 0x226e90: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x226E90u;
    {
        const bool branch_taken_0x226e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226E90u;
        // 0x226e94: 0x2402008c  addiu       $v0, $zero, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226e90) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226E98u;
label_226e98:
    // 0x226e98: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x226E98u;
    {
        const bool branch_taken_0x226e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226E98u;
        // 0x226e9c: 0x2402008b  addiu       $v0, $zero, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226e98) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226EA0u;
label_226ea0:
    // 0x226ea0: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x226EA0u;
    {
        const bool branch_taken_0x226ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226EA0u;
        // 0x226ea4: 0x2402008e  addiu       $v0, $zero, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 142));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226ea0) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226EA8u;
label_226ea8:
    // 0x226ea8: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x226EA8u;
    {
        const bool branch_taken_0x226ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226EA8u;
        // 0x226eac: 0x2402008f  addiu       $v0, $zero, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 143));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226ea8) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226EB0u;
label_226eb0:
    // 0x226eb0: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x226EB0u;
    {
        const bool branch_taken_0x226eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226EB0u;
        // 0x226eb4: 0x2402008c  addiu       $v0, $zero, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226eb0) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226EB8u;
label_226eb8:
    // 0x226eb8: 0xc2484b8  jal         func_9212E0
    ctx->pc = 0x226EB8u;
    SET_GPR_U32(ctx, 31, 0x226EC0u);
    ctx->pc = 0x9212E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9212E0u, 0x226EB8u, 0x226EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226EC0u;
label_226ec0:
    // 0x226ec0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x226ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x226ec4: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x226EC4u;
    {
        const bool branch_taken_0x226ec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x226ec4) {
            ctx->pc = 0x226EE0u;
            goto label_226ee0;
        }
    }
    ctx->pc = 0x226ECCu;
    // 0x226ecc: 0x8f8283b0  lw          $v0, -0x7C50($gp)
    ctx->pc = 0x226eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x226ed0: 0x9c420020  lwu         $v0, 0x20($v0)
    ctx->pc = 0x226ed0u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x226ed4: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x226ed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x226ed8: 0x1040ffc5  beqz        $v0, . + 4 + (-0x3B << 2)
    ctx->pc = 0x226ED8u;
    {
        const bool branch_taken_0x226ed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x226ed8) {
            ctx->pc = 0x226DF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_226df0;
        }
    }
    ctx->pc = 0x226EE0u;
label_226ee0:
    // 0x226ee0: 0x8f8383b0  lw          $v1, -0x7C50($gp)
    ctx->pc = 0x226ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x226ee4: 0x3c020400  lui         $v0, 0x400
    ctx->pc = 0x226ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
    // 0x226ee8: 0x9c630020  lwu         $v1, 0x20($v1)
    ctx->pc = 0x226ee8u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x226eec: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x226eecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x226ef0: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x226EF0u;
    {
        const bool branch_taken_0x226ef0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x226ef0) {
            ctx->pc = 0x226F88u;
            goto label_226f88;
        }
    }
    ctx->pc = 0x226EF8u;
    // 0x226ef8: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x226ef8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x226efc: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x226EFCu;
    {
        const bool branch_taken_0x226efc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x226efc) {
            ctx->pc = 0x226F88u;
            goto label_226f88;
        }
    }
    ctx->pc = 0x226F04u;
    // 0x226f04: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    ctx->pc = 0x226F04u;
    {
        const bool branch_taken_0x226f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x226f04) {
            ctx->pc = 0x226DF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_226df0;
        }
    }
    ctx->pc = 0x226F0Cu;
label_226f0c:
    // 0x226f0c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x226F0Cu;
    {
        const bool branch_taken_0x226f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F0Cu;
        // 0x226f10: 0x2402007c  addiu       $v0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226f0c) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226F14u;
label_226f14:
    // 0x226f14: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x226F14u;
    {
        const bool branch_taken_0x226f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F14u;
        // 0x226f18: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226f14) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226F1Cu;
label_226f1c:
    // 0x226f1c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x226F1Cu;
    {
        const bool branch_taken_0x226f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F1Cu;
        // 0x226f20: 0x2402007d  addiu       $v0, $zero, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226f1c) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226F24u;
label_226f24:
    // 0x226f24: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x226F24u;
    {
        const bool branch_taken_0x226f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F24u;
        // 0x226f28: 0x2402007e  addiu       $v0, $zero, 0x7E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226f24) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226F2Cu;
label_226f2c:
    // 0x226f2c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x226F2Cu;
    {
        const bool branch_taken_0x226f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F2Cu;
        // 0x226f30: 0x24020091  addiu       $v0, $zero, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 145));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226f2c) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226F34u;
label_226f34:
    // 0x226f34: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x226F34u;
    {
        const bool branch_taken_0x226f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F34u;
        // 0x226f38: 0x24020094  addiu       $v0, $zero, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226f34) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226F3Cu;
label_226f3c:
    // 0x226f3c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x226F3Cu;
    {
        const bool branch_taken_0x226f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F3Cu;
        // 0x226f40: 0x24020092  addiu       $v0, $zero, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226f3c) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226F44u;
label_226f44:
    // 0x226f44: 0xc087804  jal         func_21E010
    ctx->pc = 0x226F44u;
    SET_GPR_U32(ctx, 31, 0x226F4Cu);
    ctx->pc = 0x21E010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E010u, 0x226F44u, 0x226F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226F4Cu;
label_226f4c:
    // 0x226f4c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x226f4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x226f50: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x226f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x226f54: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x226F54u;
    {
        const bool branch_taken_0x226f54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x226f54) {
            ctx->pc = 0x226F58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226F54u;
            // 0x226f58: 0x24020093  addiu       $v0, $zero, 0x93 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 147));
            ctx->in_delay_slot = false;
            ctx->pc = 0x226F60u;
            goto label_226f60;
        }
    }
    ctx->pc = 0x226F5Cu;
    // 0x226f5c: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x226f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_226f60:
    // 0x226f60: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x226F60u;
    {
        const bool branch_taken_0x226f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x226f60) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226F68u;
label_226f68:
    // 0x226f68: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x226F68u;
    SET_GPR_U32(ctx, 31, 0x226F70u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x226F68u, 0x226F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226F70u;
label_226f70:
    // 0x226f70: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x226f70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x226f74: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x226f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x226f78: 0x1062ffa3  beq         $v1, $v0, . + 4 + (-0x5D << 2)
    ctx->pc = 0x226F78u;
    {
        const bool branch_taken_0x226f78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x226f78) {
            ctx->pc = 0x226E08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_226e08;
        }
    }
    ctx->pc = 0x226F80u;
    // 0x226f80: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x226F80u;
    {
        const bool branch_taken_0x226f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F80u;
        // 0x226f84: 0x24020093  addiu       $v0, $zero, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 147));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226f80) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226F88u;
label_226f88:
    // 0x226f88: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x226F88u;
    SET_GPR_U32(ctx, 31, 0x226F90u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x226F88u, 0x226F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226F90u;
label_226f90:
    // 0x226f90: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x226f90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x226f94: 0x2463ffd8  addiu       $v1, $v1, -0x28
    ctx->pc = 0x226f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967256));
    // 0x226f98: 0x2c610012  sltiu       $at, $v1, 0x12
    ctx->pc = 0x226f98u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x226f9c: 0x1020ffe9  beqz        $at, . + 4 + (-0x17 << 2)
    ctx->pc = 0x226F9Cu;
    {
        const bool branch_taken_0x226f9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x226f9c) {
            ctx->pc = 0x226F44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_226f44;
        }
    }
    ctx->pc = 0x226FA4u;
    // 0x226fa4: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x226fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x226fa8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x226fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x226fac: 0x248492f0  addiu       $a0, $a0, -0x6D10
    ctx->pc = 0x226facu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939376));
    // 0x226fb0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x226fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x226fb4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x226fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x226fb8: 0x600008  jr          $v1
    ctx->pc = 0x226FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x226F0Cu: goto label_226f0c;
            case 0x226F14u: goto label_226f14;
            case 0x226F1Cu: goto label_226f1c;
            case 0x226F24u: goto label_226f24;
            case 0x226F2Cu: goto label_226f2c;
            case 0x226F34u: goto label_226f34;
            case 0x226F3Cu: goto label_226f3c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226FB8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x226FC0u;
label_226fc0:
    // 0x226fc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x226fc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_226fc4:
    // 0x226fc4: 0x3e00008  jr          $ra
    ctx->pc = 0x226FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226FC4u;
        // 0x226fc8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x226FCCu;
    // 0x226fcc: 0x0  nop
    ctx->pc = 0x226fccu;
    // NOP
    // 0x226fd0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x226fd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x226fd4: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x226fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x226fd8: 0x5062000b  beql        $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x226FD8u;
    {
        const bool branch_taken_0x226fd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x226fd8) {
            ctx->pc = 0x226FDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226FD8u;
            // 0x226fdc: 0x240200a2  addiu       $v0, $zero, 0xA2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 162));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227008u;
            goto label_227008;
        }
    }
    ctx->pc = 0x226FE0u;
    // 0x226fe0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x226fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x226fe4: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x226FE4u;
    {
        const bool branch_taken_0x226fe4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x226fe4) {
            ctx->pc = 0x226FE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226FE4u;
            // 0x226fe8: 0x240200fe  addiu       $v0, $zero, 0xFE (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227008u;
            goto label_227008;
        }
    }
    ctx->pc = 0x226FECu;
    // 0x226fec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x226fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x226ff0: 0x50620005  beql        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x226FF0u;
    {
        const bool branch_taken_0x226ff0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x226ff0) {
            ctx->pc = 0x226FF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226FF0u;
            // 0x226ff4: 0x24020095  addiu       $v0, $zero, 0x95 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227008u;
            goto label_227008;
        }
    }
    ctx->pc = 0x226FF8u;
    // 0x226ff8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x226ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x226ffc: 0x50620002  beql        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x226FFCu;
    {
        const bool branch_taken_0x226ffc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x226ffc) {
            ctx->pc = 0x227000u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226FFCu;
            // 0x227000: 0x240200f0  addiu       $v0, $zero, 0xF0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227008u;
            goto label_227008;
        }
    }
    ctx->pc = 0x227004u;
    // 0x227004: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x227004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_227008:
    // 0x227008: 0x3e00008  jr          $ra
    ctx->pc = 0x227008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227010u;
label_227010:
    // 0x227010: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x227010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x227014: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x227014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x227018: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x227018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22701c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22701cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x227020: 0x90431609  lbu         $v1, 0x1609($v0)
    ctx->pc = 0x227020u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x227024: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x227024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x227028: 0x1062003d  beq         $v1, $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x227028u;
    {
        const bool branch_taken_0x227028 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227028) {
            ctx->pc = 0x227120u;
            goto label_227120;
        }
    }
    ctx->pc = 0x227030u;
    // 0x227030: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x227030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x227034: 0x1062003a  beq         $v1, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x227034u;
    {
        const bool branch_taken_0x227034 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227034) {
            ctx->pc = 0x227120u;
            goto label_227120;
        }
    }
    ctx->pc = 0x22703Cu;
    // 0x22703c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x22703cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x227040: 0x10620037  beq         $v1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x227040u;
    {
        const bool branch_taken_0x227040 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227040) {
            ctx->pc = 0x227120u;
            goto label_227120;
        }
    }
    ctx->pc = 0x227048u;
    // 0x227048: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x227048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22704c: 0x10620034  beq         $v1, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x22704Cu;
    {
        const bool branch_taken_0x22704c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22704c) {
            ctx->pc = 0x227120u;
            goto label_227120;
        }
    }
    ctx->pc = 0x227054u;
    // 0x227054: 0x641000ff  daddiu      $s0, $zero, 0xFF
    ctx->pc = 0x227054u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
label_227058:
    // 0x227058: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x227058u;
    SET_GPR_U32(ctx, 31, 0x227060u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x227058u, 0x227060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227060u;
label_227060:
    // 0x227060: 0xc08782c  jal         func_21E0B0
    ctx->pc = 0x227060u;
    SET_GPR_U32(ctx, 31, 0x227068u);
    ctx->pc = 0x227064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227060u;
    // 0x227064: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21E0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E0B0u, 0x227060u, 0x227068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227068u;
label_227068:
    // 0x227068: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x227068u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22706c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x22706cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x227070: 0x90431609  lbu         $v1, 0x1609($v0)
    ctx->pc = 0x227070u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x227074: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x227074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x227078: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x227078u;
    {
        const bool branch_taken_0x227078 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227078) {
            ctx->pc = 0x2270ACu;
            goto label_2270ac;
        }
    }
    ctx->pc = 0x227080u;
    // 0x227080: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x227080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x227084: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x227084u;
    {
        const bool branch_taken_0x227084 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227084) {
            ctx->pc = 0x2270ACu;
            goto label_2270ac;
        }
    }
    ctx->pc = 0x22708Cu;
    // 0x22708c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x22708cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x227090: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x227090u;
    {
        const bool branch_taken_0x227090 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227090) {
            ctx->pc = 0x2270ACu;
            goto label_2270ac;
        }
    }
    ctx->pc = 0x227098u;
    // 0x227098: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x227098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22709c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22709Cu;
    {
        const bool branch_taken_0x22709c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22709c) {
            ctx->pc = 0x2270ACu;
            goto label_2270ac;
        }
    }
    ctx->pc = 0x2270A4u;
    // 0x2270a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2270A4u;
    {
        const bool branch_taken_0x2270a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2270A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2270A4u;
        // 0x2270a8: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2270a4) {
            ctx->pc = 0x2270B0u;
            goto label_2270b0;
        }
    }
    ctx->pc = 0x2270ACu;
label_2270ac:
    // 0x2270ac: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x2270acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_2270b0:
    // 0x2270b0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2270b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2270b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2270b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2270b8: 0x5062000f  beql        $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2270B8u;
    {
        const bool branch_taken_0x2270b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2270b8) {
            ctx->pc = 0x2270BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2270B8u;
            // 0x2270bc: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2270F8u;
            goto label_2270f8;
        }
    }
    ctx->pc = 0x2270C0u;
    // 0x2270c0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2270c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2270c4: 0x5062000c  beql        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2270C4u;
    {
        const bool branch_taken_0x2270c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2270c4) {
            ctx->pc = 0x2270C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2270C4u;
            // 0x2270c8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2270F8u;
            goto label_2270f8;
        }
    }
    ctx->pc = 0x2270CCu;
    // 0x2270cc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2270ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2270d0: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2270D0u;
    {
        const bool branch_taken_0x2270d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2270d0) {
            ctx->pc = 0x2270F4u;
            goto label_2270f4;
        }
    }
    ctx->pc = 0x2270D8u;
    // 0x2270d8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2270D8u;
    {
        const bool branch_taken_0x2270d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2270d8) {
            ctx->pc = 0x2270F4u;
            goto label_2270f4;
        }
    }
    ctx->pc = 0x2270E0u;
    // 0x2270e0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2270e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2270e4: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2270E4u;
    {
        const bool branch_taken_0x2270e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2270e4) {
            ctx->pc = 0x2270E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2270E4u;
            // 0x2270e8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2270F8u;
            goto label_2270f8;
        }
    }
    ctx->pc = 0x2270ECu;
    // 0x2270ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2270ECu;
    {
        const bool branch_taken_0x2270ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2270F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2270ECu;
        // 0x2270f0: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2270ec) {
            ctx->pc = 0x2270F8u;
            goto label_2270f8;
        }
    }
    ctx->pc = 0x2270F4u;
label_2270f4:
    // 0x2270f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2270f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2270f8:
    // 0x2270f8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2270f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2270fc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2270fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x227100: 0x50620021  beql        $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x227100u;
    {
        const bool branch_taken_0x227100 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227100) {
            ctx->pc = 0x227104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x227100u;
            // 0x227104: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227188u;
            goto label_227188;
        }
    }
    ctx->pc = 0x227108u;
    // 0x227108: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x227108u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22710c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22710cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x227110: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x227110u;
    {
        const bool branch_taken_0x227110 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227110) {
            ctx->pc = 0x227180u;
            goto label_227180;
        }
    }
    ctx->pc = 0x227118u;
    // 0x227118: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x227118u;
    {
        const bool branch_taken_0x227118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22711Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227118u;
        // 0x22711c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227118) {
            ctx->pc = 0x227188u;
            goto label_227188;
        }
    }
    ctx->pc = 0x227120u;
label_227120:
    // 0x227120: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x227120u;
    SET_GPR_U32(ctx, 31, 0x227128u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x227120u, 0x227128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227128u;
label_227128:
    // 0x227128: 0xc08782c  jal         func_21E0B0
    ctx->pc = 0x227128u;
    SET_GPR_U32(ctx, 31, 0x227130u);
    ctx->pc = 0x22712Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227128u;
    // 0x22712c: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x21E0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E0B0u, 0x227128u, 0x227130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227130u;
label_227130:
    // 0x227130: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x227130u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x227134: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x227134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x227138: 0x5062000f  beql        $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x227138u;
    {
        const bool branch_taken_0x227138 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227138) {
            ctx->pc = 0x22713Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x227138u;
            // 0x22713c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x227178u;
            goto label_227178;
        }
    }
    ctx->pc = 0x227140u;
    // 0x227140: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x227140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x227144: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x227144u;
    {
        const bool branch_taken_0x227144 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227144) {
            ctx->pc = 0x227174u;
            goto label_227174;
        }
    }
    ctx->pc = 0x22714Cu;
    // 0x22714c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x22714cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x227150: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x227150u;
    {
        const bool branch_taken_0x227150 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227150) {
            ctx->pc = 0x227174u;
            goto label_227174;
        }
    }
    ctx->pc = 0x227158u;
    // 0x227158: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x227158u;
    {
        const bool branch_taken_0x227158 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x227158) {
            ctx->pc = 0x227174u;
            goto label_227174;
        }
    }
    ctx->pc = 0x227160u;
    // 0x227160: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x227160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x227164: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x227164u;
    {
        const bool branch_taken_0x227164 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227164) {
            ctx->pc = 0x227174u;
            goto label_227174;
        }
    }
    ctx->pc = 0x22716Cu;
    // 0x22716c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x22716Cu;
    {
        const bool branch_taken_0x22716c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22716Cu;
        // 0x227170: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22716c) {
            ctx->pc = 0x227178u;
            goto label_227178;
        }
    }
    ctx->pc = 0x227174u;
label_227174:
    // 0x227174: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x227174u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_227178:
    // 0x227178: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x227178u;
    {
        const bool branch_taken_0x227178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22717Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227178u;
        // 0x22717c: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x227178) {
            ctx->pc = 0x227058u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_227058;
        }
    }
    ctx->pc = 0x227180u;
label_227180:
    // 0x227180: 0xc088b90  jal         func_222E40
    ctx->pc = 0x227180u;
    SET_GPR_U32(ctx, 31, 0x227188u);
    ctx->pc = 0x222E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222E40u, 0x227180u, 0x227188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227188u;
label_227188:
    // 0x227188: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x227188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22718c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22718cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x227190: 0x3e00008  jr          $ra
    ctx->pc = 0x227190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227190u;
        // 0x227194: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227198u;
    // 0x227198: 0x0  nop
    ctx->pc = 0x227198u;
    // NOP
    // 0x22719c: 0x0  nop
    ctx->pc = 0x22719cu;
    // NOP
    ctx->pc = 0x2271a0u;
}
