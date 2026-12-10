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

// Function: sub_001397D0
// Address: 0x1397d0 - 0x139ee0
void sub_001397D0_0x1397d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001397D0_0x1397d0");
#endif

    switch (ctx->pc) {
        case 0x1397f4u: goto label_1397f4;
        case 0x139820u: goto label_139820;
        case 0x139834u: goto label_139834;
        case 0x139880u: goto label_139880;
        case 0x139888u: goto label_139888;
        case 0x139890u: goto label_139890;
        case 0x139898u: goto label_139898;
        case 0x1398ccu: goto label_1398cc;
        case 0x1398d4u: goto label_1398d4;
        case 0x1398e4u: goto label_1398e4;
        case 0x1398ecu: goto label_1398ec;
        case 0x1398f4u: goto label_1398f4;
        case 0x1398fcu: goto label_1398fc;
        case 0x139948u: goto label_139948;
        case 0x1399c0u: goto label_1399c0;
        case 0x139a00u: goto label_139a00;
        case 0x139a08u: goto label_139a08;
        case 0x139a14u: goto label_139a14;
        case 0x139a80u: goto label_139a80;
        case 0x139a88u: goto label_139a88;
        case 0x139abcu: goto label_139abc;
        case 0x139ac4u: goto label_139ac4;
        case 0x139ac8u: goto label_139ac8;
        case 0x139ad0u: goto label_139ad0;
        case 0x139ae8u: goto label_139ae8;
        case 0x139af0u: goto label_139af0;
        case 0x139b18u: goto label_139b18;
        case 0x139b20u: goto label_139b20;
        case 0x139b48u: goto label_139b48;
        case 0x139b68u: goto label_139b68;
        case 0x139b78u: goto label_139b78;
        case 0x139c38u: goto label_139c38;
        case 0x139d7cu: goto label_139d7c;
        case 0x139dd8u: goto label_139dd8;
        case 0x139e20u: goto label_139e20;
        case 0x139e2cu: goto label_139e2c;
        case 0x139e48u: goto label_139e48;
        case 0x139e64u: goto label_139e64;
        case 0x139e6cu: goto label_139e6c;
        case 0x139e78u: goto label_139e78;
        case 0x139e80u: goto label_139e80;
        case 0x139e88u: goto label_139e88;
        case 0x139e94u: goto label_139e94;
        case 0x139ebcu: goto label_139ebc;
        default: break;
    }

    ctx->pc = 0x1397d0u;

    // 0x1397d0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1397d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1397d4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1397d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1397d8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1397d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1397dc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1397dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1397e0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1397e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1397e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1397e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1397e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1397e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1397ec: 0xc048468  jal         func_1211A0
    ctx->pc = 0x1397ECu;
    SET_GPR_U32(ctx, 31, 0x1397F4u);
    ctx->pc = 0x1397F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1397ECu;
    // 0x1397f0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1211A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1211A0u, 0x1397ECu, 0x1397F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1397F4u;
label_1397f4:
    // 0x1397f4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1397f4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1397f8: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x1397f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x1397fc: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x1397fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139800: 0x8c44d68c  lw          $a0, -0x2974($v0)
    ctx->pc = 0x139800u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4DD68Cu));
    // 0x139804: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139808: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x139808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x13980c: 0x8c42d684  lw          $v0, -0x297C($v0)
    ctx->pc = 0x13980cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4DD684u));
    // 0x139810: 0xac64d68c  sw          $a0, -0x2974($v1)
    ctx->pc = 0x139810u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4DD68Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DD68Cu, _value); } while (0);
    // 0x139814: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x139814u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x139818: 0x10400184  beqz        $v0, . + 4 + (0x184 << 2)
    ctx->pc = 0x139818u;
    {
        const bool branch_taken_0x139818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13981Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139818u;
        // 0x13981c: 0x27b00070  addiu       $s0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139818) {
            ctx->pc = 0x139E2Cu;
            goto label_139e2c;
        }
    }
    ctx->pc = 0x139820u;
label_139820:
    // 0x139820: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139824: 0x8c42d684  lw          $v0, -0x297C($v0)
    ctx->pc = 0x139824u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4DD684u));
    // 0x139828: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x139828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x13982c: 0x14400186  bnez        $v0, . + 4 + (0x186 << 2)
    ctx->pc = 0x13982Cu;
    {
        const bool branch_taken_0x13982c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13982c) {
            ctx->pc = 0x139E48u;
            goto label_139e48;
        }
    }
    ctx->pc = 0x139834u;
label_139834:
    // 0x139834: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139838: 0x3c06004e  lui         $a2, 0x4E
    ctx->pc = 0x139838u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)78 << 16));
    // 0x13983c: 0x8c54d6d0  lw          $s4, -0x2930($v0)
    ctx->pc = 0x13983cu;
    SET_GPR_S32(ctx, 20, (int32_t)FAST_READ32(0x4DD6D0u));
    // 0x139840: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x139840u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
    // 0x139844: 0x24c6d110  addiu       $a2, $a2, -0x2EF0
    ctx->pc = 0x139844u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955280));
    // 0x139848: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x139848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13984c: 0x15113c  dsll32      $v0, $s5, 4
    ctx->pc = 0x13984cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 4));
    // 0x139850: 0x2113e  dsrl32      $v0, $v0, 4
    ctx->pc = 0x139850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 4));
    // 0x139854: 0x432825  or          $a1, $v0, $v1
    ctx->pc = 0x139854u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x139858: 0x14102b  sltu        $v0, $zero, $s4
    ctx->pc = 0x139858u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x13985c: 0x38530001  xori        $s3, $v0, 0x1
    ctx->pc = 0x13985cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x139860: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x139860u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x139864: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x139864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x139868: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x139868u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x13986c: 0xc29021  addu        $s2, $a2, $v0
    ctx->pc = 0x13986cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x139870: 0x12113c  dsll32      $v0, $s2, 4
    ctx->pc = 0x139870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 4));
    // 0x139874: 0x2113e  dsrl32      $v0, $v0, 4
    ctx->pc = 0x139874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 4));
    // 0x139878: 0xc040bf6  jal         func_102FD8
    ctx->pc = 0x139878u;
    SET_GPR_U32(ctx, 31, 0x139880u);
    ctx->pc = 0x13987Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139878u;
    // 0x13987c: 0x438825  or          $s1, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102FD8u, 0x139878u, 0x139880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139880u;
