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

// Function: sub_00179AC0
// Address: 0x179ac0 - 0x17a080
void sub_00179AC0_0x179ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00179AC0_0x179ac0");
#endif

    switch (ctx->pc) {
        case 0x179b24u: goto label_179b24;
        case 0x179b2cu: goto label_179b2c;
        case 0x179b34u: goto label_179b34;
        case 0x179b40u: goto label_179b40;
        case 0x179ba4u: goto label_179ba4;
        case 0x179bacu: goto label_179bac;
        case 0x179be8u: goto label_179be8;
        case 0x179bf0u: goto label_179bf0;
        case 0x179bfcu: goto label_179bfc;
        case 0x179c18u: goto label_179c18;
        case 0x179c24u: goto label_179c24;
        case 0x179c2cu: goto label_179c2c;
        case 0x179c34u: goto label_179c34;
        case 0x179c3cu: goto label_179c3c;
        case 0x179c88u: goto label_179c88;
        case 0x179c90u: goto label_179c90;
        case 0x179c9cu: goto label_179c9c;
        case 0x179ca8u: goto label_179ca8;
        case 0x179cb4u: goto label_179cb4;
        case 0x179cc0u: goto label_179cc0;
        case 0x179cd0u: goto label_179cd0;
        case 0x179cd8u: goto label_179cd8;
        case 0x179ce8u: goto label_179ce8;
        case 0x179cf0u: goto label_179cf0;
        case 0x179d00u: goto label_179d00;
        case 0x179d18u: goto label_179d18;
        case 0x179d2cu: goto label_179d2c;
        case 0x179d38u: goto label_179d38;
        case 0x179d6cu: goto label_179d6c;
        case 0x179d78u: goto label_179d78;
        case 0x179d80u: goto label_179d80;
        case 0x179d8cu: goto label_179d8c;
        case 0x179d94u: goto label_179d94;
        case 0x179da8u: goto label_179da8;
        case 0x179db0u: goto label_179db0;
        case 0x179db8u: goto label_179db8;
        case 0x179dc0u: goto label_179dc0;
        case 0x179e04u: goto label_179e04;
        case 0x179e18u: goto label_179e18;
        case 0x179e2cu: goto label_179e2c;
        case 0x179e68u: goto label_179e68;
        case 0x179e70u: goto label_179e70;
        case 0x179e90u: goto label_179e90;
        case 0x179eb4u: goto label_179eb4;
        case 0x179ec4u: goto label_179ec4;
        case 0x179ee0u: goto label_179ee0;
        case 0x179efcu: goto label_179efc;
        case 0x179f20u: goto label_179f20;
        case 0x179f28u: goto label_179f28;
        case 0x179f48u: goto label_179f48;
        case 0x179f58u: goto label_179f58;
        case 0x179f64u: goto label_179f64;
        case 0x179f80u: goto label_179f80;
        case 0x179fb0u: goto label_179fb0;
        case 0x179fd0u: goto label_179fd0;
        case 0x179fe0u: goto label_179fe0;
        case 0x179fecu: goto label_179fec;
        case 0x17a000u: goto label_17a000;
        case 0x17a018u: goto label_17a018;
        case 0x17a050u: goto label_17a050;
        default: break;
    }

    ctx->pc = 0x179ac0u;

label_179ac0:
    // 0x179ac0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x179ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x179ac4: 0x41c03  sra         $v1, $a0, 16
    ctx->pc = 0x179ac4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 16));
    // 0x179ac8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x179ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x179acc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x179accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x179ad0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x179ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x179ad4: 0x30720007  andi        $s2, $v1, 0x7
    ctx->pc = 0x179ad4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x179ad8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x179ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x179adc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x179adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x179ae0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x179ae0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179ae4: 0x16430011  bne         $s2, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x179AE4u;
    {
        const bool branch_taken_0x179ae4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        ctx->pc = 0x179AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179AE4u;
        // 0x179ae8: 0x3090ffff  andi        $s0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x179ae4) {
            ctx->pc = 0x179B2Cu;
            goto label_179b2c;
        }
    }
    ctx->pc = 0x179AECu;
    // 0x179aec: 0x3c050300  lui         $a1, 0x300
    ctx->pc = 0x179aecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)768 << 16));
    // 0x179af0: 0x24a50100  addiu       $a1, $a1, 0x100
    ctx->pc = 0x179af0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 256));
    // 0x179af4: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x179af4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3000108u));
    // 0x179af8: 0x1060002c  beqz        $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x179AF8u;
    {
        const bool branch_taken_0x179af8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x179af8) {
            ctx->pc = 0x179BACu;
            goto label_179bac;
        }
    }
    ctx->pc = 0x179B00u;
    // 0x179b00: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x179b00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x179b04: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x179b04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x179b08: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x179b08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x179b0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x179b0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179b10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x179b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x179b14: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x179b14u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x179b18: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x179b18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x179b1c: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x179B1Cu;
    SET_GPR_U32(ctx, 31, 0x179B24u);
    ctx->pc = 0x179B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179B1Cu;
    // 0x179b20: 0x24a5eb48  addiu       $a1, $a1, -0x14B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x179B1Cu, 0x179B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179B24u;
