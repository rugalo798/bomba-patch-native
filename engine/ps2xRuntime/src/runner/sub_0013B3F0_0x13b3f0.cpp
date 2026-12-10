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

// Function: sub_0013B3F0
// Address: 0x13b3f0 - 0x13b770
void sub_0013B3F0_0x13b3f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B3F0_0x13b3f0");
#endif

    switch (ctx->pc) {
        case 0x13b498u: goto label_13b498;
        case 0x13b4a4u: goto label_13b4a4;
        case 0x13b4f4u: goto label_13b4f4;
        case 0x13b504u: goto label_13b504;
        case 0x13b54cu: goto label_13b54c;
        case 0x13b560u: goto label_13b560;
        case 0x13b588u: goto label_13b588;
        case 0x13b5b8u: goto label_13b5b8;
        case 0x13b5ccu: goto label_13b5cc;
        case 0x13b650u: goto label_13b650;
        case 0x13b660u: goto label_13b660;
        case 0x13b670u: goto label_13b670;
        case 0x13b680u: goto label_13b680;
        case 0x13b698u: goto label_13b698;
        case 0x13b6a8u: goto label_13b6a8;
        case 0x13b6d4u: goto label_13b6d4;
        case 0x13b6f0u: goto label_13b6f0;
        case 0x13b72cu: goto label_13b72c;
        case 0x13b734u: goto label_13b734;
        default: break;
    }

    ctx->pc = 0x13b3f0u;

    // 0x13b3f0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x13b3f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x13b3f4: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x13b3f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x13b3f8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x13b3f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x13b3fc: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13b3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13b400: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x13b400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x13b404: 0x24a58a90  addiu       $a1, $a1, -0x7570
    ctx->pc = 0x13b404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937232));
    // 0x13b408: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x13b408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x13b40c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x13b40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x13b410: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x13b410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x13b414: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x13b414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x13b418: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x13b418u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b41c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13b41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13b420: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13b420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13b424: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13b424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13b428: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13b428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13b42c: 0x8c47d67c  lw          $a3, -0x2984($v0)
    ctx->pc = 0x13b42cu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x4DD67Cu));
    // 0x13b430: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13b430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13b434: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x13b434u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x13b438: 0x8c44d680  lw          $a0, -0x2980($v0)
    ctx->pc = 0x13b438u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294956672)));
    // 0x13b43c: 0x673021  addu        $a2, $v1, $a3
    ctx->pc = 0x13b43cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x13b440: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x13b440u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x13b444: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x13b444u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x13b448: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13b448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13b44c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x13b44cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x13b450: 0x9042d690  lbu         $v0, -0x2970($v0)
    ctx->pc = 0x13b450u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294956688)));
    // 0x13b454: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13b454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13b458: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x13b458u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x13b45c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13b45cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13b460: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x13b460u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x13b464: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13b464u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x13b468: 0xa48821  addu        $s1, $a1, $a0
    ctx->pc = 0x13b468u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x13b46c: 0xa38021  addu        $s0, $a1, $v1
    ctx->pc = 0x13b46cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x13b470: 0x96340006  lhu         $s4, 0x6($s1)
    ctx->pc = 0x13b470u;
    SET_GPR_ZE32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x13b474: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x13b474u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x13b478: 0x96360008  lhu         $s6, 0x8($s1)
    ctx->pc = 0x13b478u;
    SET_GPR_ZE32(ctx, 22, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x13b47c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x13b47cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x13b480: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13b480u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13b484: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x13b484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x13b488: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x13b488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x13b48c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x13b48cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b490: 0xc050848  jal         func_142120
    ctx->pc = 0x13B490u;
    SET_GPR_U32(ctx, 31, 0x13B498u);
    ctx->pc = 0x13B494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B490u;
    // 0x13b494: 0x7fa200d0  sq          $v0, 0xD0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142120u, 0x13B490u, 0x13B498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B498u;
label_13b498:
    // 0x13b498: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x13b498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x13b49c: 0xc050848  jal         func_142120
    ctx->pc = 0x13B49Cu;
    SET_GPR_U32(ctx, 31, 0x13B4A4u);
    ctx->pc = 0x13B4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B49Cu;
    // 0x13b4a0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142120u, 0x13B49Cu, 0x13B4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B4A4u;
label_13b4a4:
    // 0x13b4a4: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x13b4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x13b4a8: 0x9622000a  lhu         $v0, 0xA($s1)
    ctx->pc = 0x13b4a8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x13b4ac: 0x9613000c  lhu         $s3, 0xC($s0)
    ctx->pc = 0x13b4acu;
    SET_GPR_ZE32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x13b4b0: 0x8e1e001c  lw          $fp, 0x1C($s0)
    ctx->pc = 0x13b4b0u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x13b4b4: 0x9612000e  lhu         $s2, 0xE($s0)
    ctx->pc = 0x13b4b4u;
    SET_GPR_ZE32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x13b4b8: 0x96170010  lhu         $s7, 0x10($s0)
    ctx->pc = 0x13b4b8u;
    SET_GPR_ZE32(ctx, 23, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x13b4bc: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x13b4bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x13b4c0: 0x6610003  bgez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x13B4C0u;
    {
        const bool branch_taken_0x13b4c0 = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x13B4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B4C0u;
        // 0x13b4c4: 0x138843  sra         $s1, $s3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b4c0) {
            ctx->pc = 0x13B4D0u;
            goto label_13b4d0;
        }
    }
    ctx->pc = 0x13B4C8u;
    // 0x13b4c8: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x13b4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x13b4cc: 0x28843  sra         $s1, $v0, 1
    ctx->pc = 0x13b4ccu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 1));
