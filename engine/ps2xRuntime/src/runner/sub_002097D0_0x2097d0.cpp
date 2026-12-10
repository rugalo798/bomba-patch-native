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

// Function: sub_002097D0
// Address: 0x2097d0 - 0x209980
void sub_002097D0_0x2097d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002097D0_0x2097d0");
#endif

    switch (ctx->pc) {
        case 0x209818u: goto label_209818;
        case 0x20982cu: goto label_20982c;
        case 0x209840u: goto label_209840;
        case 0x209860u: goto label_209860;
        case 0x2098a4u: goto label_2098a4;
        case 0x2098c0u: goto label_2098c0;
        case 0x2098d4u: goto label_2098d4;
        case 0x2098e8u: goto label_2098e8;
        case 0x209908u: goto label_209908;
        case 0x209950u: goto label_209950;
        default: break;
    }

    ctx->pc = 0x2097d0u;

    // 0x2097d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2097d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2097d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2097d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2097d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2097d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2097dc: 0x90870000  lbu         $a3, 0x0($a0)
    ctx->pc = 0x2097dcu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2097e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2097e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2097e4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2097e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2097e8: 0x50e4003a  beql        $a3, $a0, . + 4 + (0x3A << 2)
    ctx->pc = 0x2097E8u;
    {
        const bool branch_taken_0x2097e8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 4));
        if (branch_taken_0x2097e8) {
            ctx->pc = 0x2097ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2097E8u;
            // 0x2097ec: 0x82020003  lb          $v0, 0x3($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2098D4u;
            goto label_2098d4;
        }
    }
    ctx->pc = 0x2097F0u;
    // 0x2097f0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2097f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2097f4: 0x10e30032  beq         $a3, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x2097F4u;
    {
        const bool branch_taken_0x2097f4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x2097f4) {
            ctx->pc = 0x2098C0u;
            goto label_2098c0;
        }
    }
    ctx->pc = 0x2097FCu;
    // 0x2097fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2097fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x209800: 0x50e3000a  beql        $a3, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x209800u;
    {
        const bool branch_taken_0x209800 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x209800) {
            ctx->pc = 0x209804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209800u;
            // 0x209804: 0x82020003  lb          $v0, 0x3($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20982Cu;
            goto label_20982c;
        }
    }
    ctx->pc = 0x209808u;
    // 0x209808: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x209808u;
    {
        const bool branch_taken_0x209808 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x209808) {
            ctx->pc = 0x209818u;
            goto label_209818;
        }
    }
    ctx->pc = 0x209810u;
    // 0x209810: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x209810u;
    {
        const bool branch_taken_0x209810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209810u;
        // 0x209814: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209810) {
            ctx->pc = 0x209968u;
            goto label_209968;
        }
    }
    ctx->pc = 0x209818u;
label_209818:
    // 0x209818: 0x14a60052  bne         $a1, $a2, . + 4 + (0x52 << 2)
    ctx->pc = 0x209818u;
    {
        const bool branch_taken_0x209818 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x209818) {
            ctx->pc = 0x209964u;
            goto label_209964;
        }
    }
    ctx->pc = 0x209820u;
    // 0x209820: 0xa2000003  sb          $zero, 0x3($s0)
    ctx->pc = 0x209820u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x209824: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x209824u;
    {
        const bool branch_taken_0x209824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209824u;
        // 0x209828: 0xa2030000  sb          $v1, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209824) {
            ctx->pc = 0x209964u;
            goto label_209964;
        }
    }
    ctx->pc = 0x20982Cu;
label_20982c:
    // 0x20982c: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x20982cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x209830: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x209830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x209834: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x209834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x209838: 0xc0b2e3c  jal         func_2CB8F0
    ctx->pc = 0x209838u;
    SET_GPR_U32(ctx, 31, 0x209840u);
    ctx->pc = 0x20983Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209838u;
    // 0x20983c: 0xa2020003  sb          $v0, 0x3($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB8F0u, 0x209838u, 0x209840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209840u;
label_209840:
    // 0x209840: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x209840u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x209844: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x209844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x209848: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x209848u;
    {
        const bool branch_taken_0x209848 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x209848) {
            ctx->pc = 0x209860u;
            goto label_209860;
        }
    }
    ctx->pc = 0x209850u;
    // 0x209850: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x209850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x209854: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x209854u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x209858: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x209858u;
    {
        const bool branch_taken_0x209858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20985Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209858u;
        // 0x20985c: 0x82030003  lb          $v1, 0x3($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209858) {
            ctx->pc = 0x209868u;
            goto label_209868;
        }
    }
    ctx->pc = 0x209860u;
label_209860:
    // 0x209860: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x209860u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x209864: 0x82030003  lb          $v1, 0x3($s0)
    ctx->pc = 0x209864u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
