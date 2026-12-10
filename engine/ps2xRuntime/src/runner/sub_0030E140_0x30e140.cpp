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

// Function: sub_0030E140
// Address: 0x30e140 - 0x30e360
void sub_0030E140_0x30e140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030E140_0x30e140");
#endif

    switch (ctx->pc) {
        case 0x30e174u: goto label_30e174;
        case 0x30e194u: goto label_30e194;
        case 0x30e1bcu: goto label_30e1bc;
        case 0x30e1d0u: goto label_30e1d0;
        case 0x30e1dcu: goto label_30e1dc;
        case 0x30e1f4u: goto label_30e1f4;
        case 0x30e200u: goto label_30e200;
        case 0x30e210u: goto label_30e210;
        case 0x30e21cu: goto label_30e21c;
        case 0x30e234u: goto label_30e234;
        case 0x30e2a0u: goto label_30e2a0;
        case 0x30e2acu: goto label_30e2ac;
        case 0x30e2e8u: goto label_30e2e8;
        case 0x30e2f8u: goto label_30e2f8;
        case 0x30e320u: goto label_30e320;
        case 0x30e328u: goto label_30e328;
        case 0x30e330u: goto label_30e330;
        default: break;
    }

    ctx->pc = 0x30e140u;

    // 0x30e140: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x30e140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x30e144: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x30e144u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e148: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x30e148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x30e14c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x30e14cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x30e150: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x30e150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x30e154: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x30e154u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e158: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x30e158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x30e15c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30e15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x30e160: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x30e160u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x30e164: 0x8c90003c  lw          $s0, 0x3C($a0)
    ctx->pc = 0x30e164u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x30e168: 0x26120074  addiu       $s2, $s0, 0x74
    ctx->pc = 0x30e168u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
    // 0x30e16c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30e16cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e170: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x30e170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_30e174:
    // 0x30e174: 0x8c820074  lw          $v0, 0x74($a0)
    ctx->pc = 0x30e174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 116)));
    // 0x30e178: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x30E178u;
    {
        const bool branch_taken_0x30e178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x30e178) {
            ctx->pc = 0x30E17Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30E178u;
            // 0x30e17c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30E194u;
            goto label_30e194;
        }
    }
    ctx->pc = 0x30E180u;
    // 0x30e180: 0x51180  sll         $v0, $a1, 6
    ctx->pc = 0x30e180u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x30e184: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x30e184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30e188: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x30e188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x30e18c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x30E18Cu;
    {
        const bool branch_taken_0x30e18c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E18Cu;
        // 0x30e190: 0x24520074  addiu       $s2, $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 116));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e18c) {
            ctx->pc = 0x30E1A4u;
            goto label_30e1a4;
        }
    }
    ctx->pc = 0x30E194u;
label_30e194:
    // 0x30e194: 0x28a2000a  slti        $v0, $a1, 0xA
    ctx->pc = 0x30e194u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x30e198: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x30E198u;
    {
        const bool branch_taken_0x30e198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30E19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E198u;
        // 0x30e19c: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e198) {
            ctx->pc = 0x30E174u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30e174;
        }
    }
    ctx->pc = 0x30E1A0u;
    // 0x30e1a0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x30e1a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30e1a4:
    // 0x30e1a4: 0x10600060  beqz        $v1, . + 4 + (0x60 << 2)
    ctx->pc = 0x30E1A4u;
    {
        const bool branch_taken_0x30e1a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x30e1a4) {
            ctx->pc = 0x30E328u;
            goto label_30e328;
        }
    }
    ctx->pc = 0x30E1ACu;
    // 0x30e1ac: 0x92460004  lbu         $a2, 0x4($s2)
    ctx->pc = 0x30e1acu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x30e1b0: 0x27a4007c  addiu       $a0, $sp, 0x7C
    ctx->pc = 0x30e1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x30e1b4: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x30E1B4u;
    SET_GPR_U32(ctx, 31, 0x30E1BCu);
    ctx->pc = 0x30E1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E1B4u;
    // 0x30e1b8: 0x27a50078  addiu       $a1, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x30E1B4u, 0x30E1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E1BCu;
label_30e1bc:
    // 0x30e1bc: 0x27b10060  addiu       $s1, $sp, 0x60
    ctx->pc = 0x30e1bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x30e1c0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x30e1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x30e1c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30e1c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e1c8: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x30E1C8u;
    SET_GPR_U32(ctx, 31, 0x30E1D0u);
    ctx->pc = 0x30E1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E1C8u;
    // 0x30e1cc: 0x27a60074  addiu       $a2, $sp, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x30E1C8u, 0x30E1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E1D0u;
label_30e1d0:
    // 0x30e1d0: 0x92450004  lbu         $a1, 0x4($s2)
    ctx->pc = 0x30e1d0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x30e1d4: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x30E1D4u;
    SET_GPR_U32(ctx, 31, 0x30E1DCu);
    ctx->pc = 0x30E1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E1D4u;
    // 0x30e1d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x30E1D4u, 0x30E1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E1DCu;
