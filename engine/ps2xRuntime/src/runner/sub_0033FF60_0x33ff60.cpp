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

// Function: sub_0033FF60
// Address: 0x33ff60 - 0x3402b0
void sub_0033FF60_0x33ff60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033FF60_0x33ff60");
#endif

    switch (ctx->pc) {
        case 0x33ffc4u: goto label_33ffc4;
        case 0x33ffe8u: goto label_33ffe8;
        case 0x340010u: goto label_340010;
        case 0x340038u: goto label_340038;
        case 0x340064u: goto label_340064;
        case 0x340074u: goto label_340074;
        case 0x340080u: goto label_340080;
        case 0x340088u: goto label_340088;
        case 0x34009cu: goto label_34009c;
        case 0x3400c0u: goto label_3400c0;
        case 0x3400dcu: goto label_3400dc;
        case 0x340128u: goto label_340128;
        case 0x3401ccu: goto label_3401cc;
        case 0x3401e8u: goto label_3401e8;
        case 0x340260u: goto label_340260;
        case 0x340290u: goto label_340290;
        default: break;
    }

    ctx->pc = 0x33ff60u;

    // 0x33ff60: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x33ff60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x33ff64: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33ff64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33ff68: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x33ff68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x33ff6c: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x33ff6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x33ff70: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x33ff70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x33ff74: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x33ff74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x33ff78: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x33ff78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x33ff7c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x33ff7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x33ff80: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x33ff80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x33ff84: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x33ff84u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ff88: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x33ff88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x33ff8c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x33ff8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ff90: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x33ff90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x33ff94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33ff94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ff98: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x33ff98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x33ff9c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x33ff9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ffa0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x33ffa0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x33ffa4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x33ffa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ffa8: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33ffa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33ffac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33ffacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33ffb0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33ffb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33ffb4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33ffb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33ffb8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x33ffb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33ffbc: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33FFBCu;
    SET_GPR_U32(ctx, 31, 0x33FFC4u);
    ctx->pc = 0x33FFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FFBCu;
    // 0x33ffc0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33FFBCu, 0x33FFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FFC4u;
label_33ffc4:
    // 0x33ffc4: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33ffc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33ffc8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33ffc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ffcc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x33ffccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ffd0: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33ffd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33ffd4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33ffd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33ffd8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33ffd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33ffdc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33ffdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33ffe0: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33FFE0u;
    SET_GPR_U32(ctx, 31, 0x33FFE8u);
    ctx->pc = 0x33FFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FFE0u;
    // 0x33ffe4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33FFE0u, 0x33FFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FFE8u;
label_33ffe8:
    // 0x33ffe8: 0x8f85a1e0  lw          $a1, -0x5E20($gp)
    ctx->pc = 0x33ffe8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33ffec: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x33ffecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33fff0: 0x2784a1e4  addiu       $a0, $gp, -0x5E1C
    ctx->pc = 0x33fff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33fff4: 0x27a300f0  addiu       $v1, $sp, 0xF0
    ctx->pc = 0x33fff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x33fff8: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x33fff8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x33fffc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x33fffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x340000: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x340000u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x340004: 0x8c920358  lw          $s2, 0x358($a0)
    ctx->pc = 0x340004u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 856)));
    // 0x340008: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x340008u;
    {
        const bool branch_taken_0x340008 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x34000Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340008u;
        // 0x34000c: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340008) {
            ctx->pc = 0x34002Cu;
            goto label_34002c;
        }
    }
    ctx->pc = 0x340010u;
label_340010:
    // 0x340010: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x340010u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x340014: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x340014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x340018: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x340018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x34001c: 0x0  nop
    ctx->pc = 0x34001cu;
    // NOP
    // 0x340020: 0x0  nop
    ctx->pc = 0x340020u;
    // NOP
    // 0x340024: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x340024u;
    {
        const bool branch_taken_0x340024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x340024) {
            ctx->pc = 0x340010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_340010;
        }
    }
    ctx->pc = 0x34002Cu;
label_34002c:
    // 0x34002c: 0x27a300e0  addiu       $v1, $sp, 0xE0
    ctx->pc = 0x34002cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x340030: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x340030u;
    {
        const bool branch_taken_0x340030 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x340034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340030u;
        // 0x340034: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340030) {
            ctx->pc = 0x340054u;
            goto label_340054;
        }
    }
    ctx->pc = 0x340038u;