label_179b24:
    // 0x179b24: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x179B24u;
    {
        const bool branch_taken_0x179b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179B24u;
        // 0x179b28: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179b24) {
            ctx->pc = 0x179BB0u;
            goto label_179bb0;
        }
    }
    ctx->pc = 0x179B2Cu;
label_179b2c:
    // 0x179b2c: 0xc05eff4  jal         func_17BFD0
    ctx->pc = 0x179B2Cu;
    SET_GPR_U32(ctx, 31, 0x179B34u);
    ctx->pc = 0x179B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179B2Cu;
    // 0x179b30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17BFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17BFD0u, 0x179B2Cu, 0x179B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179B34u;
label_179b34:
    // 0x179b34: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x179b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179b38: 0xc05efe0  jal         func_17BF80
    ctx->pc = 0x179B38u;
    SET_GPR_U32(ctx, 31, 0x179B40u);
    ctx->pc = 0x179B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179B38u;
    // 0x179b3c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17BF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17BF80u, 0x179B38u, 0x179B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179B40u;
label_179b40:
    // 0x179b40: 0x3c030300  lui         $v1, 0x300
    ctx->pc = 0x179b40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)768 << 16));
    // 0x179b44: 0x1220c0  sll         $a0, $s2, 3
    ctx->pc = 0x179b44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x179b48: 0x24630200  addiu       $v1, $v1, 0x200
    ctx->pc = 0x179b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 512));
    // 0x179b4c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x179b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x179b50: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x179b50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x179b54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x179b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x179b58: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x179b58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x179b5c: 0x10c00013  beqz        $a2, . + 4 + (0x13 << 2)
    ctx->pc = 0x179B5Cu;
    {
        const bool branch_taken_0x179b5c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x179b5c) {
            ctx->pc = 0x179BACu;
            goto label_179bac;
        }
    }
    ctx->pc = 0x179B64u;
    // 0x179b64: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x179b64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x179b68: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x179b68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x179b6c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x179b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x179b70: 0x1038c0  sll         $a3, $s0, 3
    ctx->pc = 0x179b70u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x179b74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x179b74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179b78: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x179b78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x179b7c: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x179b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x179b80: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x179b80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x179b84: 0x673821  addu        $a3, $v1, $a3
    ctx->pc = 0x179b84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x179b88: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x179b88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x179b8c: 0x8ce80004  lw          $t0, 0x4($a3)
    ctx->pc = 0x179b8cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x179b90: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x179b90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x179b94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x179b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x179b98: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x179b98u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x179b9c: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x179B9Cu;
    SET_GPR_U32(ctx, 31, 0x179BA4u);
    ctx->pc = 0x179BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179B9Cu;
    // 0x179ba0: 0x24a5eb58  addiu       $a1, $a1, -0x14A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x179B9Cu, 0x179BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179BA4u;
label_179ba4:
    // 0x179ba4: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x179BA4u;
    {
        const bool branch_taken_0x179ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x179ba4) {
            ctx->pc = 0x179B24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179b24;
        }
    }
    ctx->pc = 0x179BACu;
label_179bac:
    // 0x179bac: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x179bacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_179bb0:
    // 0x179bb0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x179bb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x179bb4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x179bb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x179bb8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x179bb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x179bbc: 0x3e00008  jr          $ra
    ctx->pc = 0x179BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179BBCu;
        // 0x179bc0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179BBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179BC4u;
    // 0x179bc4: 0x0  nop
    ctx->pc = 0x179bc4u;
    // NOP
    // 0x179bc8: 0x0  nop
    ctx->pc = 0x179bc8u;
    // NOP
    // 0x179bcc: 0x0  nop
    ctx->pc = 0x179bccu;
    // NOP
    // 0x179bd0: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x179bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x179bd4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x179bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x179bd8: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x179bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x179bdc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x179bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x179be0: 0xc05e6b0  jal         func_179AC0
    ctx->pc = 0x179BE0u;
    SET_GPR_U32(ctx, 31, 0x179BE8u);
    ctx->pc = 0x179BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179BE0u;
    // 0x179be4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179AC0u;
    goto label_179ac0;
    ctx->pc = 0x179BE8u;
label_179be8:
    // 0x179be8: 0xc05ea3c  jal         func_17A8F0
    ctx->pc = 0x179BE8u;
    SET_GPR_U32(ctx, 31, 0x179BF0u);
    ctx->pc = 0x17A8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A8F0u, 0x179BE8u, 0x179BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179BF0u;
label_179bf0:
    // 0x179bf0: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x179bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x179bf4: 0xc05f1a8  jal         func_17C6A0
    ctx->pc = 0x179BF4u;
    SET_GPR_U32(ctx, 31, 0x179BFCu);
    ctx->pc = 0x179BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179BF4u;
    // 0x179bf8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C6A0u, 0x179BF4u, 0x179BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179BFCu;