label_30e1dc:
    // 0x30e1dc: 0x92420005  lbu         $v0, 0x5($s2)
    ctx->pc = 0x30e1dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x30e1e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30e1e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e1e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x30e1e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e1e8: 0x38420010  xori        $v0, $v0, 0x10
    ctx->pc = 0x30e1e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)16);
    // 0x30e1ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30E1ECu;
    SET_GPR_U32(ctx, 31, 0x30E1F4u);
    ctx->pc = 0x30E1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E1ECu;
    // 0x30e1f0: 0x2302b  sltu        $a2, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30E1ECu, 0x30E1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E1F4u;
label_30e1f4:
    // 0x30e1f4: 0xc7ad0078  lwc1        $f13, 0x78($sp)
    ctx->pc = 0x30e1f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x30e1f8: 0xc0c8fb4  jal         func_323ED0
    ctx->pc = 0x30E1F8u;
    SET_GPR_U32(ctx, 31, 0x30E200u);
    ctx->pc = 0x30E1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E1F8u;
    // 0x30e1fc: 0xc7ac007c  lwc1        $f12, 0x7C($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x323ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323ED0u, 0x30E1F8u, 0x30E200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E200u;
label_30e200:
    // 0x30e200: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x30e200u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e204: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30e204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e208: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30E208u;
    SET_GPR_U32(ctx, 31, 0x30E210u);
    ctx->pc = 0x30E20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E208u;
    // 0x30e20c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30E208u, 0x30E210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E210u;
label_30e210:
    // 0x30e210: 0xc7ad0078  lwc1        $f13, 0x78($sp)
    ctx->pc = 0x30e210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x30e214: 0xc0c9060  jal         func_324180
    ctx->pc = 0x30E214u;
    SET_GPR_U32(ctx, 31, 0x30E21Cu);
    ctx->pc = 0x30E218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E214u;
    // 0x30e218: 0xc7ac007c  lwc1        $f12, 0x7C($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x324180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324180u, 0x30E214u, 0x30E21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E21Cu;
label_30e21c:
    // 0x30e21c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x30e21cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x30e220: 0x14c0001c  bnez        $a2, . + 4 + (0x1C << 2)
    ctx->pc = 0x30E220u;
    {
        const bool branch_taken_0x30e220 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x30e220) {
            ctx->pc = 0x30E294u;
            goto label_30e294;
        }
    }
    ctx->pc = 0x30E228u;
    // 0x30e228: 0xc7b4007c  lwc1        $f20, 0x7C($sp)
    ctx->pc = 0x30e228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x30e22c: 0xc0bd028  jal         func_2F40A0
    ctx->pc = 0x30E22Cu;
    SET_GPR_U32(ctx, 31, 0x30E234u);
    ctx->pc = 0x30E230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E22Cu;
    // 0x30e230: 0x92440004  lbu         $a0, 0x4($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F40A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F40A0u, 0x30E22Cu, 0x30E234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E234u;
label_30e234:
    // 0x30e234: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x30e234u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x30e238: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x30e238u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x30e23c: 0x3c024500  lui         $v0, 0x4500
    ctx->pc = 0x30e23cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17664 << 16));
    // 0x30e240: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x30e240u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30e244: 0x0  nop
    ctx->pc = 0x30e244u;
    // NOP
    // 0x30e248: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x30e248u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30e24c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x30E24Cu;
    {
        const bool branch_taken_0x30e24c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x30E250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E24Cu;
        // 0x30e250: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e24c) {
            ctx->pc = 0x30E258u;
            goto label_30e258;
        }
    }
    ctx->pc = 0x30E254u;
    // 0x30e254: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30e254u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30e258:
    // 0x30e258: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x30E258u;
    {
        const bool branch_taken_0x30e258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30e258) {
            ctx->pc = 0x30E278u;
            goto label_30e278;
        }
    }
    ctx->pc = 0x30E260u;
    // 0x30e260: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x30e260u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30e264: 0x0  nop
    ctx->pc = 0x30e264u;
    // NOP
    // 0x30e268: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x30e268u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30e26c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x30E26Cu;
    {
        const bool branch_taken_0x30e26c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x30E270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E26Cu;
        // 0x30e270: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e26c) {
            ctx->pc = 0x30E278u;
            goto label_30e278;
        }
    }
    ctx->pc = 0x30E274u;
    // 0x30e274: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30e274u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30e278:
    // 0x30e278: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x30e278u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x30e27c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x30E27Cu;
    {
        const bool branch_taken_0x30e27c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30e27c) {
            ctx->pc = 0x30E290u;
            goto label_30e290;
        }
    }
    ctx->pc = 0x30E284u;
    // 0x30e284: 0x92420021  lbu         $v0, 0x21($s2)
    ctx->pc = 0x30e284u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 33)));
    // 0x30e288: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x30e288u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x30e28c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x30e28cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_30e290:
    // 0x30e290: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x30e290u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_30e294:
    // 0x30e294: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30e294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e298: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30E298u;
    SET_GPR_U32(ctx, 31, 0x30E2A0u);
    ctx->pc = 0x30E29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E298u;
    // 0x30e29c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30E298u, 0x30E2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E2A0u;
