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

// Function: sub_001BFC48
// Address: 0x1bfc48 - 0x1bfde0
void sub_001BFC48_0x1bfc48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BFC48_0x1bfc48");
#endif

    switch (ctx->pc) {
        case 0x1bfc88u: goto label_1bfc88;
        case 0x1bfd08u: goto label_1bfd08;
        case 0x1bfd88u: goto label_1bfd88;
        default: break;
    }

    ctx->pc = 0x1bfc48u;

    // 0x1bfc48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bfc48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1bfc4c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bfc4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bfc50: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1bfc50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfc54: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1bfc54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1bfc58: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1bfc58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1bfc5c: 0x24940014  addiu       $s4, $a0, 0x14
    ctx->pc = 0x1bfc5cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x1bfc60: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bfc60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1bfc64: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1bfc64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1bfc68: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1bfc68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1bfc6c: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x1bfc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1bfc70: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1bfc70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1bfc74: 0x2829021  addu        $s2, $s4, $v0
    ctx->pc = 0x1bfc74u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1bfc78: 0x2652fffc  addiu       $s2, $s2, -0x4
    ctx->pc = 0x1bfc78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
    // 0x1bfc7c: 0x8e530000  lw          $s3, 0x0($s2)
    ctx->pc = 0x1bfc7cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1bfc80: 0xc06fce8  jal         func_1BF3A0
    ctx->pc = 0x1BFC80u;
    SET_GPR_U32(ctx, 31, 0x1BFC88u);
    ctx->pc = 0x1BFC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFC80u;
    // 0x1bfc84: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF3A0u, 0x1BFC80u, 0x1BFC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFC88u;
label_1bfc88:
    // 0x1bfc88: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1bfc88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfc8c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1bfc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1bfc90: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x1bfc90u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1bfc94: 0x28c3000b  slti        $v1, $a2, 0xB
    ctx->pc = 0x1bfc94u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1bfc98: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1BFC98u;
    {
        const bool branch_taken_0x1bfc98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC98u;
        // 0x1bfc9c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfc98) {
            ctx->pc = 0x1BFD08u;
            goto label_1bfd08;
        }
    }
    ctx->pc = 0x1BFCA0u;
    // 0x1bfca0: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1bfca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1bfca4: 0x3c043ff0  lui         $a0, 0x3FF0
    ctx->pc = 0x1bfca4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16368 << 16));
    // 0x1bfca8: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x1bfca8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1bfcac: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1bfcacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1bfcb0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1bfcb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1bfcb4: 0x531006  srlv        $v0, $s3, $v0
    ctx->pc = 0x1bfcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 19), GPR_U32(ctx, 2) & 0x1F));
    // 0x1bfcb8: 0x2238824  and         $s1, $s1, $v1
    ctx->pc = 0x1bfcb8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 3));
    // 0x1bfcbc: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x1bfcbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x1bfcc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bfcc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfcc4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1bfcc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1bfcc8: 0x292182b  sltu        $v1, $s4, $s2
    ctx->pc = 0x1bfcc8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1bfccc: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BFCCCu;
    {
        const bool branch_taken_0x1bfccc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFCCCu;
        // 0x1bfcd0: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfccc) {
            ctx->pc = 0x1BFCD8u;
            goto label_1bfcd8;
        }
    }
    ctx->pc = 0x1BFCD4u;
    // 0x1bfcd4: 0x8e44fffc  lw          $a0, -0x4($s2)
    ctx->pc = 0x1bfcd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967292)));
label_1bfcd8:
    // 0x1bfcd8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1bfcd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1bfcdc: 0x24c30015  addiu       $v1, $a2, 0x15
    ctx->pc = 0x1bfcdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 21));
    // 0x1bfce0: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x1bfce0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1bfce4: 0x731804  sllv        $v1, $s3, $v1
    ctx->pc = 0x1bfce4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), GPR_U32(ctx, 3) & 0x1F));
    // 0x1bfce8: 0x441006  srlv        $v0, $a0, $v0
    ctx->pc = 0x1bfce8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), GPR_U32(ctx, 2) & 0x1F));
    // 0x1bfcec: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1bfcecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bfcf0: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1bfcf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1bfcf4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1bfcf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1bfcf8: 0x2248824  and         $s1, $s1, $a0
    ctx->pc = 0x1bfcf8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 4));
    // 0x1bfcfc: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1bfcfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1bfd00: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1BFD00u;
    {
        const bool branch_taken_0x1bfd00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD00u;
        // 0x1bfd04: 0x3183e  dsrl32      $v1, $v1, 0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfd00) {
            ctx->pc = 0x1BFDB8u;
            goto label_1bfdb8;
        }
    }
    ctx->pc = 0x1BFD08u;