label_340038:
    // 0x340038: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x340038u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x34003c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x34003cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x340040: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x340040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x340044: 0x0  nop
    ctx->pc = 0x340044u;
    // NOP
    // 0x340048: 0x0  nop
    ctx->pc = 0x340048u;
    // NOP
    // 0x34004c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x34004Cu;
    {
        const bool branch_taken_0x34004c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34004c) {
            ctx->pc = 0x340038u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_340038;
        }
    }
    ctx->pc = 0x340054u;
label_340054:
    // 0x340054: 0x3286ffff  andi        $a2, $s4, 0xFFFF
    ctx->pc = 0x340054u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    // 0x340058: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x340058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34005c: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x34005Cu;
    SET_GPR_U32(ctx, 31, 0x340064u);
    ctx->pc = 0x340060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34005Cu;
    // 0x340060: 0x27a500f0  addiu       $a1, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x34005Cu, 0x340064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340064u;
label_340064:
    // 0x340064: 0x3266ffff  andi        $a2, $s3, 0xFFFF
    ctx->pc = 0x340064u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x340068: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x340068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34006c: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x34006Cu;
    SET_GPR_U32(ctx, 31, 0x340074u);
    ctx->pc = 0x340070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34006Cu;
    // 0x340070: 0x27a500e0  addiu       $a1, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x34006Cu, 0x340074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340074u;
label_340074:
    // 0x340074: 0x12182a  slt         $v1, $zero, $s2
    ctx->pc = 0x340074u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x340078: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x340078u;
    {
        const bool branch_taken_0x340078 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x34007Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340078u;
        // 0x34007c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340078) {
            ctx->pc = 0x340088u;
            goto label_340088;
        }
    }
    ctx->pc = 0x340080u;
label_340080:
    // 0x340080: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x340080u;
    {
        const bool branch_taken_0x340080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340080u;
        // 0x340084: 0xdfbf00a0  ld          $ra, 0xA0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340080) {
            ctx->pc = 0x3401E8u;
            goto label_3401e8;
        }
    }
    ctx->pc = 0x340088u;
label_340088:
    // 0x340088: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x340088u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34008c: 0x27b600d8  addiu       $s6, $sp, 0xD8
    ctx->pc = 0x34008cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x340090: 0x27b700e4  addiu       $s7, $sp, 0xE4
    ctx->pc = 0x340090u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x340094: 0x27be00b4  addiu       $fp, $sp, 0xB4
    ctx->pc = 0x340094u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x340098: 0x27b500c4  addiu       $s5, $sp, 0xC4
    ctx->pc = 0x340098u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
label_34009c:
    // 0x34009c: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x34009cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x3400a0: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x3400a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x3400a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3400a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3400a8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3400a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3400ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3400acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3400b0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3400b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3400b4: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x3400b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3400b8: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x3400B8u;
    SET_GPR_U32(ctx, 31, 0x3400C0u);
    ctx->pc = 0x3400BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3400B8u;
    // 0x3400bc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x3400B8u, 0x3400C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3400C0u;
label_3400c0:
    // 0x3400c0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3400C0u;
    {
        const bool branch_taken_0x3400c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3400c0) {
            ctx->pc = 0x3400D0u;
            goto label_3400d0;
        }
    }
    ctx->pc = 0x3400C8u;
    // 0x3400c8: 0x8c54000c  lw          $s4, 0xC($v0)
    ctx->pc = 0x3400c8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x3400cc: 0x0  nop
    ctx->pc = 0x3400ccu;
    // NOP
label_3400d0:
    // 0x3400d0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3400d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3400d4: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x3400D4u;
    SET_GPR_U32(ctx, 31, 0x3400DCu);
    ctx->pc = 0x3400D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3400D4u;
    // 0x3400d8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x3400D4u, 0x3400DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3400DCu;