label_139880:
    // 0x139880: 0xc04eb58  jal         func_13AD60
    ctx->pc = 0x139880u;
    SET_GPR_U32(ctx, 31, 0x139888u);
    ctx->pc = 0x139884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139880u;
    // 0x139884: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13AD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13AD60u, 0x139880u, 0x139888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139888u;
label_139888:
    // 0x139888: 0xc04e91c  jal         func_13A470
    ctx->pc = 0x139888u;
    SET_GPR_U32(ctx, 31, 0x139890u);
    ctx->pc = 0x13988Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139888u;
    // 0x13988c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A470u, 0x139888u, 0x139890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139890u;
label_139890:
    // 0x139890: 0xc04ea1c  jal         func_13A870
    ctx->pc = 0x139890u;
    SET_GPR_U32(ctx, 31, 0x139898u);
    ctx->pc = 0x139894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139890u;
    // 0x139894: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A870u, 0x139890u, 0x139898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139898u;
label_139898:
    // 0x139898: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13989c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x13989cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1398a0: 0x9044d6b3  lbu         $a0, -0x294D($v0)
    ctx->pc = 0x1398a0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x4DD6B3u));
    // 0x1398a4: 0x50830013  beql        $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1398A4u;
    {
        const bool branch_taken_0x1398a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1398a4) {
            ctx->pc = 0x1398A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1398A4u;
            // 0x1398a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1398F4u;
            goto label_1398f4;
        }
    }
    ctx->pc = 0x1398ACu;
    // 0x1398ac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1398acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1398b0: 0x5082000c  beql        $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1398B0u;
    {
        const bool branch_taken_0x1398b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1398b0) {
            ctx->pc = 0x1398B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1398B0u;
            // 0x1398b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1398E4u;
            goto label_1398e4;
        }
    }
    ctx->pc = 0x1398B8u;
    // 0x1398b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1398b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1398bc: 0x50850003  beql        $a0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1398BCu;
    {
        const bool branch_taken_0x1398bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x1398bc) {
            ctx->pc = 0x1398C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1398BCu;
            // 0x1398c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1398CCu;
            goto label_1398cc;
        }
    }
    ctx->pc = 0x1398C4u;
    // 0x1398c4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1398C4u;
    {
        const bool branch_taken_0x1398c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1398c4) {
            ctx->pc = 0x139904u;
            goto label_139904;
        }
    }
    ctx->pc = 0x1398CCu;
label_1398cc:
    // 0x1398cc: 0xc04e7f4  jal         func_139FD0
    ctx->pc = 0x1398CCu;
    SET_GPR_U32(ctx, 31, 0x1398D4u);
    ctx->pc = 0x139FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139FD0u, 0x1398CCu, 0x1398D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1398D4u;
label_1398d4:
    // 0x1398d4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1398d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1398d8: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x1398d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x1398dc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1398DCu;
    {
        const bool branch_taken_0x1398dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1398E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1398DCu;
        // 0x1398e0: 0xa043d6b3  sb          $v1, -0x294D($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294956723), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1398dc) {
            ctx->pc = 0x139904u;
            goto label_139904;
        }
    }
    ctx->pc = 0x1398E4u;
label_1398e4:
    // 0x1398e4: 0xc04e7f4  jal         func_139FD0
    ctx->pc = 0x1398E4u;
    SET_GPR_U32(ctx, 31, 0x1398ECu);
    ctx->pc = 0x1398E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1398E4u;
    // 0x1398e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139FD0u, 0x1398E4u, 0x1398ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1398ECu;
label_1398ec:
    // 0x1398ec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1398ECu;
    {
        const bool branch_taken_0x1398ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1398ec) {
            ctx->pc = 0x139904u;
            goto label_139904;
        }
    }
    ctx->pc = 0x1398F4u;
label_1398f4:
    // 0x1398f4: 0xc04e7f4  jal         func_139FD0
    ctx->pc = 0x1398F4u;
    SET_GPR_U32(ctx, 31, 0x1398FCu);
    ctx->pc = 0x1398F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1398F4u;
    // 0x1398f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139FD0u, 0x1398F4u, 0x1398FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1398FCu;
label_1398fc:
    // 0x1398fc: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x1398fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139900: 0xa040d6b3  sb          $zero, -0x294D($v0)
    ctx->pc = 0x139900u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DD6B3u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4DD6B3u, _value); } while (0);
label_139904:
    // 0x139904: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139908: 0x9042d6b3  lbu         $v0, -0x294D($v0)
    ctx->pc = 0x139908u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4DD6B3u));
    // 0x13990c: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x13990Cu;
    {
        const bool branch_taken_0x13990c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13990c) {
            ctx->pc = 0x1399ECu;
            goto label_1399ec;
        }
    }
    ctx->pc = 0x139914u;
    // 0x139914: 0x1418c0  sll         $v1, $s4, 3
    ctx->pc = 0x139914u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x139918: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13991c: 0x741823  subu        $v1, $v1, $s4
    ctx->pc = 0x13991cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x139920: 0x2442d110  addiu       $v0, $v0, -0x2EF0
    ctx->pc = 0x139920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955280));
    // 0x139924: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x139924u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x139928: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x139928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13992c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13992cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x139930: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x139930u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x139934: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x139934u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139938: 0x24450050  addiu       $a1, $v0, 0x50
    ctx->pc = 0x139938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x13993c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x13993cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139940: 0xc040c32  jal         func_1030C8
    ctx->pc = 0x139940u;
    SET_GPR_U32(ctx, 31, 0x139948u);
    ctx->pc = 0x139944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139940u;
    // 0x139944: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1030C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1030C8u, 0x139940u, 0x139948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139948u;
