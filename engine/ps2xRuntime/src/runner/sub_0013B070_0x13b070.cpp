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

// Function: sub_0013B070
// Address: 0x13b070 - 0x13b3f0
void sub_0013B070_0x13b070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B070_0x13b070");
#endif

    switch (ctx->pc) {
        case 0x13b100u: goto label_13b100;
        case 0x13b10cu: goto label_13b10c;
        case 0x13b174u: goto label_13b174;
        case 0x13b184u: goto label_13b184;
        case 0x13b1ccu: goto label_13b1cc;
        case 0x13b1e0u: goto label_13b1e0;
        case 0x13b208u: goto label_13b208;
        case 0x13b238u: goto label_13b238;
        case 0x13b24cu: goto label_13b24c;
        case 0x13b2d0u: goto label_13b2d0;
        case 0x13b2e0u: goto label_13b2e0;
        case 0x13b2f0u: goto label_13b2f0;
        case 0x13b300u: goto label_13b300;
        case 0x13b318u: goto label_13b318;
        case 0x13b328u: goto label_13b328;
        case 0x13b354u: goto label_13b354;
        case 0x13b370u: goto label_13b370;
        case 0x13b3acu: goto label_13b3ac;
        case 0x13b3b4u: goto label_13b3b4;
        default: break;
    }

    ctx->pc = 0x13b070u;

    // 0x13b070: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x13b070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x13b074: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13b074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13b078: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x13b078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x13b07c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x13b07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x13b080: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x13b080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x13b084: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x13b084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x13b088: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x13b088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x13b08c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x13b08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x13b090: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x13b090u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b094: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13b094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13b098: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13b098u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13b09c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13b09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13b0a0: 0x24848a90  addiu       $a0, $a0, -0x7570
    ctx->pc = 0x13b0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937232));
    // 0x13b0a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13b0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13b0a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13b0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13b0ac: 0x8c46d67c  lw          $a2, -0x2984($v0)
    ctx->pc = 0x13b0acu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4DD67Cu));
    // 0x13b0b0: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13b0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13b0b4: 0x8c43d680  lw          $v1, -0x2980($v0)
    ctx->pc = 0x13b0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4DD680u));
    // 0x13b0b8: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x13b0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x13b0bc: 0x462821  addu        $a1, $v0, $a2
    ctx->pc = 0x13b0bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x13b0c0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x13b0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x13b0c4: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x13b0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x13b0c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13b0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13b0cc: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x13b0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x13b0d0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x13b0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x13b0d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13b0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13b0d8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x13b0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x13b0dc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13b0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13b0e0: 0x838821  addu        $s1, $a0, $v1
    ctx->pc = 0x13b0e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x13b0e4: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x13b0e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x13b0e8: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x13b0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x13b0ec: 0x9634000c  lhu         $s4, 0xC($s1)
    ctx->pc = 0x13b0ecu;
    SET_GPR_ZE32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x13b0f0: 0x963e000e  lhu         $fp, 0xE($s1)
    ctx->pc = 0x13b0f0u;
    SET_GPR_ZE32(ctx, 30, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x13b0f4: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x13b0f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x13b0f8: 0xc050848  jal         func_142120
    ctx->pc = 0x13B0F8u;
    SET_GPR_U32(ctx, 31, 0x13B100u);
    ctx->pc = 0x13B0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B0F8u;
    // 0x13b0fc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142120u, 0x13B0F8u, 0x13B100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B100u;
label_13b100:
    // 0x13b100: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x13b100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x13b104: 0xc050848  jal         func_142120
    ctx->pc = 0x13B104u;
    SET_GPR_U32(ctx, 31, 0x13B10Cu);
    ctx->pc = 0x13B108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B104u;
    // 0x13b108: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142120u, 0x13B104u, 0x13B10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B10Cu;
label_13b10c:
    // 0x13b10c: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x13b10cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x13b110: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x13b110u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x13b114: 0x9613000c  lhu         $s3, 0xC($s0)
    ctx->pc = 0x13b114u;
    SET_GPR_ZE32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x13b118: 0x9612000e  lhu         $s2, 0xE($s0)
    ctx->pc = 0x13b118u;
    SET_GPR_ZE32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x13b11c: 0x96170010  lhu         $s7, 0x10($s0)
    ctx->pc = 0x13b11cu;
    SET_GPR_ZE32(ctx, 23, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x13b120: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x13b120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x13b124: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13b124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13b128: 0x9042d690  lbu         $v0, -0x2970($v0)
    ctx->pc = 0x13b128u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4DD690u));
    // 0x13b12c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x13b12cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x13b130: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x13b130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x13b134: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13b134u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13b138: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x13b138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x13b13c: 0x8c560018  lw          $s6, 0x18($v0)
    ctx->pc = 0x13b13cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x13b140: 0x6610003  bgez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x13B140u;
    {
        const bool branch_taken_0x13b140 = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x13B144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B140u;
        // 0x13b144: 0x138843  sra         $s1, $s3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b140) {
            ctx->pc = 0x13B150u;
            goto label_13b150;
        }
    }
    ctx->pc = 0x13B148u;
    // 0x13b148: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x13b148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x13b14c: 0x28843  sra         $s1, $v0, 1
    ctx->pc = 0x13b14cu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 1));