label_13b4d0:
    // 0x13b4d0: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x13B4D0u;
    {
        const bool branch_taken_0x13b4d0 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x13B4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B4D0u;
        // 0x13b4d4: 0x128043  sra         $s0, $s2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b4d0) {
            ctx->pc = 0x13B4E0u;
            goto label_13b4e0;
        }
    }
    ctx->pc = 0x13B4D8u;
    // 0x13b4d8: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x13b4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x13b4dc: 0x28043  sra         $s0, $v0, 1
    ctx->pc = 0x13b4dcu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
label_13b4e0:
    // 0x13b4e0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13b4e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b4e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13b4e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b4e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x13b4e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b4ec: 0xc040c14  jal         func_103050
    ctx->pc = 0x13B4ECu;
    SET_GPR_U32(ctx, 31, 0x13B4F4u);
    ctx->pc = 0x13B4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B4ECu;
    // 0x13b4f0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103050u, 0x13B4ECu, 0x13B4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B4F4u;
label_13b4f4:
    // 0x13b4f4: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x13b4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x13b4f8: 0x78458af0  lq          $a1, -0x7510($v0)
    ctx->pc = 0x13b4f8u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x358AF0u));
    // 0x13b4fc: 0xc040c7c  jal         func_1031F0
    ctx->pc = 0x13B4FCu;
    SET_GPR_U32(ctx, 31, 0x13B504u);
    ctx->pc = 0x13B500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B4FCu;
    // 0x13b500: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1031F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1031F0u, 0x13B4FCu, 0x13B504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B504u;
label_13b504:
    // 0x13b504: 0x6610003  bgez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x13B504u;
    {
        const bool branch_taken_0x13b504 = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x13B508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B504u;
        // 0x13b508: 0x131183  sra         $v0, $s3, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 19), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b504) {
            ctx->pc = 0x13B514u;
            goto label_13b514;
        }
    }
    ctx->pc = 0x13B50Cu;
    // 0x13b50c: 0x2662003f  addiu       $v0, $s3, 0x3F
    ctx->pc = 0x13b50cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 63));
    // 0x13b510: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x13b510u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_13b514:
    // 0x13b514: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x13b514u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13b518: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13b518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b51c: 0x1e12c2  srl         $v0, $fp, 11
    ctx->pc = 0x13b51cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 30), 11));
    // 0x13b520: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13b520u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13b524: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13b524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13b528: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x13b528u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x13b52c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x13b52cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x13b530: 0x2405004c  addiu       $a1, $zero, 0x4C
    ctx->pc = 0x13b530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x13b534: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x13b534u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x13b538: 0x17103c  dsll32      $v0, $s7, 0
    ctx->pc = 0x13b538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) << (32 + 0));
    // 0x13b53c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13b53cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13b540: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x13b540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x13b544: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13B544u;
    SET_GPR_U32(ctx, 31, 0x13B54Cu);
    ctx->pc = 0x13B548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B544u;
    // 0x13b548: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13B544u, 0x13B54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B54Cu;
label_13b54c:
    // 0x13b54c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13b54cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13b550: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13b550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b554: 0x2405004e  addiu       $a1, $zero, 0x4E
    ctx->pc = 0x13b554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x13b558: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13B558u;
    SET_GPR_U32(ctx, 31, 0x13B560u);
    ctx->pc = 0x13B55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B558u;
    // 0x13b55c: 0x2303c  dsll32      $a2, $v0, 0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13B558u, 0x13B560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B560u;