label_139948:
    // 0x139948: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13994c: 0x9042d693  lbu         $v0, -0x296D($v0)
    ctx->pc = 0x13994cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4DD693u));
    // 0x139950: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x139950u;
    {
        const bool branch_taken_0x139950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x139950) {
            ctx->pc = 0x1399C0u;
            goto label_1399c0;
        }
    }
    ctx->pc = 0x139958u;
    // 0x139958: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13995c: 0x8c42d6f8  lw          $v0, -0x2908($v0)
    ctx->pc = 0x13995cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4DD6F8u));
    // 0x139960: 0x18400017  blez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x139960u;
    {
        const bool branch_taken_0x139960 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x139960) {
            ctx->pc = 0x1399C0u;
            goto label_1399c0;
        }
    }
    ctx->pc = 0x139968u;
    // 0x139968: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13996c: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x13996cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x139970: 0x904ad670  lbu         $t2, -0x2990($v0)
    ctx->pc = 0x139970u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)FAST_READ8(0x4DD670u));
    // 0x139974: 0x24a5d320  addiu       $a1, $a1, -0x2CE0
    ctx->pc = 0x139974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955808));
    // 0x139978: 0x5213c  dsll32      $a0, $a1, 4
    ctx->pc = 0x139978u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 4));
    // 0x13997c: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x13997cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
    // 0x139980: 0x4213e  dsrl32      $a0, $a0, 4
    ctx->pc = 0x139980u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 4));
    // 0x139984: 0x3c06004e  lui         $a2, 0x4E
    ctx->pc = 0x139984u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)78 << 16));
    // 0x139988: 0x835825  or          $t3, $a0, $v1
    ctx->pc = 0x139988u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x13998c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x13998cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139990: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x139990u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x139994: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x139994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139998: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x139998u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13999c: 0xa16a0030  sb          $t2, 0x30($t3)
    ctx->pc = 0x13999cu;
    WRITE8(ADD32(GPR_U32(ctx, 11), 48), (uint8_t)GPR_U32(ctx, 10));
    // 0x1399a0: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x1399a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x1399a4: 0x90c6d671  lbu         $a2, -0x298F($a2)
    ctx->pc = 0x1399a4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x4DD671u));
    // 0x1399a8: 0xa1660031  sb          $a2, 0x31($t3)
    ctx->pc = 0x1399a8u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 49), (uint8_t)GPR_U32(ctx, 6));
    // 0x1399ac: 0x9063d672  lbu         $v1, -0x298E($v1)
    ctx->pc = 0x1399acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4DD672u));
    // 0x1399b0: 0xa1630032  sb          $v1, 0x32($t3)
    ctx->pc = 0x1399b0u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 50), (uint8_t)GPR_U32(ctx, 3));
    // 0x1399b4: 0x8c46d6f8  lw          $a2, -0x2908($v0)
    ctx->pc = 0x1399b4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4DD6F8u));
    // 0x1399b8: 0xc040c32  jal         func_1030C8
    ctx->pc = 0x1399B8u;
    SET_GPR_U32(ctx, 31, 0x1399C0u);
    ctx->pc = 0x1399BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1399B8u;
    // 0x1399bc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1030C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1030C8u, 0x1399B8u, 0x1399C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1399C0u;
label_1399c0:
    // 0x1399c0: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x1399c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x1399c4: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x1399c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x1399c8: 0xa060d670  sb          $zero, -0x2990($v1)
    ctx->pc = 0x1399c8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DD670u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4DD670u, _value); } while (0);
    // 0x1399cc: 0xa040d671  sb          $zero, -0x298F($v0)
    ctx->pc = 0x1399ccu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DD671u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4DD671u, _value); } while (0);
    // 0x1399d0: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x1399d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x1399d4: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x1399d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x1399d8: 0xa060d672  sb          $zero, -0x298E($v1)
    ctx->pc = 0x1399d8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DD672u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4DD672u, _value); } while (0);
    // 0x1399dc: 0xa040d673  sb          $zero, -0x298D($v0)
    ctx->pc = 0x1399dcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DD673u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4DD673u, _value); } while (0);
    // 0x1399e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1399e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1399e4: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x1399e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x1399e8: 0xa043d693  sb          $v1, -0x296D($v0)
    ctx->pc = 0x1399e8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4DD693u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4DD693u, _value); } while (0);
label_1399ec:
    // 0x1399ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1399ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1399f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1399f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1399f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1399f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1399f8: 0xc040c58  jal         func_103160
    ctx->pc = 0x1399F8u;
    SET_GPR_U32(ctx, 31, 0x139A00u);
    ctx->pc = 0x1399FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1399F8u;
    // 0x1399fc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103160u, 0x1399F8u, 0x139A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139A00u;
label_139a00:
    // 0x139a00: 0xc040bfe  jal         func_102FF8
    ctx->pc = 0x139A00u;
    SET_GPR_U32(ctx, 31, 0x139A08u);
    ctx->pc = 0x139A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139A00u;
    // 0x139a04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102FF8u, 0x139A00u, 0x139A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139A08u;
label_139a08:
    // 0x139a08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x139a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139a0c: 0xc040464  jal         func_101190
    ctx->pc = 0x139A0Cu;
    SET_GPR_U32(ctx, 31, 0x139A14u);
    ctx->pc = 0x139A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139A0Cu;
    // 0x139a10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101190u, 0x139A0Cu, 0x139A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139A14u;
label_139a14:
    // 0x139a14: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x139a14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x139a18: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x139a18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x139a1c: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x139a1cu;
    SET_GPR_S32(ctx, 7, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x139a20: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x139a20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x139a24: 0x24a58a90  addiu       $a1, $a1, -0x7570
    ctx->pc = 0x139a24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937232));
    // 0x139a28: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139a28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139a2c: 0xac67d688  sw          $a3, -0x2978($v1)
    ctx->pc = 0x139a2cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4DD688u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DD688u, _value); } while (0);
    // 0x139a30: 0x8c46d680  lw          $a2, -0x2980($v0)
    ctx->pc = 0x139a30u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4DD680u));
    // 0x139a34: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139a34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139a38: 0x8c44d684  lw          $a0, -0x297C($v0)
    ctx->pc = 0x139a38u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4DD684u));
    // 0x139a3c: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x139a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x139a40: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x139a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x139a44: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x139a44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x139a48: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x139a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x139a4c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x139a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x139a50: 0x10800104  beqz        $a0, . + 4 + (0x104 << 2)
    ctx->pc = 0x139A50u;
    {
        const bool branch_taken_0x139a50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x139A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139A50u;
        // 0x139a54: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139a50) {
            ctx->pc = 0x139E64u;
            goto label_139e64;
        }
    }
    ctx->pc = 0x139A58u;
    // 0x139a58: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x139a58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x139a5c: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x139a5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x139a60: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x139a60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x139a64: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x139A64u;
    {
        const bool branch_taken_0x139a64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x139a64) {
            ctx->pc = 0x139A68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x139A64u;
            // 0x139a68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x139A80u;
            goto label_139a80;
        }
    }
    ctx->pc = 0x139A6Cu;
    // 0x139a6c: 0x9483000c  lhu         $v1, 0xC($a0)
    ctx->pc = 0x139a6cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x139a70: 0x94a2000c  lhu         $v0, 0xC($a1)
    ctx->pc = 0x139a70u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x139a74: 0x50620002  beql        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x139A74u;
    {
        const bool branch_taken_0x139a74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x139a74) {
            ctx->pc = 0x139A78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x139A74u;
            // 0x139a78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x139A80u;
            goto label_139a80;
        }
    }
    ctx->pc = 0x139A7Cu;
    // 0x139a7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x139a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_139a80:
    // 0x139a80: 0x544000fa  bnel        $v0, $zero, . + 4 + (0xFA << 2)
    ctx->pc = 0x139A80u;
    {
        const bool branch_taken_0x139a80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x139a80) {
            ctx->pc = 0x139A84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x139A80u;
            // 0x139a84: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x139E6Cu;
            goto label_139e6c;
        }
    }
    ctx->pc = 0x139A88u;