label_209868:
    // 0x209868: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x209868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x20986c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x20986cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x209870: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x209870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209874: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x209874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x209878: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x209878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x20987c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x20987cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x209880: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x209880u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x209884: 0x0  nop
    ctx->pc = 0x209884u;
    // NOP
    // 0x209888: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x209888u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x20988c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x20988cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x209890: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x209890u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x209894: 0x0  nop
    ctx->pc = 0x209894u;
    // NOP
    // 0x209898: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->pc = 0x209898u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x20989c: 0xc082918  jal         func_20A460
    ctx->pc = 0x20989Cu;
    SET_GPR_U32(ctx, 31, 0x2098A4u);
    ctx->pc = 0x2098A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20989Cu;
    // 0x2098a0: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x20989Cu, 0x2098A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2098A4u;
label_2098a4:
    // 0x2098a4: 0x82030003  lb          $v1, 0x3($s0)
    ctx->pc = 0x2098a4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x2098a8: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x2098a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2098ac: 0x1460002d  bnez        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x2098ACu;
    {
        const bool branch_taken_0x2098ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2098ac) {
            ctx->pc = 0x209964u;
            goto label_209964;
        }
    }
    ctx->pc = 0x2098B4u;
    // 0x2098b4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2098b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2098b8: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x2098B8u;
    {
        const bool branch_taken_0x2098b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2098BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2098B8u;
        // 0x2098bc: 0xa2030000  sb          $v1, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2098b8) {
            ctx->pc = 0x209964u;
            goto label_209964;
        }
    }
    ctx->pc = 0x2098C0u;
label_2098c0:
    // 0x2098c0: 0x10a60028  beq         $a1, $a2, . + 4 + (0x28 << 2)
    ctx->pc = 0x2098C0u;
    {
        const bool branch_taken_0x2098c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x2098c0) {
            ctx->pc = 0x209964u;
            goto label_209964;
        }
    }
    ctx->pc = 0x2098C8u;
    // 0x2098c8: 0xa2000003  sb          $zero, 0x3($s0)
    ctx->pc = 0x2098c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x2098cc: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2098CCu;
    {
        const bool branch_taken_0x2098cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2098D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2098CCu;
        // 0x2098d0: 0xa2040000  sb          $a0, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2098cc) {
            ctx->pc = 0x209964u;
            goto label_209964;
        }
    }
    ctx->pc = 0x2098D4u;
label_2098d4:
    // 0x2098d4: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2098d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2098d8: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x2098d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2098dc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2098dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2098e0: 0xc0b2e3c  jal         func_2CB8F0
    ctx->pc = 0x2098E0u;
    SET_GPR_U32(ctx, 31, 0x2098E8u);
    ctx->pc = 0x2098E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2098E0u;
    // 0x2098e4: 0xa2020003  sb          $v0, 0x3($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB8F0u, 0x2098E0u, 0x2098E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2098E8u;
label_2098e8:
    // 0x2098e8: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x2098e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2098ec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2098ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2098f0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2098F0u;
    {
        const bool branch_taken_0x2098f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2098f0) {
            ctx->pc = 0x209908u;
            goto label_209908;
        }
    }
    ctx->pc = 0x2098F8u;
    // 0x2098f8: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x2098f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x2098fc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2098fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x209900: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x209900u;
    {
        const bool branch_taken_0x209900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209900u;
        // 0x209904: 0x3c0240a0  lui         $v0, 0x40A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209900) {
            ctx->pc = 0x209910u;
            goto label_209910;
        }
    }
    ctx->pc = 0x209908u;
label_209908:
    // 0x209908: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x209908u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20990c: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x20990cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
label_209910:
    // 0x209910: 0x82030003  lb          $v1, 0x3($s0)
    ctx->pc = 0x209910u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x209914: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x209914u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x209918: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x209918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20991c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x20991cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x209920: 0x46030881  sub.s       $f2, $f1, $f3
    ctx->pc = 0x209920u;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x209924: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x209924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x209928: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x209928u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20992c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x20992cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x209930: 0x0  nop
    ctx->pc = 0x209930u;
    // NOP
    // 0x209934: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x209934u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x209938: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x209938u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x20993c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x20993cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x209940: 0x0  nop
    ctx->pc = 0x209940u;
    // NOP
    // 0x209944: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x209944u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x209948: 0xc082918  jal         func_20A460
    ctx->pc = 0x209948u;
    SET_GPR_U32(ctx, 31, 0x209950u);
    ctx->pc = 0x20994Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209948u;
    // 0x20994c: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x209948u, 0x209950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209950u;
label_209950:
    // 0x209950: 0x82030003  lb          $v1, 0x3($s0)
    ctx->pc = 0x209950u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x209954: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x209954u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x209958: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x209958u;
    {
        const bool branch_taken_0x209958 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x209958) {
            ctx->pc = 0x209964u;
            goto label_209964;
        }
    }
    ctx->pc = 0x209960u;
    // 0x209960: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x209960u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
label_209964:
    // 0x209964: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x209964u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_209968:
    // 0x209968: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x209968u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20996c: 0x3e00008  jr          $ra
    ctx->pc = 0x20996Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x209970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20996Cu;
        // 0x209970: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20996Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x209974u;
    // 0x209974: 0x0  nop
    ctx->pc = 0x209974u;
    // NOP
    // 0x209978: 0x0  nop
    ctx->pc = 0x209978u;
    // NOP
    // 0x20997c: 0x0  nop
    ctx->pc = 0x20997cu;
    // NOP
    ctx->pc = 0x209980u;
}