label_13b150:
    // 0x13b150: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x13B150u;
    {
        const bool branch_taken_0x13b150 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x13B154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B150u;
        // 0x13b154: 0x128043  sra         $s0, $s2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b150) {
            ctx->pc = 0x13B160u;
            goto label_13b160;
        }
    }
    ctx->pc = 0x13B158u;
    // 0x13b158: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x13b158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x13b15c: 0x28043  sra         $s0, $v0, 1
    ctx->pc = 0x13b15cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
label_13b160:
    // 0x13b160: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13b160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b164: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13b164u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b168: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x13b168u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b16c: 0xc040c14  jal         func_103050
    ctx->pc = 0x13B16Cu;
    SET_GPR_U32(ctx, 31, 0x13B174u);
    ctx->pc = 0x13B170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B16Cu;
    // 0x13b170: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103050u, 0x13B16Cu, 0x13B174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B174u;
label_13b174:
    // 0x13b174: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x13b174u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x13b178: 0x78458b00  lq          $a1, -0x7500($v0)
    ctx->pc = 0x13b178u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x358B00u));
    // 0x13b17c: 0xc040c7c  jal         func_1031F0
    ctx->pc = 0x13B17Cu;
    SET_GPR_U32(ctx, 31, 0x13B184u);
    ctx->pc = 0x13B180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B17Cu;
    // 0x13b180: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1031F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1031F0u, 0x13B17Cu, 0x13B184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B184u;
label_13b184:
    // 0x13b184: 0x6610003  bgez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x13B184u;
    {
        const bool branch_taken_0x13b184 = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x13B188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B184u;
        // 0x13b188: 0x131183  sra         $v0, $s3, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 19), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b184) {
            ctx->pc = 0x13B194u;
            goto label_13b194;
        }
    }
    ctx->pc = 0x13B18Cu;
    // 0x13b18c: 0x2662003f  addiu       $v0, $s3, 0x3F
    ctx->pc = 0x13b18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 63));
    // 0x13b190: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x13b190u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_13b194:
    // 0x13b194: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x13b194u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13b198: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13b198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b19c: 0x1612c2  srl         $v0, $s6, 11
    ctx->pc = 0x13b19cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 22), 11));
    // 0x13b1a0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13b1a0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13b1a4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13b1a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13b1a8: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x13b1a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x13b1ac: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x13b1acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x13b1b0: 0x2405004c  addiu       $a1, $zero, 0x4C
    ctx->pc = 0x13b1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x13b1b4: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x13b1b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x13b1b8: 0x17103c  dsll32      $v0, $s7, 0
    ctx->pc = 0x13b1b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) << (32 + 0));
    // 0x13b1bc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13b1bcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13b1c0: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x13b1c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x13b1c4: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13B1C4u;
    SET_GPR_U32(ctx, 31, 0x13B1CCu);
    ctx->pc = 0x13B1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B1C4u;
    // 0x13b1c8: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13B1C4u, 0x13B1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B1CCu;
label_13b1cc:
    // 0x13b1cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13b1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13b1d0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13b1d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b1d4: 0x2405004e  addiu       $a1, $zero, 0x4E
    ctx->pc = 0x13b1d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x13b1d8: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13B1D8u;
    SET_GPR_U32(ctx, 31, 0x13B1E0u);
    ctx->pc = 0x13B1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B1D8u;
    // 0x13b1dc: 0x2303c  dsll32      $a2, $v0, 0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13B1D8u, 0x13B1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B1E0u;