label_139a88:
    // 0x139a88: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139a88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139a8c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x139a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x139a90: 0x9044d692  lbu         $a0, -0x296E($v0)
    ctx->pc = 0x139a90u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x4DD692u));
    // 0x139a94: 0x1083002a  beq         $a0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x139A94u;
    {
        const bool branch_taken_0x139a94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x139a94) {
            ctx->pc = 0x139B40u;
            goto label_139b40;
        }
    }
    ctx->pc = 0x139A9Cu;
    // 0x139a9c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x139a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x139aa0: 0x1082001d  beq         $a0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x139AA0u;
    {
        const bool branch_taken_0x139aa0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x139aa0) {
            ctx->pc = 0x139B18u;
            goto label_139b18;
        }
    }
    ctx->pc = 0x139AA8u;
    // 0x139aa8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x139aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x139aac: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x139AACu;
    {
        const bool branch_taken_0x139aac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x139aac) {
            ctx->pc = 0x139ABCu;
            goto label_139abc;
        }
    }
    ctx->pc = 0x139AB4u;
    // 0x139ab4: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x139AB4u;
    {
        const bool branch_taken_0x139ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139ab4) {
            ctx->pc = 0x139B40u;
            goto label_139b40;
        }
    }
    ctx->pc = 0x139ABCu;
label_139abc:
    // 0x139abc: 0xc0517c8  jal         func_145F20
    ctx->pc = 0x139ABCu;
    SET_GPR_U32(ctx, 31, 0x139AC4u);
    ctx->pc = 0x145F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F20u, 0x139ABCu, 0x139AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139AC4u;
label_139ac4:
    // 0x139ac4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x139ac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_139ac8:
    // 0x139ac8: 0xc0517c8  jal         func_145F20
    ctx->pc = 0x139AC8u;
    SET_GPR_U32(ctx, 31, 0x139AD0u);
    ctx->pc = 0x145F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F20u, 0x139AC8u, 0x139AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139AD0u;
label_139ad0:
    // 0x139ad0: 0x0  nop
    ctx->pc = 0x139ad0u;
    // NOP
    // 0x139ad4: 0x0  nop
    ctx->pc = 0x139ad4u;
    // NOP
    // 0x139ad8: 0x0  nop
    ctx->pc = 0x139ad8u;
    // NOP
    // 0x139adc: 0x0  nop
    ctx->pc = 0x139adcu;
    // NOP
    // 0x139ae0: 0x1202fff9  beq         $s0, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x139AE0u;
    {
        const bool branch_taken_0x139ae0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x139ae0) {
            ctx->pc = 0x139AC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_139ac8;
        }
    }
    ctx->pc = 0x139AE8u;
label_139ae8:
    // 0x139ae8: 0xc0517c8  jal         func_145F20
    ctx->pc = 0x139AE8u;
    SET_GPR_U32(ctx, 31, 0x139AF0u);
    ctx->pc = 0x145F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F20u, 0x139AE8u, 0x139AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139AF0u;
label_139af0:
    // 0x139af0: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x139af0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x139af4: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x139af4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x139af8: 0x8c84d694  lw          $a0, -0x296C($a0)
    ctx->pc = 0x139af8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4DD694u));
    // 0x139afc: 0x9063d691  lbu         $v1, -0x296F($v1)
    ctx->pc = 0x139afcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4DD691u));
    // 0x139b00: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x139b00u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x139b04: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x139b04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x139b08: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x139B08u;
    {
        const bool branch_taken_0x139b08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x139b08) {
            ctx->pc = 0x139AE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_139ae8;
        }
    }
    ctx->pc = 0x139B10u;
    // 0x139b10: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x139B10u;
    {
        const bool branch_taken_0x139b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139b10) {
            ctx->pc = 0x139B40u;
            goto label_139b40;
        }
    }
    ctx->pc = 0x139B18u;
label_139b18:
    // 0x139b18: 0xc0517c8  jal         func_145F20
    ctx->pc = 0x139B18u;
    SET_GPR_U32(ctx, 31, 0x139B20u);
    ctx->pc = 0x145F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F20u, 0x139B18u, 0x139B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139B20u;
label_139b20:
    // 0x139b20: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x139b20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x139b24: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x139b24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x139b28: 0x8c84d694  lw          $a0, -0x296C($a0)
    ctx->pc = 0x139b28u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4DD694u));
    // 0x139b2c: 0x9063d691  lbu         $v1, -0x296F($v1)
    ctx->pc = 0x139b2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4DD691u));
    // 0x139b30: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x139b30u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x139b34: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x139b34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x139b38: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x139B38u;
    {
        const bool branch_taken_0x139b38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x139b38) {
            ctx->pc = 0x139B18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_139b18;
        }
    }
    ctx->pc = 0x139B40u;
label_139b40:
    // 0x139b40: 0xc0517c8  jal         func_145F20
    ctx->pc = 0x139B40u;
    SET_GPR_U32(ctx, 31, 0x139B48u);
    ctx->pc = 0x145F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F20u, 0x139B40u, 0x139B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139B48u;
label_139b48:
    // 0x139b48: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x139b48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x139b4c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x139b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x139b50: 0xac82d694  sw          $v0, -0x296C($a0)
    ctx->pc = 0x139b50u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4DD694u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DD694u, _value); } while (0);
    // 0x139b54: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139b54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139b58: 0x8c63d67c  lw          $v1, -0x2984($v1)
    ctx->pc = 0x139b58u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4DD67Cu));
    // 0x139b5c: 0x8c42d680  lw          $v0, -0x2980($v0)
    ctx->pc = 0x139b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4DD680u));
    // 0x139b60: 0x146200c5  bne         $v1, $v0, . + 4 + (0xC5 << 2)
    ctx->pc = 0x139B60u;
    {
        const bool branch_taken_0x139b60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x139b60) {
            ctx->pc = 0x139E78u;
            goto label_139e78;
        }
    }
    ctx->pc = 0x139B68u;