label_1bfd08:
    // 0x1bfd08: 0x292102b  sltu        $v0, $s4, $s2
    ctx->pc = 0x1bfd08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1bfd0c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BFD0Cu;
    {
        const bool branch_taken_0x1bfd0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bfd0c) {
            ctx->pc = 0x1BFD10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BFD0Cu;
            // 0x1bfd10: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BFD1Cu;
            goto label_1bfd1c;
        }
    }
    ctx->pc = 0x1BFD14u;
    // 0x1bfd14: 0x2652fffc  addiu       $s2, $s2, -0x4
    ctx->pc = 0x1bfd14u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
    // 0x1bfd18: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x1bfd18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1bfd1c:
    // 0x1bfd1c: 0x24c6fff5  addiu       $a2, $a2, -0xB
    ctx->pc = 0x1bfd1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967285));
    // 0x1bfd20: 0x10c00019  beqz        $a2, . + 4 + (0x19 << 2)
    ctx->pc = 0x1BFD20u;
    {
        const bool branch_taken_0x1bfd20 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD20u;
        // 0x1bfd24: 0x61823  negu        $v1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfd20) {
            ctx->pc = 0x1BFD88u;
            goto label_1bfd88;
        }
    }
    ctx->pc = 0x1BFD28u;
    // 0x1bfd28: 0xd31004  sllv        $v0, $s3, $a2
    ctx->pc = 0x1bfd28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), GPR_U32(ctx, 6) & 0x1F));
    // 0x1bfd2c: 0x671806  srlv        $v1, $a3, $v1
    ctx->pc = 0x1bfd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), GPR_U32(ctx, 3) & 0x1F));
    // 0x1bfd30: 0x3c053ff0  lui         $a1, 0x3FF0
    ctx->pc = 0x1bfd30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16368 << 16));
    // 0x1bfd34: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1bfd34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1bfd38: 0x292182b  sltu        $v1, $s4, $s2
    ctx->pc = 0x1bfd38u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1bfd3c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x1bfd3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x1bfd40: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x1bfd40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x1bfd44: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x1bfd44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x1bfd48: 0x2248824  and         $s1, $s1, $a0
    ctx->pc = 0x1bfd48u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 4));
    // 0x1bfd4c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1bfd4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1bfd50: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x1bfd50u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x1bfd54: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BFD54u;
    {
        const bool branch_taken_0x1bfd54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD54u;
        // 0x1bfd58: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfd54) {
            ctx->pc = 0x1BFD60u;
            goto label_1bfd60;
        }
    }
    ctx->pc = 0x1BFD5Cu;
    // 0x1bfd5c: 0x8e53fffc  lw          $s3, -0x4($s2)
    ctx->pc = 0x1bfd5cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967292)));
label_1bfd60:
    // 0x1bfd60: 0x61023  negu        $v0, $a2
    ctx->pc = 0x1bfd60u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
    // 0x1bfd64: 0xc71804  sllv        $v1, $a3, $a2
    ctx->pc = 0x1bfd64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 6) & 0x1F));
    // 0x1bfd68: 0x531006  srlv        $v0, $s3, $v0
    ctx->pc = 0x1bfd68u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 19), GPR_U32(ctx, 2) & 0x1F));
    // 0x1bfd6c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1bfd6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bfd70: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1bfd70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1bfd74: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1bfd74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1bfd78: 0x2248824  and         $s1, $s1, $a0
    ctx->pc = 0x1bfd78u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 4));
    // 0x1bfd7c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1bfd7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1bfd80: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1BFD80u;
    {
        const bool branch_taken_0x1bfd80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD80u;
        // 0x1bfd84: 0x3183e  dsrl32      $v1, $v1, 0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfd80) {
            ctx->pc = 0x1BFDB8u;
            goto label_1bfdb8;
        }
    }
    ctx->pc = 0x1BFD88u;
label_1bfd88:
    // 0x1bfd88: 0x3c023ff0  lui         $v0, 0x3FF0
    ctx->pc = 0x1bfd88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16368 << 16));
    // 0x1bfd8c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1bfd8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1bfd90: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1bfd90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1bfd94: 0x2621025  or          $v0, $s3, $v0
    ctx->pc = 0x1bfd94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x1bfd98: 0x2238824  and         $s1, $s1, $v1
    ctx->pc = 0x1bfd98u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 3));
    // 0x1bfd9c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1bfd9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1bfda0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1bfda0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bfda4: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1bfda4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1bfda8: 0x7183c  dsll32      $v1, $a3, 0
    ctx->pc = 0x1bfda8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << (32 + 0));
    // 0x1bfdac: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x1bfdacu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x1bfdb0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1bfdb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1bfdb4: 0x2248824  and         $s1, $s1, $a0
    ctx->pc = 0x1bfdb4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 4));
label_1bfdb8:
    // 0x1bfdb8: 0x2238825  or          $s1, $s1, $v1
    ctx->pc = 0x1bfdb8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 3));
    // 0x1bfdbc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1bfdbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfdc0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bfdc0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bfdc4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bfdc4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bfdc8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1bfdc8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bfdcc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1bfdccu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1bfdd0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1bfdd0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bfdd4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1bfdd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1bfdd8: 0x3e00008  jr          $ra
    ctx->pc = 0x1BFDD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BFDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFDD8u;
        // 0x1bfddc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFDD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BFDE0u;
}