label_13b1e0:
    // 0x13b1e0: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x13b1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x13b1e4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13b1e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b1e8: 0x501823  subu        $v1, $v0, $s0
    ctx->pc = 0x13b1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x13b1ec: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x13b1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x13b1f0: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x13b1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x13b1f4: 0x3b100  sll         $s6, $v1, 4
    ctx->pc = 0x13b1f4u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x13b1f8: 0x2b900  sll         $s7, $v0, 4
    ctx->pc = 0x13b1f8u;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x13b1fc: 0x16103c  dsll32      $v0, $s6, 0
    ctx->pc = 0x13b1fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 0));
    // 0x13b200: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13B200u;
    SET_GPR_U32(ctx, 31, 0x13B208u);
    ctx->pc = 0x13B204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B200u;
    // 0x13b204: 0x2e23025  or          $a2, $s7, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 23) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13B200u, 0x13B208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B208u;
label_13b208:
    // 0x13b208: 0x2663ffff  addiu       $v1, $s3, -0x1
    ctx->pc = 0x13b208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x13b20c: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x13b20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x13b210: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x13b210u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x13b214: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13b214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13b218: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13b218u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13b21c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13b21cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13b220: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x13b220u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x13b224: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x13b224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x13b228: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x13b228u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13b22c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13b22cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b230: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13B230u;
    SET_GPR_U32(ctx, 31, 0x13B238u);
    ctx->pc = 0x13B234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B230u;
    // 0x13b234: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13B230u, 0x13B238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B238u;
label_13b238:
    // 0x13b238: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x13b238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x13b23c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13b23cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b240: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x13b240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x13b244: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13B244u;
    SET_GPR_U32(ctx, 31, 0x13B24Cu);
    ctx->pc = 0x13B248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B244u;
    // 0x13b248: 0x34463001  ori         $a2, $v0, 0x3001 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12289);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13B244u, 0x13B24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B24Cu;
label_13b24c:
    // 0x13b24c: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x13B24Cu;
    {
        const bool branch_taken_0x13b24c = (GPR_S64(ctx, 20) >= 0);
        ctx->pc = 0x13B250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B24Cu;
        // 0x13b250: 0x141183  sra         $v0, $s4, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 20), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b24c) {
            ctx->pc = 0x13B25Cu;
            goto label_13b25c;
        }
    }
    ctx->pc = 0x13B254u;
    // 0x13b254: 0x2682003f  addiu       $v0, $s4, 0x3F
    ctx->pc = 0x13b254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 63));
    // 0x13b258: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x13b258u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_13b25c:
    // 0x13b25c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x13b25cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13b260: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x13b260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x13b264: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x13b264u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x13b268: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13b268u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13b26c: 0x31bb8  dsll        $v1, $v1, 14
    ctx->pc = 0x13b26cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 14);
    // 0x13b270: 0x21182  srl         $v0, $v0, 6
    ctx->pc = 0x13b270u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 6));
    // 0x13b274: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13b274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13b278: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x13b278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x13b27c: 0x432025  or          $a0, $v0, $v1
    ctx->pc = 0x13b27cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x13b280: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x13b280u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x13b284: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13b284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13b288: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13b288u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13b28c: 0x21d38  dsll        $v1, $v0, 20
    ctx->pc = 0x13b28cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << 20);
    // 0x13b290: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x13b290u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x13b294: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x13b294u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x13b298: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13b298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13b29c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13b29cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13b2a0: 0x216b8  dsll        $v0, $v0, 26
    ctx->pc = 0x13b2a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 26);
    // 0x13b2a4: 0x432025  or          $a0, $v0, $v1
    ctx->pc = 0x13b2a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x13b2a8: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x13b2a8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x13b2ac: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13b2acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13b2b0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13b2b0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13b2b4: 0x21fb8  dsll        $v1, $v0, 30
    ctx->pc = 0x13b2b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << 30);
    // 0x13b2b8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x13b2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x13b2bc: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x13b2bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x13b2c0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13b2c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13b2c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13b2c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b2c8: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13B2C8u;
    SET_GPR_U32(ctx, 31, 0x13B2D0u);
    ctx->pc = 0x13B2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B2C8u;
    // 0x13b2cc: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13B2C8u, 0x13B2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B2D0u;
label_13b2d0:
    // 0x13b2d0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13b2d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b2d4: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x13b2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x13b2d8: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13B2D8u;
    SET_GPR_U32(ctx, 31, 0x13B2E0u);
    ctx->pc = 0x13B2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B2D8u;
    // 0x13b2dc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13B2D8u, 0x13B2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B2E0u;
label_13b2e0:
    // 0x13b2e0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13b2e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b2e4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x13b2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x13b2e8: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13B2E8u;
    SET_GPR_U32(ctx, 31, 0x13B2F0u);
    ctx->pc = 0x13B2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B2E8u;
    // 0x13b2ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13B2E8u, 0x13B2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B2F0u;