label_139b68:
    // 0x139b68: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139b68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139b6c: 0x8c42d678  lw          $v0, -0x2988($v0)
    ctx->pc = 0x139b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4DD678u));
    // 0x139b70: 0x544000c5  bnel        $v0, $zero, . + 4 + (0xC5 << 2)
    ctx->pc = 0x139B70u;
    {
        const bool branch_taken_0x139b70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x139b70) {
            ctx->pc = 0x139B74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x139B70u;
            // 0x139b74: 0x2443ffff  addiu       $v1, $v0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x139E88u;
            goto label_139e88;
        }
    }
    ctx->pc = 0x139B78u;
label_139b78:
    // 0x139b78: 0x3c031200  lui         $v1, 0x1200
    ctx->pc = 0x139b78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4608 << 16));
    // 0x139b7c: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139b80: 0xdc631000  ld          $v1, 0x1000($v1)
    ctx->pc = 0x139b80u;
    SET_GPR_U64(ctx, 3, runtime->Load64(rdram, ctx, 0x12001000u));
    // 0x139b84: 0x8c42d684  lw          $v0, -0x297C($v0)
    ctx->pc = 0x139b84u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4DD684u));
    // 0x139b88: 0x31b7a  dsrl        $v1, $v1, 13
    ctx->pc = 0x139b88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 13);
    // 0x139b8c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x139b8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x139b90: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x139b90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x139b94: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x139b94u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x139b98: 0xaf839ae8  sw          $v1, -0x6518($gp)
    ctx->pc = 0x139b98u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941416), GPR_U32(ctx, 3));
    // 0x139b9c: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x139b9cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x139ba0: 0x38640001  xori        $a0, $v1, 0x1
    ctx->pc = 0x139ba0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x139ba4: 0xaf849aec  sw          $a0, -0x6514($gp)
    ctx->pc = 0x139ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941420), GPR_U32(ctx, 4));
    // 0x139ba8: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x139ba8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x139bac: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x139BACu;
    {
        const bool branch_taken_0x139bac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x139bac) {
            ctx->pc = 0x139BC0u;
            goto label_139bc0;
        }
    }
    ctx->pc = 0x139BB4u;
    // 0x139bb4: 0x8f829ae0  lw          $v0, -0x6520($gp)
    ctx->pc = 0x139bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941408)));
    // 0x139bb8: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x139BB8u;
    {
        const bool branch_taken_0x139bb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x139bb8) {
            ctx->pc = 0x139C48u;
            goto label_139c48;
        }
    }
    ctx->pc = 0x139BC0u;
label_139bc0:
    // 0x139bc0: 0x1418c0  sll         $v1, $s4, 3
    ctx->pc = 0x139bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x139bc4: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139bc8: 0x741823  subu        $v1, $v1, $s4
    ctx->pc = 0x139bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x139bcc: 0x2442d110  addiu       $v0, $v0, -0x2EF0
    ctx->pc = 0x139bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955280));
    // 0x139bd0: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x139bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x139bd4: 0x8f859ae0  lw          $a1, -0x6520($gp)
    ctx->pc = 0x139bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941408)));
    // 0x139bd8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x139bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x139bdc: 0x3c062000  lui         $a2, 0x2000
    ctx->pc = 0x139bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)8192 << 16));
    // 0x139be0: 0x24420050  addiu       $v0, $v0, 0x50
    ctx->pc = 0x139be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x139be4: 0x24430060  addiu       $v1, $v0, 0x60
    ctx->pc = 0x139be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    // 0x139be8: 0x244200b0  addiu       $v0, $v0, 0xB0
    ctx->pc = 0x139be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
    // 0x139bec: 0x3193c  dsll32      $v1, $v1, 4
    ctx->pc = 0x139becu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 4));
    // 0x139bf0: 0x2113c  dsll32      $v0, $v0, 4
    ctx->pc = 0x139bf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 4));
    // 0x139bf4: 0x3193e  dsrl32      $v1, $v1, 4
    ctx->pc = 0x139bf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 4));
    // 0x139bf8: 0x2113e  dsrl32      $v0, $v0, 4
    ctx->pc = 0x139bf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 4));
    // 0x139bfc: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x139bfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x139c00: 0x14a000a4  bnez        $a1, . + 4 + (0xA4 << 2)
    ctx->pc = 0x139C00u;
    {
        const bool branch_taken_0x139c00 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x139C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139C00u;
        // 0x139c04: 0x461025  or          $v0, $v0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139c00) {
            ctx->pc = 0x139E94u;
            goto label_139e94;
        }
    }
    ctx->pc = 0x139C08u;
    // 0x139c08: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x139c08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x139c0c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x139c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x139c10: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x139c10u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x139c14: 0x4280a  movz        $a1, $zero, $a0
    ctx->pc = 0x139c14u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    // 0x139c18: 0x5303c  dsll32      $a2, $a1, 0
    ctx->pc = 0x139c18u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 0));
    // 0x139c1c: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x139c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x139c20: 0xdc85d6b8  ld          $a1, -0x2948($a0)
    ctx->pc = 0x139c20u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x4DD6B8u));
    // 0x139c24: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x139c24u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x139c28: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x139c28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x139c2c: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x139c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x139c30: 0xa6282d  daddu       $a1, $a1, $a2
    ctx->pc = 0x139c30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 6));
    // 0x139c34: 0xfc85d6c0  sd          $a1, -0x2940($a0)
    ctx->pc = 0x139c34u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4DD6C0u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x4DD6C0u, _value); } while (0);
label_139c38:
    // 0x139c38: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x139c38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x139c3c: 0xdc84d6c0  ld          $a0, -0x2940($a0)
    ctx->pc = 0x139c3cu;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x4DD6C0u));
    // 0x139c40: 0xfc440000  sd          $a0, 0x0($v0)
    ctx->pc = 0x139c40u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 4));
    // 0x139c44: 0xfc640000  sd          $a0, 0x0($v1)
    ctx->pc = 0x139c44u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 4));