label_179bfc:
    // 0x179bfc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x179bfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179c00: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x179C00u;
    {
        const bool branch_taken_0x179c00 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x179c00) {
            ctx->pc = 0x179C34u;
            goto label_179c34;
        }
    }
    ctx->pc = 0x179C08u;
    // 0x179c08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x179c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179c0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x179c0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179c10: 0xc05f154  jal         func_17C550
    ctx->pc = 0x179C10u;
    SET_GPR_U32(ctx, 31, 0x179C18u);
    ctx->pc = 0x179C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179C10u;
    // 0x179c14: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C550u, 0x179C10u, 0x179C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179C18u;
label_179c18:
    // 0x179c18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x179c18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179c1c: 0xc05f184  jal         func_17C610
    ctx->pc = 0x179C1Cu;
    SET_GPR_U32(ctx, 31, 0x179C24u);
    ctx->pc = 0x179C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179C1Cu;
    // 0x179c20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C610u, 0x179C1Cu, 0x179C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179C24u;
label_179c24:
    // 0x179c24: 0xc05ea38  jal         func_17A8E0
    ctx->pc = 0x179C24u;
    SET_GPR_U32(ctx, 31, 0x179C2Cu);
    ctx->pc = 0x17A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A8E0u, 0x179C24u, 0x179C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179C2Cu;
label_179c2c:
    // 0x179c2c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x179C2Cu;
    {
        const bool branch_taken_0x179c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179C2Cu;
        // 0x179c30: 0x1012c0  sll         $v0, $s0, 11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179c2c) {
            ctx->pc = 0x179C40u;
            goto label_179c40;
        }
    }
    ctx->pc = 0x179C34u;
label_179c34:
    // 0x179c34: 0xc05ea38  jal         func_17A8E0
    ctx->pc = 0x179C34u;
    SET_GPR_U32(ctx, 31, 0x179C3Cu);
    ctx->pc = 0x17A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A8E0u, 0x179C34u, 0x179C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179C3Cu;
label_179c3c:
    // 0x179c3c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x179c3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_179c40:
    // 0x179c40: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x179c40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x179c44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x179c44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x179c48: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x179c48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x179c4c: 0x3e00008  jr          $ra
    ctx->pc = 0x179C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179C4Cu;
        // 0x179c50: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179C54u;
    // 0x179c54: 0x0  nop
    ctx->pc = 0x179c54u;
    // NOP
    // 0x179c58: 0x0  nop
    ctx->pc = 0x179c58u;
    // NOP
    // 0x179c5c: 0x0  nop
    ctx->pc = 0x179c5cu;
    // NOP
    // 0x179c60: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x179c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x179c64: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x179c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x179c68: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x179c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x179c6c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x179c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x179c70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x179c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x179c74: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x179c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x179c78: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x179c78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179c7c: 0x8c840054  lw          $a0, 0x54($a0)
    ctx->pc = 0x179c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x179c80: 0xc05e6b0  jal         func_179AC0
    ctx->pc = 0x179C80u;
    SET_GPR_U32(ctx, 31, 0x179C88u);
    ctx->pc = 0x179C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179C80u;
    // 0x179c84: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179AC0u;
    goto label_179ac0;
    ctx->pc = 0x179C88u;
label_179c88:
    // 0x179c88: 0xc05ea3c  jal         func_17A8F0
    ctx->pc = 0x179C88u;
    SET_GPR_U32(ctx, 31, 0x179C90u);
    ctx->pc = 0x17A8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A8F0u, 0x179C88u, 0x179C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179C90u;
label_179c90:
    // 0x179c90: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x179c90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x179c94: 0xc05f1a8  jal         func_17C6A0
    ctx->pc = 0x179C94u;
    SET_GPR_U32(ctx, 31, 0x179C9Cu);
    ctx->pc = 0x179C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179C94u;
    // 0x179c98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C6A0u, 0x179C94u, 0x179C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179C9Cu;
label_179c9c:
    // 0x179c9c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x179c9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179ca0: 0xc05f144  jal         func_17C510
    ctx->pc = 0x179CA0u;
    SET_GPR_U32(ctx, 31, 0x179CA8u);
    ctx->pc = 0x179CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179CA0u;
    // 0x179ca4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C510u, 0x179CA0u, 0x179CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179CA8u;
label_179ca8:
    // 0x179ca8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x179ca8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179cac: 0x119ac0  sll         $s3, $s1, 11
    ctx->pc = 0x179cacu;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 17), 11));
    // 0x179cb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x179cb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_179cb4:
    // 0x179cb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x179cb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179cb8: 0xc05ea64  jal         func_17A990
    ctx->pc = 0x179CB8u;
    SET_GPR_U32(ctx, 31, 0x179CC0u);
    ctx->pc = 0x179CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179CB8u;
    // 0x179cbc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A990u, 0x179CB8u, 0x179CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179CC0u;