label_13b560:
    // 0x13b560: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x13b560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x13b564: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13b564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b568: 0x501823  subu        $v1, $v0, $s0
    ctx->pc = 0x13b568u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x13b56c: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x13b56cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x13b570: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x13b570u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x13b574: 0x3b900  sll         $s7, $v1, 4
    ctx->pc = 0x13b574u;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x13b578: 0x2f100  sll         $fp, $v0, 4
    ctx->pc = 0x13b578u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x13b57c: 0x17103c  dsll32      $v0, $s7, 0
    ctx->pc = 0x13b57cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) << (32 + 0));
    // 0x13b580: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13B580u;
    SET_GPR_U32(ctx, 31, 0x13B588u);
    ctx->pc = 0x13B584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B580u;
    // 0x13b584: 0x3c23025  or          $a2, $fp, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 30) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13B580u, 0x13B588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B588u;
label_13b588:
    // 0x13b588: 0x2663ffff  addiu       $v1, $s3, -0x1
    ctx->pc = 0x13b588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x13b58c: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x13b58cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x13b590: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x13b590u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x13b594: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13b594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13b598: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13b598u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13b59c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13b59cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13b5a0: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x13b5a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x13b5a4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x13b5a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x13b5a8: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x13b5a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13b5ac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13b5acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b5b0: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13B5B0u;
    SET_GPR_U32(ctx, 31, 0x13B5B8u);
    ctx->pc = 0x13B5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B5B0u;
    // 0x13b5b4: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13B5B0u, 0x13B5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B5B8u;
label_13b5b8:
    // 0x13b5b8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x13b5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x13b5bc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13b5bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b5c0: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x13b5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x13b5c4: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13B5C4u;
    SET_GPR_U32(ctx, 31, 0x13B5CCu);
    ctx->pc = 0x13B5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B5C4u;
    // 0x13b5c8: 0x34463001  ori         $a2, $v0, 0x3001 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12289);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13B5C4u, 0x13B5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B5CCu;
label_13b5cc:
    // 0x13b5cc: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x13B5CCu;
    {
        const bool branch_taken_0x13b5cc = (GPR_S64(ctx, 20) >= 0);
        ctx->pc = 0x13B5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B5CCu;
        // 0x13b5d0: 0x141183  sra         $v0, $s4, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 20), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b5cc) {
            ctx->pc = 0x13B5DCu;
            goto label_13b5dc;
        }
    }
    ctx->pc = 0x13B5D4u;
    // 0x13b5d4: 0x2682003f  addiu       $v0, $s4, 0x3F
    ctx->pc = 0x13b5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 63));
    // 0x13b5d8: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x13b5d8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_13b5dc:
    // 0x13b5dc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x13b5dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13b5e0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x13b5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x13b5e4: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x13b5e4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x13b5e8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13b5e8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13b5ec: 0x31bb8  dsll        $v1, $v1, 14
    ctx->pc = 0x13b5ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 14);
    // 0x13b5f0: 0x21182  srl         $v0, $v0, 6
    ctx->pc = 0x13b5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 6));
    // 0x13b5f4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13b5f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13b5f8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x13b5f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x13b5fc: 0x432025  or          $a0, $v0, $v1
    ctx->pc = 0x13b5fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x13b600: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x13b600u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x13b604: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13b604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13b608: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13b608u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13b60c: 0x21d38  dsll        $v1, $v0, 20
    ctx->pc = 0x13b60cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << 20);
    // 0x13b610: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x13b610u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x13b614: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x13b614u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x13b618: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13b618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13b61c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13b61cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13b620: 0x216b8  dsll        $v0, $v0, 26
    ctx->pc = 0x13b620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 26);
    // 0x13b624: 0x432025  or          $a0, $v0, $v1
    ctx->pc = 0x13b624u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x13b628: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x13b628u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x13b62c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13b62cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13b630: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13b630u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13b634: 0x21fb8  dsll        $v1, $v0, 30
    ctx->pc = 0x13b634u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << 30);
    // 0x13b638: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x13b638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x13b63c: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x13b63cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x13b640: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13b640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13b644: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13b644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b648: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13B648u;
    SET_GPR_U32(ctx, 31, 0x13B650u);
    ctx->pc = 0x13B64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B648u;
    // 0x13b64c: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13B648u, 0x13B650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B650u;
label_13b650:
    // 0x13b650: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13b650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b654: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x13b654u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x13b658: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13B658u;
    SET_GPR_U32(ctx, 31, 0x13B660u);
    ctx->pc = 0x13B65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B658u;
    // 0x13b65c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13B658u, 0x13B660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B660u;
label_13b660:
    // 0x13b660: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13b660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b664: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x13b664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x13b668: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13B668u;
    SET_GPR_U32(ctx, 31, 0x13B670u);
    ctx->pc = 0x13B66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B668u;
    // 0x13b66c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13B668u, 0x13B670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B670u;