label_139c48:
    // 0x139c48: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139c48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139c4c: 0x9042d6b0  lbu         $v0, -0x2950($v0)
    ctx->pc = 0x139c4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4DD6B0u));
    // 0x139c50: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x139C50u;
    {
        const bool branch_taken_0x139c50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x139c50) {
            ctx->pc = 0x139D54u;
            goto label_139d54;
        }
    }
    ctx->pc = 0x139C58u;
    // 0x139c58: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139c58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139c5c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x139c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x139c60: 0x8c49d684  lw          $t1, -0x297C($v0)
    ctx->pc = 0x139c60u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x4DD684u));
    // 0x139c64: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x139c64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x139c68: 0x9466d6ac  lhu         $a2, -0x2954($v1)
    ctx->pc = 0x139c68u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x4DD6ACu));
    // 0x139c6c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x139c6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x139c70: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139c70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139c74: 0x91290000  lbu         $t1, 0x0($t1)
    ctx->pc = 0x139c74u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x139c78: 0x8045d6b1  lb          $a1, -0x294F($v0)
    ctx->pc = 0x139c78u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x4DD6B1u));
    // 0x139c7c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x139c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x139c80: 0x9464d6ae  lhu         $a0, -0x2952($v1)
    ctx->pc = 0x139c80u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x4DD6AEu));
    // 0x139c84: 0xe9400a  movz        $t0, $a3, $t1
    ctx->pc = 0x139c84u;
    if (GPR_U64(ctx, 9) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 7));
    // 0x139c88: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139c88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139c8c: 0x8042d6b2  lb          $v0, -0x294E($v0)
    ctx->pc = 0x139c8cu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x4DD6B2u));
    // 0x139c90: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x139c90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x139c94: 0xc32821  addu        $a1, $a2, $v1
    ctx->pc = 0x139c94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x139c98: 0x481818  mult        $v1, $v0, $t0
    ctx->pc = 0x139c98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x139c9c: 0x30a60fff  andi        $a2, $a1, 0xFFF
    ctx->pc = 0x139c9cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4095);
    // 0x139ca0: 0x2405f000  addiu       $a1, $zero, -0x1000
    ctx->pc = 0x139ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
    // 0x139ca4: 0x2671004  sllv        $v0, $a3, $s3
    ctx->pc = 0x139ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 19) & 0x1F));
    // 0x139ca8: 0x834021  addu        $t0, $a0, $v1
    ctx->pc = 0x139ca8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x139cac: 0x96270018  lhu         $a3, 0x18($s1)
    ctx->pc = 0x139cacu;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x139cb0: 0x401027  not         $v0, $v0
    ctx->pc = 0x139cb0u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 2) | GPR_U64(ctx, 0)));
    // 0x139cb4: 0x304900ff  andi        $t1, $v0, 0xFF
    ctx->pc = 0x139cb4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x139cb8: 0x310407ff  andi        $a0, $t0, 0x7FF
    ctx->pc = 0x139cb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)2047);
    // 0x139cbc: 0x3c02ff80  lui         $v0, 0xFF80
    ctx->pc = 0x139cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65408 << 16));
    // 0x139cc0: 0x42300  sll         $a0, $a0, 12
    ctx->pc = 0x139cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 12));
    // 0x139cc4: 0x34430fff  ori         $v1, $v0, 0xFFF
    ctx->pc = 0x139cc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4095);
    // 0x139cc8: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x139cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x139ccc: 0x304207ff  andi        $v0, $v0, 0x7FF
    ctx->pc = 0x139cccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2047);
    // 0x139cd0: 0x3c08004e  lui         $t0, 0x4E
    ctx->pc = 0x139cd0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)78 << 16));
    // 0x139cd4: 0xe53824  and         $a3, $a3, $a1
    ctx->pc = 0x139cd4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 5));
    // 0x139cd8: 0x25300  sll         $t2, $v0, 12
    ctx->pc = 0x139cd8u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x139cdc: 0xe61025  or          $v0, $a3, $a2
    ctx->pc = 0x139cdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) | GPR_U64(ctx, 6));
    // 0x139ce0: 0xa6220018  sh          $v0, 0x18($s1)
    ctx->pc = 0x139ce0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 24), (uint16_t)GPR_U32(ctx, 2));
    // 0x139ce4: 0x1338c0  sll         $a3, $s3, 3
    ctx->pc = 0x139ce4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x139ce8: 0x8e2b0018  lw          $t3, 0x18($s1)
    ctx->pc = 0x139ce8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x139cec: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139cecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139cf0: 0x2442d110  addiu       $v0, $v0, -0x2EF0
    ctx->pc = 0x139cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955280));
    // 0x139cf4: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x139cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x139cf8: 0x3c07004e  lui         $a3, 0x4E
    ctx->pc = 0x139cf8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)78 << 16));
    // 0x139cfc: 0x1635824  and         $t3, $t3, $v1
    ctx->pc = 0x139cfcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x139d00: 0x1645825  or          $t3, $t3, $a0
    ctx->pc = 0x139d00u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 4));
    // 0x139d04: 0xae2b0018  sw          $t3, 0x18($s1)
    ctx->pc = 0x139d04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 11));
    // 0x139d08: 0x944b05d8  lhu         $t3, 0x5D8($v0)
    ctx->pc = 0x139d08u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 1496)));
    // 0x139d0c: 0x1655824  and         $t3, $t3, $a1
    ctx->pc = 0x139d0cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 5));
    // 0x139d10: 0x1665825  or          $t3, $t3, $a2
    ctx->pc = 0x139d10u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 6));
    // 0x139d14: 0xa44b05d8  sh          $t3, 0x5D8($v0)
    ctx->pc = 0x139d14u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 1496), (uint16_t)GPR_U32(ctx, 11));
    // 0x139d18: 0x8c4b05d8  lw          $t3, 0x5D8($v0)
    ctx->pc = 0x139d18u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1496)));
    // 0x139d1c: 0x1635824  and         $t3, $t3, $v1
    ctx->pc = 0x139d1cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x139d20: 0x1642025  or          $a0, $t3, $a0
    ctx->pc = 0x139d20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 11) | GPR_U64(ctx, 4));
    // 0x139d24: 0xac4405d8  sw          $a0, 0x5D8($v0)
    ctx->pc = 0x139d24u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1496), GPR_U32(ctx, 4));
    // 0x139d28: 0x944405c8  lhu         $a0, 0x5C8($v0)
    ctx->pc = 0x139d28u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 1480)));
    // 0x139d2c: 0x852024  and         $a0, $a0, $a1
    ctx->pc = 0x139d2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x139d30: 0x862025  or          $a0, $a0, $a2
    ctx->pc = 0x139d30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x139d34: 0xa44405c8  sh          $a0, 0x5C8($v0)
    ctx->pc = 0x139d34u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 1480), (uint16_t)GPR_U32(ctx, 4));
    // 0x139d38: 0x8c4405c8  lw          $a0, 0x5C8($v0)
    ctx->pc = 0x139d38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1480)));
    // 0x139d3c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x139d3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x139d40: 0x6a1825  or          $v1, $v1, $t2
    ctx->pc = 0x139d40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 10));
    // 0x139d44: 0xac4305c8  sw          $v1, 0x5C8($v0)
    ctx->pc = 0x139d44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1480), GPR_U32(ctx, 3));
    // 0x139d48: 0x9102d6b0  lbu         $v0, -0x2950($t0)
    ctx->pc = 0x139d48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 4294956720)));
    // 0x139d4c: 0x491024  and         $v0, $v0, $t1
    ctx->pc = 0x139d4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 9));
    // 0x139d50: 0xa0e2d6b0  sb          $v0, -0x2950($a3)
    ctx->pc = 0x139d50u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 4294956720), (uint8_t)GPR_U32(ctx, 2));