label_179cc0:
    // 0x179cc0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x179CC0u;
    {
        const bool branch_taken_0x179cc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x179cc0) {
            ctx->pc = 0x179CD8u;
            goto label_179cd8;
        }
    }
    ctx->pc = 0x179CC8u;
    // 0x179cc8: 0xc05ed88  jal         func_17B620
    ctx->pc = 0x179CC8u;
    SET_GPR_U32(ctx, 31, 0x179CD0u);
    ctx->pc = 0x17B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B620u, 0x179CC8u, 0x179CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179CD0u;
label_179cd0:
    // 0x179cd0: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x179CD0u;
    {
        const bool branch_taken_0x179cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179CD0u;
        // 0x179cd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179cd0) {
            ctx->pc = 0x179CB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179cb4;
        }
    }
    ctx->pc = 0x179CD8u;
label_179cd8:
    // 0x179cd8: 0x8e060060  lw          $a2, 0x60($s0)
    ctx->pc = 0x179cd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x179cdc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x179cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179ce0: 0xc05f16c  jal         func_17C5B0
    ctx->pc = 0x179CE0u;
    SET_GPR_U32(ctx, 31, 0x179CE8u);
    ctx->pc = 0x179CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179CE0u;
    // 0x179ce4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C5B0u, 0x179CE0u, 0x179CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179CE8u;
label_179ce8:
    // 0x179ce8: 0xc05f134  jal         func_17C4D0
    ctx->pc = 0x179CE8u;
    SET_GPR_U32(ctx, 31, 0x179CF0u);
    ctx->pc = 0x179CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179CE8u;
    // 0x179cec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C4D0u, 0x179CE8u, 0x179CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179CF0u;
label_179cf0:
    // 0x179cf0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x179cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x179cf4: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x179CF4u;
    {
        const bool branch_taken_0x179cf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x179cf4) {
            ctx->pc = 0x179D48u;
            goto label_179d48;
        }
    }
    ctx->pc = 0x179CFCu;
    // 0x179cfc: 0x0  nop
    ctx->pc = 0x179cfcu;
    // NOP
label_179d00:
    // 0x179d00: 0x92040085  lbu         $a0, 0x85($s0)
    ctx->pc = 0x179d00u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 133)));
    // 0x179d04: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x179d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x179d08: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x179D08u;
    {
        const bool branch_taken_0x179d08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x179d08) {
            ctx->pc = 0x179D18u;
            goto label_179d18;
        }
    }
    ctx->pc = 0x179D10u;
    // 0x179d10: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x179D10u;
    {
        const bool branch_taken_0x179d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179D10u;
        // 0x179d14: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179d10) {
            ctx->pc = 0x179D48u;
            goto label_179d48;
        }
    }
    ctx->pc = 0x179D18u;
label_179d18:
    // 0x179d18: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x179d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x179d1c: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x179D1Cu;
    {
        const bool branch_taken_0x179d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x179d1c) {
            ctx->pc = 0x179D30u;
            goto label_179d30;
        }
    }
    ctx->pc = 0x179D24u;
    // 0x179d24: 0xc05ed88  jal         func_17B620
    ctx->pc = 0x179D24u;
    SET_GPR_U32(ctx, 31, 0x179D2Cu);
    ctx->pc = 0x17B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B620u, 0x179D24u, 0x179D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179D2Cu;
label_179d2c:
    // 0x179d2c: 0x0  nop
    ctx->pc = 0x179d2cu;
    // NOP
label_179d30:
    // 0x179d30: 0xc05f134  jal         func_17C4D0
    ctx->pc = 0x179D30u;
    SET_GPR_U32(ctx, 31, 0x179D38u);
    ctx->pc = 0x179D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179D30u;
    // 0x179d34: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C4D0u, 0x179D30u, 0x179D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179D38u;
label_179d38:
    // 0x179d38: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x179d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x179d3c: 0x1043fff0  beq         $v0, $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x179D3Cu;
    {
        const bool branch_taken_0x179d3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x179d3c) {
            ctx->pc = 0x179D00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179d00;
        }
    }
    ctx->pc = 0x179D44u;
    // 0x179d44: 0x0  nop
    ctx->pc = 0x179d44u;
    // NOP
label_179d48:
    // 0x179d48: 0x92040085  lbu         $a0, 0x85($s0)
    ctx->pc = 0x179d48u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 133)));
    // 0x179d4c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x179d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x179d50: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x179D50u;
    {
        const bool branch_taken_0x179d50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x179d50) {
            ctx->pc = 0x179D84u;
            goto label_179d84;
        }
    }
    ctx->pc = 0x179D58u;
    // 0x179d58: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x179d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x179d5c: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x179D5Cu;
    {
        const bool branch_taken_0x179d5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x179d5c) {
            ctx->pc = 0x179D80u;
            goto label_179d80;
        }
    }
    ctx->pc = 0x179D64u;
    // 0x179d64: 0xc05f184  jal         func_17C610
    ctx->pc = 0x179D64u;
    SET_GPR_U32(ctx, 31, 0x179D6Cu);
    ctx->pc = 0x179D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179D64u;
    // 0x179d68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C610u, 0x179D64u, 0x179D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179D6Cu;
