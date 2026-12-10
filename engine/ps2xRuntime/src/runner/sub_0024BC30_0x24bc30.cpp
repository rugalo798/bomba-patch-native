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

// Function: sub_0024BC30
// Address: 0x24bc30 - 0x24bd40
void sub_0024BC30_0x24bc30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024BC30_0x24bc30");
#endif

    switch (ctx->pc) {
        case 0x24bc50u: goto label_24bc50;
        case 0x24bc58u: goto label_24bc58;
        case 0x24bc7cu: goto label_24bc7c;
        case 0x24bcb8u: goto label_24bcb8;
        case 0x24bcc8u: goto label_24bcc8;
        case 0x24bd28u: goto label_24bd28;
        default: break;
    }

    ctx->pc = 0x24bc30u;

    // 0x24bc30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x24bc30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24bc34: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x24bc34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x24bc38: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x24bc38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x24bc3c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24bc3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24bc40: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x24bc40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bc44: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24bc44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24bc48: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x24bc48u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x24bc4c: 0x261015b0  addiu       $s0, $s0, 0x15B0
    ctx->pc = 0x24bc4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5552));
label_24bc50:
    // 0x24bc50: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x24bc50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bc54: 0x0  nop
    ctx->pc = 0x24bc54u;
    // NOP
label_24bc58:
    // 0x24bc58: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x24bc58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x24bc5c: 0x8c430a50  lw          $v1, 0xA50($v0)
    ctx->pc = 0x24bc5cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x24bc60: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x24bc60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x24bc64: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x24BC64u;
    {
        const bool branch_taken_0x24bc64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24bc64) {
            ctx->pc = 0x24BCB8u;
            goto label_24bcb8;
        }
    }
    ctx->pc = 0x24BC6Cu;
    // 0x24bc6c: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x24bc6cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24bc70: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x24bc70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x24bc74: 0xc086afc  jal         func_21ABF0
    ctx->pc = 0x24BC74u;
    SET_GPR_U32(ctx, 31, 0x24BC7Cu);
    ctx->pc = 0x24BC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BC74u;
    // 0x24bc78: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21ABF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21ABF0u, 0x24BC74u, 0x24BC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BC7Cu;
label_24bc7c:
    // 0x24bc7c: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x24bc7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x24bc80: 0x6210004  bgez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x24BC80u;
    {
        const bool branch_taken_0x24bc80 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x24BC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BC80u;
        // 0x24bc84: 0x3222001f  andi        $v0, $s1, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bc80) {
            ctx->pc = 0x24BC94u;
            goto label_24bc94;
        }
    }
    ctx->pc = 0x24BC88u;
    // 0x24bc88: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x24BC88u;
    {
        const bool branch_taken_0x24bc88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24bc88) {
            ctx->pc = 0x24BC94u;
            goto label_24bc94;
        }
    }
    ctx->pc = 0x24BC90u;
    // 0x24bc90: 0x2442ffe0  addiu       $v0, $v0, -0x20
    ctx->pc = 0x24bc90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967264));
label_24bc94:
    // 0x24bc94: 0x32430001  andi        $v1, $s2, 0x1
    ctx->pc = 0x24bc94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x24bc98: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x24bc98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x24bc9c: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x24bc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x24bca0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24bca0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24bca4: 0x2463c810  addiu       $v1, $v1, -0x37F0
    ctx->pc = 0x24bca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952976));
    // 0x24bca8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x24bca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24bcac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24bcacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24bcb0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x24BCB0u;
    {
        const bool branch_taken_0x24bcb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BCB0u;
        // 0x24bcb4: 0xa4450000  sh          $a1, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bcb0) {
            ctx->pc = 0x24BD00u;
            goto label_24bd00;
        }
    }
    ctx->pc = 0x24BCB8u;
label_24bcb8:
    // 0x24bcb8: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x24bcb8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24bcbc: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x24bcbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x24bcc0: 0xc086afc  jal         func_21ABF0
    ctx->pc = 0x24BCC0u;
    SET_GPR_U32(ctx, 31, 0x24BCC8u);
    ctx->pc = 0x24BCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BCC0u;
    // 0x24bcc4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21ABF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21ABF0u, 0x24BCC0u, 0x24BCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BCC8u;
label_24bcc8:
    // 0x24bcc8: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x24bcc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x24bccc: 0x6210004  bgez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x24BCCCu;
    {
        const bool branch_taken_0x24bccc = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x24BCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BCCCu;
        // 0x24bcd0: 0x3222001f  andi        $v0, $s1, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bccc) {
            ctx->pc = 0x24BCE0u;
            goto label_24bce0;
        }
    }
    ctx->pc = 0x24BCD4u;
    // 0x24bcd4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x24BCD4u;
    {
        const bool branch_taken_0x24bcd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24bcd4) {
            ctx->pc = 0x24BCE0u;
            goto label_24bce0;
        }
    }
    ctx->pc = 0x24BCDCu;
    // 0x24bcdc: 0x2442ffe0  addiu       $v0, $v0, -0x20
    ctx->pc = 0x24bcdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967264));
label_24bce0:
    // 0x24bce0: 0x32430001  andi        $v1, $s2, 0x1
    ctx->pc = 0x24bce0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x24bce4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x24bce4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x24bce8: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x24bce8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x24bcec: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24bcecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24bcf0: 0x2463c810  addiu       $v1, $v1, -0x37F0
    ctx->pc = 0x24bcf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952976));
    // 0x24bcf4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x24bcf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24bcf8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24bcf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24bcfc: 0xa4450000  sh          $a1, 0x0($v0)
    ctx->pc = 0x24bcfcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 5));
label_24bd00:
    // 0x24bd00: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x24bd00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x24bd04: 0x2a220020  slti        $v0, $s1, 0x20
    ctx->pc = 0x24bd04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x24bd08: 0x1440ffd3  bnez        $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x24BD08u;
    {
        const bool branch_taken_0x24bd08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24bd08) {
            ctx->pc = 0x24BC58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24bc58;
        }
    }
    ctx->pc = 0x24BD10u;
    // 0x24bd10: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x24bd10u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x24bd14: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x24bd14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x24bd18: 0x1440ffcd  bnez        $v0, . + 4 + (-0x33 << 2)
    ctx->pc = 0x24BD18u;
    {
        const bool branch_taken_0x24bd18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24BD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BD18u;
        // 0x24bd1c: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bd18) {
            ctx->pc = 0x24BC50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24bc50;
        }
    }
    ctx->pc = 0x24BD20u;
    // 0x24bd20: 0xc092f50  jal         func_24BD40
    ctx->pc = 0x24BD20u;
    SET_GPR_U32(ctx, 31, 0x24BD28u);
    ctx->pc = 0x24BD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BD40u, 0x24BD20u, 0x24BD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BD28u;
label_24bd28:
    // 0x24bd28: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x24bd28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24bd2c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x24bd2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24bd30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24bd30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24bd34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24bd34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24bd38: 0x3e00008  jr          $ra
    ctx->pc = 0x24BD38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24BD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BD38u;
        // 0x24bd3c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24BD38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24BD40u;
}