label_139d54:
    // 0x139d54: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139d54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139d58: 0x8c42d684  lw          $v0, -0x297C($v0)
    ctx->pc = 0x139d58u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4DD684u));
    // 0x139d5c: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x139d5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x139d60: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x139d60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x139d64: 0x50200005  beql        $at, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x139D64u;
    {
        const bool branch_taken_0x139d64 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x139d64) {
            ctx->pc = 0x139D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x139D64u;
            // 0x139d68: 0x24037f23  addiu       $v1, $zero, 0x7F23 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32547));
            ctx->in_delay_slot = false;
            ctx->pc = 0x139D7Cu;
            goto label_139d7c;
        }
    }
    ctx->pc = 0x139D6Cu;
    // 0x139d6c: 0xde430000  ld          $v1, 0x0($s2)
    ctx->pc = 0x139d6cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x139d70: 0x3c021200  lui         $v0, 0x1200
    ctx->pc = 0x139d70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4608 << 16));
    // 0x139d74: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x139D74u;
    {
        const bool branch_taken_0x139d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139D74u;
        // 0x139d78: 0xfc430000  sd          $v1, 0x0($v0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139d74) {
            ctx->pc = 0x139D84u;
            goto label_139d84;
        }
    }
    ctx->pc = 0x139D7Cu;
label_139d7c:
    // 0x139d7c: 0x3c021200  lui         $v0, 0x1200
    ctx->pc = 0x139d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4608 << 16));
    // 0x139d80: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x139d80u;
    runtime->Store64(rdram, ctx, 0x12000000u, GPR_U64(ctx, 3));
label_139d84:
    // 0x139d84: 0xde440008  ld          $a0, 0x8($s2)
    ctx->pc = 0x139d84u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x139d88: 0x3c031200  lui         $v1, 0x1200
    ctx->pc = 0x139d88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4608 << 16));
    // 0x139d8c: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139d90: 0xfc640020  sd          $a0, 0x20($v1)
    ctx->pc = 0x139d90u;
    runtime->Store64(rdram, ctx, 0x12000020u, GPR_U64(ctx, 4));
    // 0x139d94: 0xde440020  ld          $a0, 0x20($s2)
    ctx->pc = 0x139d94u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x139d98: 0xfc6400e0  sd          $a0, 0xE0($v1)
    ctx->pc = 0x139d98u;
    runtime->Store64(rdram, ctx, 0x120000E0u, GPR_U64(ctx, 4));
    // 0x139d9c: 0xfc6000d0  sd          $zero, 0xD0($v1)
    ctx->pc = 0x139d9cu;
    runtime->Store64(rdram, ctx, 0x120000D0u, GPR_U64(ctx, 0));
    // 0x139da0: 0xde440010  ld          $a0, 0x10($s2)
    ctx->pc = 0x139da0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x139da4: 0xfc640090  sd          $a0, 0x90($v1)
    ctx->pc = 0x139da4u;
    runtime->Store64(rdram, ctx, 0x12000090u, GPR_U64(ctx, 4));
    // 0x139da8: 0xde440018  ld          $a0, 0x18($s2)
    ctx->pc = 0x139da8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x139dac: 0xfc6400a0  sd          $a0, 0xA0($v1)
    ctx->pc = 0x139dacu;
    runtime->Store64(rdram, ctx, 0x120000A0u, GPR_U64(ctx, 4));
    // 0x139db0: 0xde440010  ld          $a0, 0x10($s2)
    ctx->pc = 0x139db0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x139db4: 0xfc640070  sd          $a0, 0x70($v1)
    ctx->pc = 0x139db4u;
    runtime->Store64(rdram, ctx, 0x12000070u, GPR_U64(ctx, 4));
    // 0x139db8: 0x8c42d684  lw          $v0, -0x297C($v0)
    ctx->pc = 0x139db8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4DD684u));
    // 0x139dbc: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x139dbcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x139dc0: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x139dc0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x139dc4: 0x50200004  beql        $at, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x139DC4u;
    {
        const bool branch_taken_0x139dc4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x139dc4) {
            ctx->pc = 0x139DC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x139DC4u;
            // 0x139dc8: 0xc6410018  lwc1        $f1, 0x18($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x139DD8u;
            goto label_139dd8;
        }
    }
    ctx->pc = 0x139DCCu;
    // 0x139dcc: 0xde420018  ld          $v0, 0x18($s2)
    ctx->pc = 0x139dccu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x139dd0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x139DD0u;
    {
        const bool branch_taken_0x139dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139DD0u;
        // 0x139dd4: 0xfc620080  sd          $v0, 0x80($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 128), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139dd0) {
            ctx->pc = 0x139E18u;
            goto label_139e18;
        }
    }
    ctx->pc = 0x139DD8u;
label_139dd8:
    // 0x139dd8: 0x3c02ff80  lui         $v0, 0xFF80
    ctx->pc = 0x139dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65408 << 16));
    // 0x139ddc: 0xc640001c  lwc1        $f0, 0x1C($s2)
    ctx->pc = 0x139ddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x139de0: 0x34420fff  ori         $v0, $v0, 0xFFF
    ctx->pc = 0x139de0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4095);
    // 0x139de4: 0xe7a10088  swc1        $f1, 0x88($sp)
    ctx->pc = 0x139de4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x139de8: 0x8fa40088  lw          $a0, 0x88($sp)
    ctx->pc = 0x139de8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x139dec: 0xe7a0008c  swc1        $f0, 0x8C($sp)
    ctx->pc = 0x139decu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 140), bits); }
    // 0x139df0: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x139df0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x139df4: 0x4227c  dsll32      $a0, $a0, 9
    ctx->pc = 0x139df4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 9));
    // 0x139df8: 0x4257e  dsrl32      $a0, $a0, 21
    ctx->pc = 0x139df8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 21));
    // 0x139dfc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x139dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x139e00: 0x308407ff  andi        $a0, $a0, 0x7FF
    ctx->pc = 0x139e00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2047);
    // 0x139e04: 0x42300  sll         $a0, $a0, 12
    ctx->pc = 0x139e04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 12));
    // 0x139e08: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x139e08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x139e0c: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x139e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    // 0x139e10: 0xdfa20088  ld          $v0, 0x88($sp)
    ctx->pc = 0x139e10u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x139e14: 0xfc620080  sd          $v0, 0x80($v1)
    ctx->pc = 0x139e14u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 128), GPR_U64(ctx, 2));