label_30e2a0:
    // 0x30e2a0: 0xc7ad0078  lwc1        $f13, 0x78($sp)
    ctx->pc = 0x30e2a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x30e2a4: 0xc0c8fa0  jal         func_323E80
    ctx->pc = 0x30E2A4u;
    SET_GPR_U32(ctx, 31, 0x30E2ACu);
    ctx->pc = 0x30E2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E2A4u;
    // 0x30e2a8: 0xc7ac007c  lwc1        $f12, 0x7C($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x323E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323E80u, 0x30E2A4u, 0x30E2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E2ACu;
label_30e2ac:
    // 0x30e2ac: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x30e2acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x30e2b0: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x30e2b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30e2b4: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x30E2B4u;
    {
        const bool branch_taken_0x30e2b4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x30e2b4) {
            ctx->pc = 0x30E2DCu;
            goto label_30e2dc;
        }
    }
    ctx->pc = 0x30E2BCu;
    // 0x30e2bc: 0xc7a1007c  lwc1        $f1, 0x7C($sp)
    ctx->pc = 0x30e2bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x30e2c0: 0x3c024590  lui         $v0, 0x4590
    ctx->pc = 0x30e2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17808 << 16));
    // 0x30e2c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x30e2c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30e2c8: 0x0  nop
    ctx->pc = 0x30e2c8u;
    // NOP
    // 0x30e2cc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x30e2ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30e2d0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x30E2D0u;
    {
        const bool branch_taken_0x30e2d0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x30E2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E2D0u;
        // 0x30e2d4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e2d0) {
            ctx->pc = 0x30E2DCu;
            goto label_30e2dc;
        }
    }
    ctx->pc = 0x30E2D8u;
    // 0x30e2d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x30e2d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30e2dc:
    // 0x30e2dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30e2dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e2e0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30E2E0u;
    SET_GPR_U32(ctx, 31, 0x30E2E8u);
    ctx->pc = 0x30E2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E2E0u;
    // 0x30e2e4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30E2E0u, 0x30E2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E2E8u;
label_30e2e8:
    // 0x30e2e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x30e2e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e2ec: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x30e2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x30e2f0: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x30E2F0u;
    SET_GPR_U32(ctx, 31, 0x30E2F8u);
    ctx->pc = 0x30E2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E2F0u;
    // 0x30e2f4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x30E2F0u, 0x30E2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E2F8u;
label_30e2f8:
    // 0x30e2f8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x30E2F8u;
    {
        const bool branch_taken_0x30e2f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30e2f8) {
            ctx->pc = 0x30E328u;
            goto label_30e328;
        }
    }
    ctx->pc = 0x30E300u;
    // 0x30e300: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x30e300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x30e304: 0x3c050031  lui         $a1, 0x31
    ctx->pc = 0x30e304u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49 << 16));
    // 0x30e308: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x30e308u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x30e30c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30e30cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e310: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x30e310u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x30e314: 0x24a5e0f0  addiu       $a1, $a1, -0x1F10
    ctx->pc = 0x30e314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959344));
    // 0x30e318: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x30E318u;
    SET_GPR_U32(ctx, 31, 0x30E320u);
    ctx->pc = 0x30E31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E318u;
    // 0x30e31c: 0x24c62810  addiu       $a2, $a2, 0x2810 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x30E318u, 0x30E320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E320u;
label_30e320:
    // 0x30e320: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x30E320u;
    {
        const bool branch_taken_0x30e320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E320u;
        // 0x30e324: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e320) {
            ctx->pc = 0x30E334u;
            goto label_30e334;
        }
    }
    ctx->pc = 0x30E328u;
label_30e328:
    // 0x30e328: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x30E328u;
    SET_GPR_U32(ctx, 31, 0x30E330u);
    ctx->pc = 0x30E32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E328u;
    // 0x30e32c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x30E328u, 0x30E330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E330u;
label_30e330:
    // 0x30e330: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30e330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30e334:
    // 0x30e334: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x30e334u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x30e338: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x30e338u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x30e33c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x30e33cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x30e340: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x30e340u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30e344: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x30e344u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30e348: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30e348u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30e34c: 0x3e00008  jr          $ra
    ctx->pc = 0x30E34Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30E350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E34Cu;
        // 0x30e350: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E34Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30E354u;
    // 0x30e354: 0x0  nop
    ctx->pc = 0x30e354u;
    // NOP
    // 0x30e358: 0x0  nop
    ctx->pc = 0x30e358u;
    // NOP
    // 0x30e35c: 0x0  nop
    ctx->pc = 0x30e35cu;
    // NOP
    ctx->pc = 0x30e360u;
}