label_179d6c:
    // 0x179d6c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x179d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x179d70: 0xc05f1a8  jal         func_17C6A0
    ctx->pc = 0x179D70u;
    SET_GPR_U32(ctx, 31, 0x179D78u);
    ctx->pc = 0x179D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179D70u;
    // 0x179d74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C6A0u, 0x179D70u, 0x179D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179D78u;
label_179d78:
    // 0x179d78: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x179D78u;
    {
        const bool branch_taken_0x179d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179D78u;
        // 0x179d7c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179d78) {
            ctx->pc = 0x179CD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179cd8;
        }
    }
    ctx->pc = 0x179D80u;
label_179d80:
    // 0x179d80: 0xa2000085  sb          $zero, 0x85($s0)
    ctx->pc = 0x179d80u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 133), (uint8_t)GPR_U32(ctx, 0));
label_179d84:
    // 0x179d84: 0xc05f184  jal         func_17C610
    ctx->pc = 0x179D84u;
    SET_GPR_U32(ctx, 31, 0x179D8Cu);
    ctx->pc = 0x179D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179D84u;
    // 0x179d88: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C610u, 0x179D84u, 0x179D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179D8Cu;
label_179d8c:
    // 0x179d8c: 0xc05ea38  jal         func_17A8E0
    ctx->pc = 0x179D8Cu;
    SET_GPR_U32(ctx, 31, 0x179D94u);
    ctx->pc = 0x17A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A8E0u, 0x179D8Cu, 0x179D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179D94u;
label_179d94:
    // 0x179d94: 0x92030085  lbu         $v1, 0x85($s0)
    ctx->pc = 0x179d94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 133)));
    // 0x179d98: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x179d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x179d9c: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x179d9cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x179da0: 0x54200003  bnel        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x179DA0u;
    {
        const bool branch_taken_0x179da0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x179da0) {
            ctx->pc = 0x179DA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x179DA0u;
            // 0x179da4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x179DB0u;
            goto label_179db0;
        }
    }
    ctx->pc = 0x179DA8u;
label_179da8:
    // 0x179da8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x179DA8u;
    {
        const bool branch_taken_0x179da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179DA8u;
        // 0x179dac: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179da8) {
            ctx->pc = 0x179DC0u;
            goto label_179dc0;
        }
    }
    ctx->pc = 0x179DB0u;
label_179db0:
    // 0x179db0: 0xc05ea40  jal         func_17A900
    ctx->pc = 0x179DB0u;
    SET_GPR_U32(ctx, 31, 0x179DB8u);
    ctx->pc = 0x179DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179DB0u;
    // 0x179db4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A900u, 0x179DB0u, 0x179DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179DB8u;
label_179db8:
    // 0x179db8: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x179DB8u;
    {
        const bool branch_taken_0x179db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x179db8) {
            ctx->pc = 0x179DA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179da8;
        }
    }
    ctx->pc = 0x179DC0u;
label_179dc0:
    // 0x179dc0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x179dc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x179dc4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x179dc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x179dc8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x179dc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x179dcc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x179dccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x179dd0: 0x3e00008  jr          $ra
    ctx->pc = 0x179DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179DD0u;
        // 0x179dd4: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179DD8u;
    // 0x179dd8: 0x0  nop
    ctx->pc = 0x179dd8u;
    // NOP
    // 0x179ddc: 0x0  nop
    ctx->pc = 0x179ddcu;
    // NOP
    // 0x179de0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x179de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x179de4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x179de4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x179de8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x179de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x179dec: 0x2484eb70  addiu       $a0, $a0, -0x1490
    ctx->pc = 0x179decu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962032));
    // 0x179df0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x179df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x179df4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x179df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x179df8: 0x240601ff  addiu       $a2, $zero, 0x1FF
    ctx->pc = 0x179df8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x179dfc: 0xc0429ba  jal         func_10A6E8
    ctx->pc = 0x179DFCu;
    SET_GPR_U32(ctx, 31, 0x179E04u);
    ctx->pc = 0x179E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179DFCu;
    // 0x179e00: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A6E8u, 0x179DFCu, 0x179E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179E04u;
label_179e04:
    // 0x179e04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x179e04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179e08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x179e08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179e0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x179e0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179e10: 0xc042abc  jal         func_10AAF0
    ctx->pc = 0x179E10u;
    SET_GPR_U32(ctx, 31, 0x179E18u);
    ctx->pc = 0x179E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179E10u;
    // 0x179e14: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AAF0u, 0x179E10u, 0x179E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179E18u;
label_179e18:
    // 0x179e18: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x179e18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179e1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x179e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179e20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x179e20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179e24: 0xc042abc  jal         func_10AAF0
    ctx->pc = 0x179E24u;
    SET_GPR_U32(ctx, 31, 0x179E2Cu);
    ctx->pc = 0x179E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179E24u;
    // 0x179e28: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AAF0u, 0x179E24u, 0x179E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179E2Cu;