label_139e18:
    // 0x139e18: 0xc048434  jal         func_1210D0
    ctx->pc = 0x139E18u;
    SET_GPR_U32(ctx, 31, 0x139E20u);
    ctx->pc = 0x139E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139E18u;
    // 0x139e1c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1210D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1210D0u, 0x139E18u, 0x139E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139E20u;
label_139e20:
    // 0x139e20: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x139e20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x139e24: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x139E24u;
    {
        const bool branch_taken_0x139e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139E24u;
        // 0x139e28: 0xac73d6d4  sw          $s3, -0x292C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294956756), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139e24) {
            ctx->pc = 0x139EBCu;
            goto label_139ebc;
        }
    }
    ctx->pc = 0x139E2Cu;
label_139e2c:
    // 0x139e2c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x139e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x139e30: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139e30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139e34: 0x9063d690  lbu         $v1, -0x2970($v1)
    ctx->pc = 0x139e34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4DD690u));
    // 0x139e38: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x139e38u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x139e3c: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x139e3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x139e40: 0x1000fe77  b           . + 4 + (-0x189 << 2)
    ctx->pc = 0x139E40u;
    {
        const bool branch_taken_0x139e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139E40u;
        // 0x139e44: 0xa043d690  sb          $v1, -0x2970($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294956688), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139e40) {
            ctx->pc = 0x139820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_139820;
        }
    }
    ctx->pc = 0x139E48u;
label_139e48:
    // 0x139e48: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x139e48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x139e4c: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139e50: 0x8c63d6d0  lw          $v1, -0x2930($v1)
    ctx->pc = 0x139e50u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4DD6D0u));
    // 0x139e54: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x139e54u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x139e58: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x139e58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x139e5c: 0x1000fe75  b           . + 4 + (-0x18B << 2)
    ctx->pc = 0x139E5Cu;
    {
        const bool branch_taken_0x139e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139E5Cu;
        // 0x139e60: 0xac43d6d0  sw          $v1, -0x2930($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294956752), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139e5c) {
            ctx->pc = 0x139834u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_139834;
        }
    }
    ctx->pc = 0x139E64u;
label_139e64:
    // 0x139e64: 0x1000ff06  b           . + 4 + (-0xFA << 2)
    ctx->pc = 0x139E64u;
    {
        const bool branch_taken_0x139e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139E64u;
        // 0x139e68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139e64) {
            ctx->pc = 0x139A80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_139a80;
        }
    }
    ctx->pc = 0x139E6Cu;
label_139e6c:
    // 0x139e6c: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139e70: 0x1000ff05  b           . + 4 + (-0xFB << 2)
    ctx->pc = 0x139E70u;
    {
        const bool branch_taken_0x139e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139E70u;
        // 0x139e74: 0xac43d678  sw          $v1, -0x2988($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294956664), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139e70) {
            ctx->pc = 0x139A88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_139a88;
        }
    }
    ctx->pc = 0x139E78u;
label_139e78:
    // 0x139e78: 0xc04ee84  jal         func_13BA10
    ctx->pc = 0x139E78u;
    SET_GPR_U32(ctx, 31, 0x139E80u);
    ctx->pc = 0x13BA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13BA10u, 0x139E78u, 0x139E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139E80u;
label_139e80:
    // 0x139e80: 0x1000ff39  b           . + 4 + (-0xC7 << 2)
    ctx->pc = 0x139E80u;
    {
        const bool branch_taken_0x139e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139e80) {
            ctx->pc = 0x139B68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_139b68;
        }
    }
    ctx->pc = 0x139E88u;
label_139e88:
    // 0x139e88: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139e88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139e8c: 0x1000ff3a  b           . + 4 + (-0xC6 << 2)
    ctx->pc = 0x139E8Cu;
    {
        const bool branch_taken_0x139e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139E8Cu;
        // 0x139e90: 0xac43d678  sw          $v1, -0x2988($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294956664), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139e8c) {
            ctx->pc = 0x139B78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_139b78;
        }
    }
    ctx->pc = 0x139E94u;
label_139e94:
    // 0x139e94: 0x9f869af0  lwu         $a2, -0x6510($gp)
    ctx->pc = 0x139e94u;
    SET_GPR_ZE32(ctx, 6, READ32(ADD32(GPR_U32(ctx, 28), 4294941424)));
    // 0x139e98: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x139e98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x139e9c: 0x9f879af4  lwu         $a3, -0x650C($gp)
    ctx->pc = 0x139e9cu;
    SET_GPR_ZE32(ctx, 7, READ32(ADD32(GPR_U32(ctx, 28), 4294941428)));
    // 0x139ea0: 0xdc85d6b8  ld          $a1, -0x2948($a0)
    ctx->pc = 0x139ea0u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x4DD6B8u));
    // 0x139ea4: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x139ea4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x139ea8: 0xe63025  or          $a2, $a3, $a2
    ctx->pc = 0x139ea8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) | GPR_U64(ctx, 6));
    // 0x139eac: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x139eacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x139eb0: 0xa6282d  daddu       $a1, $a1, $a2
    ctx->pc = 0x139eb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 6));
    // 0x139eb4: 0x1000ff60  b           . + 4 + (-0xA0 << 2)
    ctx->pc = 0x139EB4u;
    {
        const bool branch_taken_0x139eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139EB4u;
        // 0x139eb8: 0xfc85d6c0  sd          $a1, -0x2940($a0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 4), 4294956736), GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139eb4) {
            ctx->pc = 0x139C38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_139c38;
        }
    }
    ctx->pc = 0x139EBCu;
label_139ebc:
    // 0x139ebc: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x139ebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x139ec0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x139ec0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x139ec4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x139ec4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x139ec8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x139ec8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x139ecc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x139eccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x139ed0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x139ed0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x139ed4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x139ed4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x139ed8: 0x3e00008  jr          $ra
    ctx->pc = 0x139ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x139EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139ED8u;
        // 0x139edc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139EE0u;
}