label_13b670:
    // 0x13b670: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13b670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b674: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13b674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b678: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13B678u;
    SET_GPR_U32(ctx, 31, 0x13B680u);
    ctx->pc = 0x13B67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B678u;
    // 0x13b67c: 0x24060116  addiu       $a2, $zero, 0x116 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 278));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13B678u, 0x13B680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B680u;
label_13b680:
    // 0x13b680: 0x34028080  ori         $v0, $zero, 0x8080
    ctx->pc = 0x13b680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32896);
    // 0x13b684: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13b684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b688: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x13b688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x13b68c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x13b68cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13b690: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13B690u;
    SET_GPR_U32(ctx, 31, 0x13B698u);
    ctx->pc = 0x13B694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B690u;
    // 0x13b694: 0x34460080  ori         $a2, $v0, 0x80 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13B690u, 0x13B698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B698u;
label_13b698:
    // 0x13b698: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13b698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b69c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x13b69cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13b6a0: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13B6A0u;
    SET_GPR_U32(ctx, 31, 0x13B6A8u);
    ctx->pc = 0x13B6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B6A0u;
    // 0x13b6a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13B6A0u, 0x13B6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B6A8u;
label_13b6a8:
    // 0x13b6a8: 0x26e2fff8  addiu       $v0, $s7, -0x8
    ctx->pc = 0x13b6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967288));
    // 0x13b6ac: 0x27c3fff8  addiu       $v1, $fp, -0x8
    ctx->pc = 0x13b6acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967288));
    // 0x13b6b0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13b6b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13b6b4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x13b6b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x13b6b8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13b6b8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13b6bc: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13b6bcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13b6c0: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x13b6c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x13b6c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13b6c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b6c8: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x13b6c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13b6cc: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13B6CCu;
    SET_GPR_U32(ctx, 31, 0x13B6D4u);
    ctx->pc = 0x13B6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B6CCu;
    // 0x13b6d0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13B6CCu, 0x13B6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B6D4u;
label_13b6d4:
    // 0x13b6d4: 0x161100  sll         $v0, $s6, 4
    ctx->pc = 0x13b6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
    // 0x13b6d8: 0x141900  sll         $v1, $s4, 4
    ctx->pc = 0x13b6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x13b6dc: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x13b6dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x13b6e0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13b6e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b6e4: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x13b6e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13b6e8: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13B6E8u;
    SET_GPR_U32(ctx, 31, 0x13B6F0u);
    ctx->pc = 0x13B6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B6E8u;
    // 0x13b6ec: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13B6E8u, 0x13B6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B6F0u;
label_13b6f0:
    // 0x13b6f0: 0x26020800  addiu       $v0, $s0, 0x800
    ctx->pc = 0x13b6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 2048));
    // 0x13b6f4: 0x26230800  addiu       $v1, $s1, 0x800
    ctx->pc = 0x13b6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 2048));
    // 0x13b6f8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x13b6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x13b6fc: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x13b6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x13b700: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x13b700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x13b704: 0x2463fff8  addiu       $v1, $v1, -0x8
    ctx->pc = 0x13b704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
    // 0x13b708: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13b708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13b70c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x13b70cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x13b710: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13b710u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13b714: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13b714u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13b718: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x13b718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x13b71c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13b71cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b720: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x13b720u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13b724: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13B724u;
    SET_GPR_U32(ctx, 31, 0x13B72Cu);
    ctx->pc = 0x13B728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B724u;
    // 0x13b728: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13B724u, 0x13B72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B72Cu;
label_13b72c:
    // 0x13b72c: 0xc040c82  jal         func_103208
    ctx->pc = 0x13B72Cu;
    SET_GPR_U32(ctx, 31, 0x13B734u);
    ctx->pc = 0x13B730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B72Cu;
    // 0x13b730: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103208u, 0x13B72Cu, 0x13B734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B734u;
label_13b734:
    // 0x13b734: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x13b734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x13b738: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x13b738u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x13b73c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x13b73cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x13b740: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x13b740u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13b744: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x13b744u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13b748: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13b748u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13b74c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13b74cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13b750: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13b750u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13b754: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13b754u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13b758: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13b758u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13b75c: 0x3e00008  jr          $ra
    ctx->pc = 0x13B75Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B75Cu;
        // 0x13b760: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B75Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B764u;
    // 0x13b764: 0x0  nop
    ctx->pc = 0x13b764u;
    // NOP
    // 0x13b768: 0x0  nop
    ctx->pc = 0x13b768u;
    // NOP
    // 0x13b76c: 0x0  nop
    ctx->pc = 0x13b76cu;
    // NOP
    ctx->pc = 0x13b770u;
}