label_3400dc:
    // 0x3400dc: 0x8f86a1e0  lw          $a2, -0x5E20($gp)
    ctx->pc = 0x3400dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x3400e0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3400e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3400e4: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x3400e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x3400e8: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x3400e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x3400ec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3400ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3400f0: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x3400f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x3400f4: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x3400f4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x3400f8: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x3400f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x3400fc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3400fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x340100: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x340100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x340104: 0xc443003c  lwc1        $f3, 0x3C($v0)
    ctx->pc = 0x340104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x340108: 0xc4420040  lwc1        $f2, 0x40($v0)
    ctx->pc = 0x340108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x34010c: 0xc4410044  lwc1        $f1, 0x44($v0)
    ctx->pc = 0x34010cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x340110: 0xc4400048  lwc1        $f0, 0x48($v0)
    ctx->pc = 0x340110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x340114: 0xe7a300d0  swc1        $f3, 0xD0($sp)
    ctx->pc = 0x340114u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x340118: 0xe7a200d4  swc1        $f2, 0xD4($sp)
    ctx->pc = 0x340118u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x34011c: 0xe7a100d8  swc1        $f1, 0xD8($sp)
    ctx->pc = 0x34011cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x340120: 0xc0792f4  jal         func_1E4BD0
    ctx->pc = 0x340120u;
    SET_GPR_U32(ctx, 31, 0x340128u);
    ctx->pc = 0x340124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340120u;
    // 0x340124: 0xe7a000dc  swc1        $f0, 0xDC($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 220), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4BD0u, 0x340120u, 0x340128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340128u;
label_340128:
    // 0x340128: 0xc6c50000  lwc1        $f5, 0x0($s6)
    ctx->pc = 0x340128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x34012c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x34012cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x340130: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x340130u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x340134: 0x8f87a1e0  lw          $a3, -0x5E20($gp)
    ctx->pc = 0x340134u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x340138: 0x2783a1e4  addiu       $v1, $gp, -0x5E1C
    ctx->pc = 0x340138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x34013c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34013cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x340140: 0xc7a300b0  lwc1        $f3, 0xB0($sp)
    ctx->pc = 0x340140u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x340144: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x340144u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x340148: 0xc7c20000  lwc1        $f2, 0x0($fp)
    ctx->pc = 0x340148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x34014c: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x34014cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x340150: 0xc6e10000  lwc1        $f1, 0x0($s7)
    ctx->pc = 0x340150u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x340154: 0x46042903  div.s       $f4, $f5, $f4
    ctx->pc = 0x340154u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[5], ctx->f[4]); }
    // 0x340158: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x340158u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x34015c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x34015cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x340160: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x340160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x340164: 0x27a200dc  addiu       $v0, $sp, 0xDC
    ctx->pc = 0x340164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x340168: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x340168u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x34016c: 0x460320c0  add.s       $f3, $f4, $f3
    ctx->pc = 0x34016cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x340170: 0x46011081  sub.s       $f2, $f2, $f1
    ctx->pc = 0x340170u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x340174: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x340174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x340178: 0x8c42032c  lw          $v0, 0x32C($v0)
    ctx->pc = 0x340178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 812)));
    // 0x34017c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x34017cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x340180: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x340180u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x340184: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x340184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x340188: 0xc447027c  lwc1        $f7, 0x27C($v0)
    ctx->pc = 0x340188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 636)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x34018c: 0xc4460280  lwc1        $f6, 0x280($v0)
    ctx->pc = 0x34018cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 640)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x340190: 0xc4410284  lwc1        $f1, 0x284($v0)
    ctx->pc = 0x340190u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 644)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x340194: 0xc4440288  lwc1        $f4, 0x288($v0)
    ctx->pc = 0x340194u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x340198: 0x460338c1  sub.s       $f3, $f7, $f3
    ctx->pc = 0x340198u;
    ctx->f[3] = FPU_SUB_S(ctx->f[7], ctx->f[3]);
    // 0x34019c: 0x27a200c8  addiu       $v0, $sp, 0xC8
    ctx->pc = 0x34019cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x3401a0: 0xe7a100c8  swc1        $f1, 0xC8($sp)
    ctx->pc = 0x3401a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x3401a4: 0xe7a600c4  swc1        $f6, 0xC4($sp)
    ctx->pc = 0x3401a4u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
    // 0x3401a8: 0xe4450000  swc1        $f5, 0x0($v0)
    ctx->pc = 0x3401a8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x3401ac: 0xc6a10000  lwc1        $f1, 0x0($s5)
    ctx->pc = 0x3401acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x3401b0: 0x27a200cc  addiu       $v0, $sp, 0xCC
    ctx->pc = 0x3401b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x3401b4: 0xe7a400cc  swc1        $f4, 0xCC($sp)
    ctx->pc = 0x3401b4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 204), bits); }
    // 0x3401b8: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x3401b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x3401bc: 0xe7a300c0  swc1        $f3, 0xC0($sp)
    ctx->pc = 0x3401bcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x3401c0: 0x46020801  sub.s       $f0, $f1, $f2
    ctx->pc = 0x3401c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x3401c4: 0xc06c1d0  jal         func_1B0740
    ctx->pc = 0x3401C4u;
    SET_GPR_U32(ctx, 31, 0x3401CCu);
    ctx->pc = 0x3401C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3401C4u;
    // 0x3401c8: 0xe6a00000  swc1        $f0, 0x0($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0740u, 0x3401C4u, 0x3401CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3401CCu;