label_179e2c:
    // 0x179e2c: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x179e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x179e30: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x179e30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x179e34: 0x24847bb8  addiu       $a0, $a0, 0x7BB8
    ctx->pc = 0x179e34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31672));
    // 0x179e38: 0x24637b80  addiu       $v1, $v1, 0x7B80
    ctx->pc = 0x179e38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31616));
    // 0x179e3c: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x179e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x179e40: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x179e40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x179e44: 0x31882  srl         $v1, $v1, 2
    ctx->pc = 0x179e44u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
    // 0x179e48: 0x24427b7c  addiu       $v0, $v0, 0x7B7C
    ctx->pc = 0x179e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31612));
    // 0x179e4c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x179e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x179e50: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x179e50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179e54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x179e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x179e58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x179e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179e5c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x179e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x179e60: 0xc042b4c  jal         func_10AD30
    ctx->pc = 0x179E60u;
    SET_GPR_U32(ctx, 31, 0x179E68u);
    ctx->pc = 0x179E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179E60u;
    // 0x179e64: 0xaf859b70  sw          $a1, -0x6490($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941552), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AD30u, 0x179E60u, 0x179E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179E68u;
label_179e68:
    // 0x179e68: 0xc042a5e  jal         func_10A978
    ctx->pc = 0x179E68u;
    SET_GPR_U32(ctx, 31, 0x179E70u);
    ctx->pc = 0x179E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179E68u;
    // 0x179e6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A978u, 0x179E68u, 0x179E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179E70u;
label_179e70:
    // 0x179e70: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x179e70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x179e74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x179e74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x179e78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x179e78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x179e7c: 0x3e00008  jr          $ra
    ctx->pc = 0x179E7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179E7Cu;
        // 0x179e80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179E7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179E84u;
    // 0x179e84: 0x0  nop
    ctx->pc = 0x179e84u;
    // NOP
    // 0x179e88: 0x0  nop
    ctx->pc = 0x179e88u;
    // NOP
    // 0x179e8c: 0x0  nop
    ctx->pc = 0x179e8cu;
    // NOP
label_179e90:
    // 0x179e90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x179e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x179e94: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x179e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x179e98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x179e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x179e9c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x179e9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179ea0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x179ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x179ea4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x179ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x179ea8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x179ea8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179eac: 0xc05e9a8  jal         func_17A6A0
    ctx->pc = 0x179EACu;
    SET_GPR_U32(ctx, 31, 0x179EB4u);
    ctx->pc = 0x179EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179EACu;
    // 0x179eb0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A6A0u, 0x179EACu, 0x179EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179EB4u;
label_179eb4:
    // 0x179eb4: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x179eb4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x179eb8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x179eb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179ebc: 0xc05e9a8  jal         func_17A6A0
    ctx->pc = 0x179EBCu;
    SET_GPR_U32(ctx, 31, 0x179EC4u);
    ctx->pc = 0x179EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179EBCu;
    // 0x179ec0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A6A0u, 0x179EBCu, 0x179EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179EC4u;
label_179ec4:
    // 0x179ec4: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x179ec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x179ec8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x179ec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x179ecc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x179eccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x179ed0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x179ed0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x179ed4: 0x3e00008  jr          $ra
    ctx->pc = 0x179ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179ED4u;
        // 0x179ed8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179ED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179EDCu;
    // 0x179edc: 0x0  nop
    ctx->pc = 0x179edcu;
    // NOP
label_179ee0:
    // 0x179ee0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x179ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x179ee4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x179ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x179ee8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x179ee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x179eec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x179eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x179ef0: 0x8c6498b0  lw          $a0, -0x6750($v1)
    ctx->pc = 0x179ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4F98B0u));
    // 0x179ef4: 0x1080001e  beqz        $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x179EF4u;
    {
        const bool branch_taken_0x179ef4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x179ef4) {
            ctx->pc = 0x179F70u;
            goto label_179f70;
        }
    }
    ctx->pc = 0x179EFCu;
label_179efc:
    // 0x179efc: 0x90860084  lbu         $a2, 0x84($a0)
    ctx->pc = 0x179efcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x179f00: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x179f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x179f04: 0x10c50008  beq         $a2, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x179F04u;
    {
        const bool branch_taken_0x179f04 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        ctx->pc = 0x179F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179F04u;
        // 0x179f08: 0x8c900004  lw          $s0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179f04) {
            ctx->pc = 0x179F28u;
            goto label_179f28;
        }
    }
    ctx->pc = 0x179F0Cu;
    // 0x179f0c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x179f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x179f10: 0x10c30003  beq         $a2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x179F10u;
    {
        const bool branch_taken_0x179f10 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x179f10) {
            ctx->pc = 0x179F20u;
            goto label_179f20;
        }
    }
    ctx->pc = 0x179F18u;
    // 0x179f18: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x179F18u;
    {
        const bool branch_taken_0x179f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x179f18) {
            ctx->pc = 0x179F68u;
            goto label_179f68;
        }
    }
    ctx->pc = 0x179F20u;