label_13b2f0:
    // 0x13b2f0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13b2f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b2f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13b2f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b2f8: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13B2F8u;
    SET_GPR_U32(ctx, 31, 0x13B300u);
    ctx->pc = 0x13B2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B2F8u;
    // 0x13b2fc: 0x24060116  addiu       $a2, $zero, 0x116 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 278));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13B2F8u, 0x13B300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B300u;
label_13b300:
    // 0x13b300: 0x34028080  ori         $v0, $zero, 0x8080
    ctx->pc = 0x13b300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32896);
    // 0x13b304: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13b304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b308: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x13b308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x13b30c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x13b30cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13b310: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13B310u;
    SET_GPR_U32(ctx, 31, 0x13B318u);
    ctx->pc = 0x13B314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B310u;
    // 0x13b314: 0x34468000  ori         $a2, $v0, 0x8000 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13B310u, 0x13B318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B318u;
label_13b318:
    // 0x13b318: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13b318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b31c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x13b31cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13b320: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13B320u;
    SET_GPR_U32(ctx, 31, 0x13B328u);
    ctx->pc = 0x13B324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B320u;
    // 0x13b324: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13B320u, 0x13B328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B328u;
label_13b328:
    // 0x13b328: 0x26c2fff8  addiu       $v0, $s6, -0x8
    ctx->pc = 0x13b328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967288));
    // 0x13b32c: 0x26e3fff8  addiu       $v1, $s7, -0x8
    ctx->pc = 0x13b32cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967288));
    // 0x13b330: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13b330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13b334: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x13b334u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x13b338: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13b338u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13b33c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13b33cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13b340: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x13b340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x13b344: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13b344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b348: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x13b348u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13b34c: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13B34Cu;
    SET_GPR_U32(ctx, 31, 0x13B354u);
    ctx->pc = 0x13B350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B34Cu;
    // 0x13b350: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13B34Cu, 0x13B354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B354u;
label_13b354:
    // 0x13b354: 0x1e1100  sll         $v0, $fp, 4
    ctx->pc = 0x13b354u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 4));
    // 0x13b358: 0x141900  sll         $v1, $s4, 4
    ctx->pc = 0x13b358u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x13b35c: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x13b35cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x13b360: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13b360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b364: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x13b364u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13b368: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13B368u;
    SET_GPR_U32(ctx, 31, 0x13B370u);
    ctx->pc = 0x13B36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B368u;
    // 0x13b36c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13B368u, 0x13B370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B370u;
label_13b370:
    // 0x13b370: 0x26020800  addiu       $v0, $s0, 0x800
    ctx->pc = 0x13b370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 2048));
    // 0x13b374: 0x26230800  addiu       $v1, $s1, 0x800
    ctx->pc = 0x13b374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 2048));
    // 0x13b378: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x13b378u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x13b37c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x13b37cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x13b380: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x13b380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x13b384: 0x2463fff8  addiu       $v1, $v1, -0x8
    ctx->pc = 0x13b384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
    // 0x13b388: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13b388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13b38c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x13b38cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x13b390: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13b390u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13b394: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13b394u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13b398: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x13b398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x13b39c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13b39cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b3a0: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x13b3a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13b3a4: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13B3A4u;
    SET_GPR_U32(ctx, 31, 0x13B3ACu);
    ctx->pc = 0x13B3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B3A4u;
    // 0x13b3a8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13B3A4u, 0x13B3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B3ACu;
label_13b3ac:
    // 0x13b3ac: 0xc040c82  jal         func_103208
    ctx->pc = 0x13B3ACu;
    SET_GPR_U32(ctx, 31, 0x13B3B4u);
    ctx->pc = 0x13B3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B3ACu;
    // 0x13b3b0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103208u, 0x13B3ACu, 0x13B3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B3B4u;
label_13b3b4:
    // 0x13b3b4: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x13b3b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x13b3b8: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x13b3b8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x13b3bc: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x13b3bcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x13b3c0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x13b3c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13b3c4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x13b3c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13b3c8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13b3c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13b3cc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13b3ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13b3d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13b3d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13b3d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13b3d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13b3d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13b3d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13b3dc: 0x3e00008  jr          $ra
    ctx->pc = 0x13B3DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B3DCu;
        // 0x13b3e0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B3DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B3E4u;
    // 0x13b3e4: 0x0  nop
    ctx->pc = 0x13b3e4u;
    // NOP
    // 0x13b3e8: 0x0  nop
    ctx->pc = 0x13b3e8u;
    // NOP
    // 0x13b3ec: 0x0  nop
    ctx->pc = 0x13b3ecu;
    // NOP
    ctx->pc = 0x13b3f0u;
}