label_3401cc:
    // 0x3401cc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3401ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3401d0: 0x26310003  addiu       $s1, $s1, 0x3
    ctx->pc = 0x3401d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x3401d4: 0x212182a  slt         $v1, $s0, $s2
    ctx->pc = 0x3401d4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x3401d8: 0x1460ffb0  bnez        $v1, . + 4 + (-0x50 << 2)
    ctx->pc = 0x3401D8u;
    {
        const bool branch_taken_0x3401d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3401DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3401D8u;
        // 0x3401dc: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3401d8) {
            ctx->pc = 0x34009Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34009c;
        }
    }
    ctx->pc = 0x3401E0u;
    // 0x3401e0: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
    ctx->pc = 0x3401E0u;
    {
        const bool branch_taken_0x3401e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3401e0) {
            ctx->pc = 0x340080u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_340080;
        }
    }
    ctx->pc = 0x3401E8u;
label_3401e8:
    // 0x3401e8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x3401e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x3401ec: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x3401ecu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3401f0: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x3401f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3401f4: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x3401f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3401f8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x3401f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3401fc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x3401fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x340200: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x340200u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x340204: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x340204u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x340208: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x340208u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34020c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x34020cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x340210: 0x3e00008  jr          $ra
    ctx->pc = 0x340210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x340214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340210u;
        // 0x340214: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x340210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x340218u;
    // 0x340218: 0x0  nop
    ctx->pc = 0x340218u;
    // NOP
    // 0x34021c: 0x0  nop
    ctx->pc = 0x34021cu;
    // NOP
    // 0x340220: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x340220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x340224: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x340224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x340228: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x340228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x34022c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34022cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x340230: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x340230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x340234: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x340234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x340238: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x340238u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34023c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34023cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x340240: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x340240u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x340244: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x340244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x340248: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x340248u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x34024c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x34024cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x340250: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x340250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x340254: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x340254u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x340258: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x340258u;
    SET_GPR_U32(ctx, 31, 0x340260u);
    ctx->pc = 0x34025Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340258u;
    // 0x34025c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x340258u, 0x340260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340260u;
label_340260:
    // 0x340260: 0x8f85a1e0  lw          $a1, -0x5E20($gp)
    ctx->pc = 0x340260u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x340264: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x340264u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x340268: 0x2783a1e4  addiu       $v1, $gp, -0x5E1C
    ctx->pc = 0x340268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x34026c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34026cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x340270: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x340270u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x340274: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x340274u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x340278: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x340278u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x34027c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x34027cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x340280: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x340280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x340284: 0x8c450278  lw          $a1, 0x278($v0)
    ctx->pc = 0x340284u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 632)));
    // 0x340288: 0xc0b9090  jal         func_2E4240
    ctx->pc = 0x340288u;
    SET_GPR_U32(ctx, 31, 0x340290u);
    ctx->pc = 0x34028Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340288u;
    // 0x34028c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E4240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E4240u, 0x340288u, 0x340290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340290u;
label_340290:
    // 0x340290: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x340290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x340294: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x340294u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x340298: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x340298u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34029c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34029cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3402a0: 0x3e00008  jr          $ra
    ctx->pc = 0x3402A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3402A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3402A0u;
        // 0x3402a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3402A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3402A8u;
    // 0x3402a8: 0x0  nop
    ctx->pc = 0x3402a8u;
    // NOP
    // 0x3402ac: 0x0  nop
    ctx->pc = 0x3402acu;
    // NOP
    ctx->pc = 0x3402b0u;
}