label_179f20:
    // 0x179f20: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x179F20u;
    {
        const bool branch_taken_0x179f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179F20u;
        // 0x179f24: 0xa0850085  sb          $a1, 0x85($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 133), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179f20) {
            ctx->pc = 0x179F68u;
            goto label_179f68;
        }
    }
    ctx->pc = 0x179F28u;
label_179f28:
    // 0x179f28: 0xac80005c  sw          $zero, 0x5C($a0)
    ctx->pc = 0x179f28u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 0));
    // 0x179f2c: 0x90860084  lbu         $a2, 0x84($a0)
    ctx->pc = 0x179f2cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x179f30: 0x10c0000d  beqz        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x179F30u;
    {
        const bool branch_taken_0x179f30 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x179f30) {
            ctx->pc = 0x179F68u;
            goto label_179f68;
        }
    }
    ctx->pc = 0x179F38u;
    // 0x179f38: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x179f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x179f3c: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x179F3Cu;
    {
        const bool branch_taken_0x179f3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x179F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179F3Cu;
        // 0x179f40: 0x8c850004  lw          $a1, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179f3c) {
            ctx->pc = 0x17A000u;
            goto label_17a000;
        }
    }
    ctx->pc = 0x179F44u;
    // 0x179f44: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x179f44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
label_179f48:
    // 0x179f48: 0x10a00033  beqz        $a1, . + 4 + (0x33 << 2)
    ctx->pc = 0x179F48u;
    {
        const bool branch_taken_0x179f48 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x179f48) {
            ctx->pc = 0x17A018u;
            goto label_17a018;
        }
    }
    ctx->pc = 0x179F50u;
    // 0x179f50: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x179f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x179f54: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x179f54u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_179f58:
    // 0x179f58: 0xa0800084  sb          $zero, 0x84($a0)
    ctx->pc = 0x179f58u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 132), (uint8_t)GPR_U32(ctx, 0));
    // 0x179f5c: 0xc05e9f0  jal         func_17A7C0
    ctx->pc = 0x179F5Cu;
    SET_GPR_U32(ctx, 31, 0x179F64u);
    ctx->pc = 0x179F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179F5Cu;
    // 0x179f60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A7C0u, 0x179F5Cu, 0x179F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179F64u;
label_179f64:
    // 0x179f64: 0x0  nop
    ctx->pc = 0x179f64u;
    // NOP
label_179f68:
    // 0x179f68: 0x1600ffe4  bnez        $s0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x179F68u;
    {
        const bool branch_taken_0x179f68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x179F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179F68u;
        // 0x179f6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179f68) {
            ctx->pc = 0x179EFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179efc;
        }
    }
    ctx->pc = 0x179F70u;
label_179f70:
    // 0x179f70: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x179f70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x179f74: 0x8c6498a8  lw          $a0, -0x6758($v1)
    ctx->pc = 0x179f74u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4F98A8u));
    // 0x179f78: 0x1080001f  beqz        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x179F78u;
    {
        const bool branch_taken_0x179f78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x179f78) {
            ctx->pc = 0x179FF8u;
            goto label_179ff8;
        }
    }
    ctx->pc = 0x179F80u;
label_179f80:
    // 0x179f80: 0x90860084  lbu         $a2, 0x84($a0)
    ctx->pc = 0x179f80u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x179f84: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x179f84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x179f88: 0x10c50009  beq         $a2, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x179F88u;
    {
        const bool branch_taken_0x179f88 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        ctx->pc = 0x179F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179F88u;
        // 0x179f8c: 0x8c900004  lw          $s0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179f88) {
            ctx->pc = 0x179FB0u;
            goto label_179fb0;
        }
    }
    ctx->pc = 0x179F90u;
    // 0x179f90: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x179f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x179f94: 0x10c30004  beq         $a2, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x179F94u;
    {
        const bool branch_taken_0x179f94 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x179f94) {
            ctx->pc = 0x179FA8u;
            goto label_179fa8;
        }
    }
    ctx->pc = 0x179F9Cu;
    // 0x179f9c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x179F9Cu;
    {
        const bool branch_taken_0x179f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x179f9c) {
            ctx->pc = 0x179FF0u;
            goto label_179ff0;
        }
    }
    ctx->pc = 0x179FA4u;
    // 0x179fa4: 0x0  nop
    ctx->pc = 0x179fa4u;
    // NOP
label_179fa8:
    // 0x179fa8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x179FA8u;
    {
        const bool branch_taken_0x179fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179FA8u;
        // 0x179fac: 0xa0850085  sb          $a1, 0x85($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 133), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179fa8) {
            ctx->pc = 0x179FF0u;
            goto label_179ff0;
        }
    }
    ctx->pc = 0x179FB0u;
label_179fb0:
    // 0x179fb0: 0xac80005c  sw          $zero, 0x5C($a0)
    ctx->pc = 0x179fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 0));
    // 0x179fb4: 0x90860084  lbu         $a2, 0x84($a0)
    ctx->pc = 0x179fb4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x179fb8: 0x10c0000d  beqz        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x179FB8u;
    {
        const bool branch_taken_0x179fb8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x179fb8) {
            ctx->pc = 0x179FF0u;
            goto label_179ff0;
        }
    }
    ctx->pc = 0x179FC0u;
    // 0x179fc0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x179fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x179fc4: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x179FC4u;
    {
        const bool branch_taken_0x179fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x179FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179FC4u;
        // 0x179fc8: 0x8c850004  lw          $a1, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179fc4) {
            ctx->pc = 0x17A038u;
            goto label_17a038;
        }
    }
    ctx->pc = 0x179FCCu;
    // 0x179fcc: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x179fccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
label_179fd0:
    // 0x179fd0: 0x10a0001f  beqz        $a1, . + 4 + (0x1F << 2)
    ctx->pc = 0x179FD0u;
    {
        const bool branch_taken_0x179fd0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x179fd0) {
            ctx->pc = 0x17A050u;
            goto label_17a050;
        }
    }
    ctx->pc = 0x179FD8u;
    // 0x179fd8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x179fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x179fdc: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x179fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_179fe0:
    // 0x179fe0: 0xa0800084  sb          $zero, 0x84($a0)
    ctx->pc = 0x179fe0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 132), (uint8_t)GPR_U32(ctx, 0));
    // 0x179fe4: 0xc05e9f0  jal         func_17A7C0
    ctx->pc = 0x179FE4u;
    SET_GPR_U32(ctx, 31, 0x179FECu);
    ctx->pc = 0x179FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179FE4u;
    // 0x179fe8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A7C0u, 0x179FE4u, 0x179FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179FECu;
label_179fec:
    // 0x179fec: 0x0  nop
    ctx->pc = 0x179fecu;
    // NOP
label_179ff0:
    // 0x179ff0: 0x1600ffe3  bnez        $s0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x179FF0u;
    {
        const bool branch_taken_0x179ff0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x179FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179FF0u;
        // 0x179ff4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179ff0) {
            ctx->pc = 0x179F80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179f80;
        }
    }
    ctx->pc = 0x179FF8u;
label_179ff8:
    // 0x179ff8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x179FF8u;
    {
        const bool branch_taken_0x179ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x179ff8) {
            ctx->pc = 0x17A070u;
            goto label_17a070;
        }
    }
    ctx->pc = 0x17A000u;
label_17a000:
    // 0x17a000: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17a000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17a004: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x17a004u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x17a008: 0x244298a0  addiu       $v0, $v0, -0x6760
    ctx->pc = 0x17a008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940832));
    // 0x17a00c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17a00cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17a010: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x17A010u;
    {
        const bool branch_taken_0x17a010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A010u;
        // 0x17a014: 0xac450000  sw          $a1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a010) {
            ctx->pc = 0x179F48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179f48;
        }
    }
    ctx->pc = 0x17A018u;
label_17a018:
    // 0x17a018: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x17a018u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17a01c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17a01cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17a020: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x17a020u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x17a024: 0x244298a0  addiu       $v0, $v0, -0x6760
    ctx->pc = 0x17a024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940832));
    // 0x17a028: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17a028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17a02c: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x17A02Cu;
    {
        const bool branch_taken_0x17a02c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A02Cu;
        // 0x17a030: 0xac450004  sw          $a1, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a02c) {
            ctx->pc = 0x179F58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179f58;
        }
    }
    ctx->pc = 0x17A034u;
    // 0x17a034: 0x0  nop
    ctx->pc = 0x17a034u;
    // NOP
label_17a038:
    // 0x17a038: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17a038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17a03c: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x17a03cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x17a040: 0x244298a0  addiu       $v0, $v0, -0x6760
    ctx->pc = 0x17a040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940832));
    // 0x17a044: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17a044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17a048: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x17A048u;
    {
        const bool branch_taken_0x17a048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A048u;
        // 0x17a04c: 0xac450000  sw          $a1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a048) {
            ctx->pc = 0x179FD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179fd0;
        }
    }
    ctx->pc = 0x17A050u;
label_17a050:
    // 0x17a050: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x17a050u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17a054: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17a054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17a058: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x17a058u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x17a05c: 0x244298a0  addiu       $v0, $v0, -0x6760
    ctx->pc = 0x17a05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940832));
    // 0x17a060: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17a060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17a064: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x17A064u;
    {
        const bool branch_taken_0x17a064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A064u;
        // 0x17a068: 0xac450004  sw          $a1, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a064) {
            ctx->pc = 0x179FE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179fe0;
        }
    }
    ctx->pc = 0x17A06Cu;
    // 0x17a06c: 0x0  nop
    ctx->pc = 0x17a06cu;
    // NOP
label_17a070:
    // 0x17a070: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x17a070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17a074: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17a074u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17a078: 0x3e00008  jr          $ra
    ctx->pc = 0x17A078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17A07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A078u;
        // 0x17a07c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17A080u;
}
