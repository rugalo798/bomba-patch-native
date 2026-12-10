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

// Function: sub_0032C820
// Address: 0x32c820 - 0x32cf70
void sub_0032C820_0x32c820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032C820_0x32c820");
#endif

    switch (ctx->pc) {
        case 0x32c86cu: goto label_32c86c;
        case 0x32c880u: goto label_32c880;
        case 0x32c890u: goto label_32c890;
        case 0x32c89cu: goto label_32c89c;
        case 0x32c8acu: goto label_32c8ac;
        case 0x32c8c0u: goto label_32c8c0;
        case 0x32c8d0u: goto label_32c8d0;
        case 0x32c8e4u: goto label_32c8e4;
        case 0x32c8f0u: goto label_32c8f0;
        case 0x32c8fcu: goto label_32c8fc;
        case 0x32c908u: goto label_32c908;
        case 0x32c918u: goto label_32c918;
        case 0x32c924u: goto label_32c924;
        case 0x32c930u: goto label_32c930;
        case 0x32c940u: goto label_32c940;
        case 0x32c94cu: goto label_32c94c;
        case 0x32c958u: goto label_32c958;
        case 0x32c964u: goto label_32c964;
        case 0x32c97cu: goto label_32c97c;
        case 0x32c998u: goto label_32c998;
        case 0x32c9bcu: goto label_32c9bc;
        case 0x32c9c8u: goto label_32c9c8;
        case 0x32c9d0u: goto label_32c9d0;
        case 0x32c9e0u: goto label_32c9e0;
        case 0x32ca1cu: goto label_32ca1c;
        case 0x32ca2cu: goto label_32ca2c;
        case 0x32ca44u: goto label_32ca44;
        case 0x32ca5cu: goto label_32ca5c;
        case 0x32ca70u: goto label_32ca70;
        case 0x32ca84u: goto label_32ca84;
        case 0x32ca98u: goto label_32ca98;
        case 0x32caa4u: goto label_32caa4;
        case 0x32cab8u: goto label_32cab8;
        case 0x32caccu: goto label_32cacc;
        case 0x32cadcu: goto label_32cadc;
        case 0x32cb10u: goto label_32cb10;
        case 0x32cb38u: goto label_32cb38;
        case 0x32cb58u: goto label_32cb58;
        case 0x32cb70u: goto label_32cb70;
        case 0x32cb78u: goto label_32cb78;
        case 0x32cb88u: goto label_32cb88;
        case 0x32cb9cu: goto label_32cb9c;
        case 0x32cbacu: goto label_32cbac;
        case 0x32cbd8u: goto label_32cbd8;
        case 0x32cc00u: goto label_32cc00;
        case 0x32cc0cu: goto label_32cc0c;
        case 0x32cc1cu: goto label_32cc1c;
        case 0x32cc2cu: goto label_32cc2c;
        case 0x32cc38u: goto label_32cc38;
        case 0x32cc48u: goto label_32cc48;
        case 0x32cc58u: goto label_32cc58;
        case 0x32cc80u: goto label_32cc80;
        case 0x32cc98u: goto label_32cc98;
        case 0x32cca8u: goto label_32cca8;
        case 0x32cce0u: goto label_32cce0;
        case 0x32cd00u: goto label_32cd00;
        case 0x32cd1cu: goto label_32cd1c;
        case 0x32cd34u: goto label_32cd34;
        case 0x32cd6cu: goto label_32cd6c;
        case 0x32cdd0u: goto label_32cdd0;
        case 0x32cde0u: goto label_32cde0;
        case 0x32cdf0u: goto label_32cdf0;
        case 0x32ce00u: goto label_32ce00;
        case 0x32ce08u: goto label_32ce08;
        case 0x32ce30u: goto label_32ce30;
        case 0x32ce54u: goto label_32ce54;
        case 0x32ce84u: goto label_32ce84;
        case 0x32ce90u: goto label_32ce90;
        case 0x32cea0u: goto label_32cea0;
        case 0x32ceb0u: goto label_32ceb0;
        case 0x32cec0u: goto label_32cec0;
        case 0x32ced4u: goto label_32ced4;
        case 0x32cee0u: goto label_32cee0;
        case 0x32cef0u: goto label_32cef0;
        case 0x32cef8u: goto label_32cef8;
        case 0x32cf00u: goto label_32cf00;
        case 0x32cf14u: goto label_32cf14;
        case 0x32cf24u: goto label_32cf24;
        case 0x32cf34u: goto label_32cf34;
        default: break;
    }

    ctx->pc = 0x32c820u;

    // 0x32c820: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x32c820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x32c824: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x32c824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x32c828: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x32c828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x32c82c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x32c82cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x32c830: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x32c830u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c834: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x32c834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x32c838: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x32c838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x32c83c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x32c83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x32c840: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x32c840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x32c844: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x32c844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x32c848: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x32c848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x32c84c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x32c84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x32c850: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x32c850u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x32c854: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x32c854u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x32c858: 0x8c820048  lw          $v0, 0x48($a0)
    ctx->pc = 0x32c858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x32c85c: 0x8c900040  lw          $s0, 0x40($a0)
    ctx->pc = 0x32c85cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x32c860: 0x8c920050  lw          $s2, 0x50($a0)
    ctx->pc = 0x32c860u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x32c864: 0xc0bcf40  jal         func_2F3D00
    ctx->pc = 0x32C864u;
    SET_GPR_U32(ctx, 31, 0x32C86Cu);
    ctx->pc = 0x32C868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C864u;
    // 0x32c868: 0xafa200f0  sw          $v0, 0xF0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3D00u, 0x32C864u, 0x32C86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C86Cu;
label_32c86c:
    // 0x32c86c: 0x1040019c  beqz        $v0, . + 4 + (0x19C << 2)
    ctx->pc = 0x32C86Cu;
    {
        const bool branch_taken_0x32c86c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32c86c) {
            ctx->pc = 0x32CEE0u;
            goto label_32cee0;
        }
    }
    ctx->pc = 0x32C874u;
    // 0x32c874: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x32c874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c878: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x32C878u;
    SET_GPR_U32(ctx, 31, 0x32C880u);
    ctx->pc = 0x32C87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C878u;
    // 0x32c87c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x32C878u, 0x32C880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C880u;
label_32c880:
    // 0x32c880: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32c880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c884: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x32c884u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c888: 0xc0bfea8  jal         func_2FFAA0
    ctx->pc = 0x32C888u;
    SET_GPR_U32(ctx, 31, 0x32C890u);
    ctx->pc = 0x32C88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C888u;
    // 0x32c88c: 0x27a40134  addiu       $a0, $sp, 0x134 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FFAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FFAA0u, 0x32C888u, 0x32C890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C890u;
label_32c890:
    // 0x32c890: 0x8fa20134  lw          $v0, 0x134($sp)
    ctx->pc = 0x32c890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x32c894: 0xc0bd35c  jal         func_2F4D70
    ctx->pc = 0x32C894u;
    SET_GPR_U32(ctx, 31, 0x32C89Cu);
    ctx->pc = 0x32C898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C894u;
    // 0x32c898: 0x90440004  lbu         $a0, 0x4($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4D70u, 0x32C894u, 0x32C89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C89Cu;
label_32c89c:
    // 0x32c89c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x32c89cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c8a0: 0x8fa20134  lw          $v0, 0x134($sp)
    ctx->pc = 0x32c8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x32c8a4: 0xc0bd36c  jal         func_2F4DB0
    ctx->pc = 0x32C8A4u;
    SET_GPR_U32(ctx, 31, 0x32C8ACu);
    ctx->pc = 0x32C8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C8A4u;
    // 0x32c8a8: 0x90440004  lbu         $a0, 0x4($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4DB0u, 0x32C8A4u, 0x32C8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C8ACu;
label_32c8ac:
    // 0x32c8ac: 0x8fa50134  lw          $a1, 0x134($sp)
    ctx->pc = 0x32c8acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x32c8b0: 0x3057ffff  andi        $s7, $v0, 0xFFFF
    ctx->pc = 0x32c8b0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x32c8b4: 0x27a4013c  addiu       $a0, $sp, 0x13C
    ctx->pc = 0x32c8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 316));
    // 0x32c8b8: 0xc0c91e8  jal         func_3247A0
    ctx->pc = 0x32C8B8u;
    SET_GPR_U32(ctx, 31, 0x32C8C0u);
    ctx->pc = 0x32C8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C8B8u;
    // 0x32c8bc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3247A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3247A0u, 0x32C8B8u, 0x32C8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C8C0u;
label_32c8c0:
    // 0x32c8c0: 0x8fa50134  lw          $a1, 0x134($sp)
    ctx->pc = 0x32c8c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x32c8c4: 0x27a40138  addiu       $a0, $sp, 0x138
    ctx->pc = 0x32c8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x32c8c8: 0xc0c91e8  jal         func_3247A0
    ctx->pc = 0x32C8C8u;
    SET_GPR_U32(ctx, 31, 0x32C8D0u);
    ctx->pc = 0x32C8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C8C8u;
    // 0x32c8cc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3247A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3247A0u, 0x32C8C8u, 0x32C8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C8D0u;
label_32c8d0:
    // 0x32c8d0: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x32c8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x32c8d4: 0x8fa20134  lw          $v0, 0x134($sp)
    ctx->pc = 0x32c8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x32c8d8: 0x90450004  lbu         $a1, 0x4($v0)
    ctx->pc = 0x32c8d8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x32c8dc: 0xc0bd2e4  jal         func_2F4B90
    ctx->pc = 0x32C8DCu;
    SET_GPR_U32(ctx, 31, 0x32C8E4u);
    ctx->pc = 0x32C8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C8DCu;
    // 0x32c8e0: 0x27a40130  addiu       $a0, $sp, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4B90u, 0x32C8DCu, 0x32C8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C8E4u;
label_32c8e4:
    // 0x32c8e4: 0x8fa20134  lw          $v0, 0x134($sp)
    ctx->pc = 0x32c8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x32c8e8: 0xc0bcc4c  jal         func_2F3130
    ctx->pc = 0x32C8E8u;
    SET_GPR_U32(ctx, 31, 0x32C8F0u);
    ctx->pc = 0x32C8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C8E8u;
    // 0x32c8ec: 0x90440004  lbu         $a0, 0x4($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3130u, 0x32C8E8u, 0x32C8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C8F0u;
label_32c8f0:
    // 0x32c8f0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x32c8f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c8f4: 0xc0bd2e4  jal         func_2F4B90
    ctx->pc = 0x32C8F4u;
    SET_GPR_U32(ctx, 31, 0x32C8FCu);
    ctx->pc = 0x32C8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C8F4u;
    // 0x32c8f8: 0x27a40132  addiu       $a0, $sp, 0x132 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 306));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4B90u, 0x32C8F4u, 0x32C8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C8FCu;
label_32c8fc:
    // 0x32c8fc: 0x8fa20134  lw          $v0, 0x134($sp)
    ctx->pc = 0x32c8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x32c900: 0xc0bd37c  jal         func_2F4DF0
    ctx->pc = 0x32C900u;
    SET_GPR_U32(ctx, 31, 0x32C908u);
    ctx->pc = 0x32C904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C900u;
    // 0x32c904: 0x90440004  lbu         $a0, 0x4($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4DF0u, 0x32C900u, 0x32C908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C908u;
label_32c908:
    // 0x32c908: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x32c908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x32c90c: 0x8fa20134  lw          $v0, 0x134($sp)
    ctx->pc = 0x32c90cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x32c910: 0xc0bd484  jal         func_2F5210
    ctx->pc = 0x32C910u;
    SET_GPR_U32(ctx, 31, 0x32C918u);
    ctx->pc = 0x32C914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C910u;
    // 0x32c914: 0x90440004  lbu         $a0, 0x4($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5210u, 0x32C910u, 0x32C918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C918u;
label_32c918:
    // 0x32c918: 0x8fa4013c  lw          $a0, 0x13C($sp)
    ctx->pc = 0x32c918u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x32c91c: 0xc0c92cc  jal         func_324B30
    ctx->pc = 0x32C91Cu;
    SET_GPR_U32(ctx, 31, 0x32C924u);
    ctx->pc = 0x32C920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C91Cu;
    // 0x32c920: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324B30u, 0x32C91Cu, 0x32C924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C924u;
label_32c924:
    // 0x32c924: 0x8fa4013c  lw          $a0, 0x13C($sp)
    ctx->pc = 0x32c924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x32c928: 0xc0c92d4  jal         func_324B50
    ctx->pc = 0x32C928u;
    SET_GPR_U32(ctx, 31, 0x32C930u);
    ctx->pc = 0x32C92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C928u;
    // 0x32c92c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324B50u, 0x32C928u, 0x32C930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C930u;
label_32c930:
    // 0x32c930: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x32c930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x32c934: 0x8fa20134  lw          $v0, 0x134($sp)
    ctx->pc = 0x32c934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x32c938: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x32C938u;
    SET_GPR_U32(ctx, 31, 0x32C940u);
    ctx->pc = 0x32C93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C938u;
    // 0x32c93c: 0x90440004  lbu         $a0, 0x4($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x32C938u, 0x32C940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C940u;
label_32c940:
    // 0x32c940: 0x8fa4013c  lw          $a0, 0x13C($sp)
    ctx->pc = 0x32c940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x32c944: 0xc0c9210  jal         func_324840
    ctx->pc = 0x32C944u;
    SET_GPR_U32(ctx, 31, 0x32C94Cu);
    ctx->pc = 0x32C948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C944u;
    // 0x32c948: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324840u, 0x32C944u, 0x32C94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C94Cu;
label_32c94c:
    // 0x32c94c: 0x8fa4013c  lw          $a0, 0x13C($sp)
    ctx->pc = 0x32c94cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x32c950: 0xc0c9268  jal         func_3249A0
    ctx->pc = 0x32C950u;
    SET_GPR_U32(ctx, 31, 0x32C958u);
    ctx->pc = 0x32C954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C950u;
    // 0x32c954: 0xafa200ec  sw          $v0, 0xEC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3249A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3249A0u, 0x32C950u, 0x32C958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C958u;
label_32c958:
    // 0x32c958: 0xafa200e8  sw          $v0, 0xE8($sp)
    ctx->pc = 0x32c958u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
    // 0x32c95c: 0xc0bcdec  jal         func_2F37B0
    ctx->pc = 0x32C95Cu;
    SET_GPR_U32(ctx, 31, 0x32C964u);
    ctx->pc = 0x32C960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C95Cu;
    // 0x32c960: 0x27a40120  addiu       $a0, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F37B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F37B0u, 0x32C95Cu, 0x32C964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C964u;
label_32c964:
    // 0x32c964: 0x8fa4013c  lw          $a0, 0x13C($sp)
    ctx->pc = 0x32c964u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x32c968: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x32c968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x32c96c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x32c96cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c970: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x32c970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x32c974: 0x10620160  beq         $v1, $v0, . + 4 + (0x160 << 2)
    ctx->pc = 0x32C974u;
    {
        const bool branch_taken_0x32c974 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x32C978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C974u;
        // 0x32c978: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c974) {
            ctx->pc = 0x32CEF8u;
            goto label_32cef8;
        }
    }
    ctx->pc = 0x32C97Cu;
label_32c97c:
    // 0x32c97c: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x32C97Cu;
    {
        const bool branch_taken_0x32c97c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x32c97c) {
            ctx->pc = 0x32C9A4u;
            goto label_32c9a4;
        }
    }
    ctx->pc = 0x32C984u;
    // 0x32c984: 0x8fa3013c  lw          $v1, 0x13C($sp)
    ctx->pc = 0x32c984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x32c988: 0x8fa20134  lw          $v0, 0x134($sp)
    ctx->pc = 0x32c988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x32c98c: 0x90450004  lbu         $a1, 0x4($v0)
    ctx->pc = 0x32c98cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x32c990: 0xc0c9344  jal         func_324D10
    ctx->pc = 0x32C990u;
    SET_GPR_U32(ctx, 31, 0x32C998u);
    ctx->pc = 0x32C994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C990u;
    // 0x32c994: 0x90640004  lbu         $a0, 0x4($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D10u, 0x32C990u, 0x32C998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C998u;
label_32c998:
    // 0x32c998: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x32C998u;
    {
        const bool branch_taken_0x32c998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32c998) {
            ctx->pc = 0x32C9A4u;
            goto label_32c9a4;
        }
    }
    ctx->pc = 0x32C9A0u;
    // 0x32c9a0: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x32c9a0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32c9a4:
    // 0x32c9a4: 0xa255000b  sb          $s5, 0xB($s2)
    ctx->pc = 0x32c9a4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 11), (uint8_t)GPR_U32(ctx, 21));
    // 0x32c9a8: 0x2405003e  addiu       $a1, $zero, 0x3E
    ctx->pc = 0x32c9a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x32c9ac: 0x27b50100  addiu       $s5, $sp, 0x100
    ctx->pc = 0x32c9acu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x32c9b0: 0x27a60118  addiu       $a2, $sp, 0x118
    ctx->pc = 0x32c9b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x32c9b4: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x32C9B4u;
    SET_GPR_U32(ctx, 31, 0x32C9BCu);
    ctx->pc = 0x32C9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C9B4u;
    // 0x32c9b8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x32C9B4u, 0x32C9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C9BCu;
label_32c9bc:
    // 0x32c9bc: 0x328500ff  andi        $a1, $s4, 0xFF
    ctx->pc = 0x32c9bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x32c9c0: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x32C9C0u;
    SET_GPR_U32(ctx, 31, 0x32C9C8u);
    ctx->pc = 0x32C9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C9C0u;
    // 0x32c9c4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x32C9C0u, 0x32C9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C9C8u;
label_32c9c8:
    // 0x32c9c8: 0xc0c5b24  jal         func_316C90
    ctx->pc = 0x32C9C8u;
    SET_GPR_U32(ctx, 31, 0x32C9D0u);
    ctx->pc = 0x32C9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C9C8u;
    // 0x32c9cc: 0x24045dc0  addiu       $a0, $zero, 0x5DC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316C90u, 0x32C9C8u, 0x32C9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C9D0u;
label_32c9d0:
    // 0x32c9d0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x32c9d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c9d4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32c9d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c9d8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32C9D8u;
    SET_GPR_U32(ctx, 31, 0x32C9E0u);
    ctx->pc = 0x32C9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C9D8u;
    // 0x32c9dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32C9D8u, 0x32C9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C9E0u;
label_32c9e0:
    // 0x32c9e0: 0x8fa30134  lw          $v1, 0x134($sp)
    ctx->pc = 0x32c9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x32c9e4: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x32c9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x32c9e8: 0x28412710  slti        $at, $v0, 0x2710
    ctx->pc = 0x32c9e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10000) ? 1 : 0);
    // 0x32c9ec: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x32C9ECu;
    {
        const bool branch_taken_0x32c9ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C9ECu;
        // 0x32c9f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c9ec) {
            ctx->pc = 0x32CA10u;
            goto label_32ca10;
        }
    }
    ctx->pc = 0x32C9F4u;
    // 0x32c9f4: 0x90620006  lbu         $v0, 0x6($v1)
    ctx->pc = 0x32c9f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x32c9f8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x32c9f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x32c9fc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x32c9fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32ca00: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x32ca00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32ca04: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x32CA04u;
    {
        const bool branch_taken_0x32ca04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32ca04) {
            ctx->pc = 0x32CA10u;
            goto label_32ca10;
        }
    }
    ctx->pc = 0x32CA0Cu;
    // 0x32ca0c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x32ca0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32ca10:
    // 0x32ca10: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32ca10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ca14: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32CA14u;
    SET_GPR_U32(ctx, 31, 0x32CA1Cu);
    ctx->pc = 0x32CA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CA14u;
    // 0x32ca18: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32CA14u, 0x32CA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CA1Cu;
label_32ca1c:
    // 0x32ca1c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32ca1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ca20: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x32ca20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32ca24: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32CA24u;
    SET_GPR_U32(ctx, 31, 0x32CA2Cu);
    ctx->pc = 0x32CA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CA24u;
    // 0x32ca28: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32CA24u, 0x32CA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CA2Cu;
label_32ca2c:
    // 0x32ca2c: 0x16102b  sltu        $v0, $zero, $s6
    ctx->pc = 0x32ca2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x32ca30: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32ca30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ca34: 0x38560001  xori        $s6, $v0, 0x1
    ctx->pc = 0x32ca34u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32ca38: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x32ca38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x32ca3c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32CA3Cu;
    SET_GPR_U32(ctx, 31, 0x32CA44u);
    ctx->pc = 0x32CA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CA3Cu;
    // 0x32ca40: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32CA3Cu, 0x32CA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CA44u;
label_32ca44:
    // 0x32ca44: 0x32f0ffff  andi        $s0, $s7, 0xFFFF
    ctx->pc = 0x32ca44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)65535);
    // 0x32ca48: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32ca48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ca4c: 0x3a020023  xori        $v0, $s0, 0x23
    ctx->pc = 0x32ca4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)35);
    // 0x32ca50: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x32ca50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x32ca54: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32CA54u;
    SET_GPR_U32(ctx, 31, 0x32CA5Cu);
    ctx->pc = 0x32CA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CA54u;
    // 0x32ca58: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32CA54u, 0x32CA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CA5Cu;
label_32ca5c:
    // 0x32ca5c: 0x3a02012c  xori        $v0, $s0, 0x12C
    ctx->pc = 0x32ca5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)300);
    // 0x32ca60: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32ca60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ca64: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32ca64u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32ca68: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32CA68u;
    SET_GPR_U32(ctx, 31, 0x32CA70u);
    ctx->pc = 0x32CA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CA68u;
    // 0x32ca6c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32CA68u, 0x32CA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CA70u;
label_32ca70:
    // 0x32ca70: 0x3a0201b6  xori        $v0, $s0, 0x1B6
    ctx->pc = 0x32ca70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)438);
    // 0x32ca74: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32ca74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ca78: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32ca78u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32ca7c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32CA7Cu;
    SET_GPR_U32(ctx, 31, 0x32CA84u);
    ctx->pc = 0x32CA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CA7Cu;
    // 0x32ca80: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32CA7Cu, 0x32CA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CA84u;
label_32ca84:
    // 0x32ca84: 0x3a02047f  xori        $v0, $s0, 0x47F
    ctx->pc = 0x32ca84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1151);
    // 0x32ca88: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32ca88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ca8c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32ca8cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32ca90: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32CA90u;
    SET_GPR_U32(ctx, 31, 0x32CA98u);
    ctx->pc = 0x32CA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CA90u;
    // 0x32ca94: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32CA90u, 0x32CA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CA98u;
label_32ca98:
    // 0x32ca98: 0x8fa20134  lw          $v0, 0x134($sp)
    ctx->pc = 0x32ca98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x32ca9c: 0xc0bd3dc  jal         func_2F4F70
    ctx->pc = 0x32CA9Cu;
    SET_GPR_U32(ctx, 31, 0x32CAA4u);
    ctx->pc = 0x32CAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CA9Cu;
    // 0x32caa0: 0x90440004  lbu         $a0, 0x4($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4F70u, 0x32CA9Cu, 0x32CAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CAA4u;
label_32caa4:
    // 0x32caa4: 0x2842005b  slti        $v0, $v0, 0x5B
    ctx->pc = 0x32caa4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)91) ? 1 : 0);
    // 0x32caa8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32caa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32caac: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x32caacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32cab0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32CAB0u;
    SET_GPR_U32(ctx, 31, 0x32CAB8u);
    ctx->pc = 0x32CAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CAB0u;
    // 0x32cab4: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32CAB0u, 0x32CAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CAB8u;
label_32cab8:
    // 0x32cab8: 0x8fa20134  lw          $v0, 0x134($sp)
    ctx->pc = 0x32cab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x32cabc: 0x9042002a  lbu         $v0, 0x2A($v0)
    ctx->pc = 0x32cabcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 42)));
    // 0x32cac0: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x32cac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
    // 0x32cac4: 0xc0bd4d0  jal         func_2F5340
    ctx->pc = 0x32CAC4u;
    SET_GPR_U32(ctx, 31, 0x32CACCu);
    ctx->pc = 0x32CAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CAC4u;
    // 0x32cac8: 0x2bffe  dsrl32      $s7, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5340u, 0x32CAC4u, 0x32CACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CACCu;
label_32cacc:
    // 0x32cacc: 0x2e23024  and         $a2, $s7, $v0
    ctx->pc = 0x32caccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 23) & GPR_U64(ctx, 2));
    // 0x32cad0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32cad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cad4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32CAD4u;
    SET_GPR_U32(ctx, 31, 0x32CADCu);
    ctx->pc = 0x32CAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CAD4u;
    // 0x32cad8: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32CAD4u, 0x32CADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CADCu;
label_32cadc:
    // 0x32cadc: 0x8fa4013c  lw          $a0, 0x13C($sp)
    ctx->pc = 0x32cadcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x32cae0: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x32cae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x32cae4: 0x90830005  lbu         $v1, 0x5($a0)
    ctx->pc = 0x32cae4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x32cae8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x32CAE8u;
    {
        const bool branch_taken_0x32cae8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x32CAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CAE8u;
        // 0x32caec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32cae8) {
            ctx->pc = 0x32CB04u;
            goto label_32cb04;
        }
    }
    ctx->pc = 0x32CAF0u;
    // 0x32caf0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x32caf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x32caf4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x32caf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x32caf8: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x32CAF8u;
    {
        const bool branch_taken_0x32caf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x32caf8) {
            ctx->pc = 0x32CB04u;
            goto label_32cb04;
        }
    }
    ctx->pc = 0x32CB00u;
    // 0x32cb00: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x32cb00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32cb04:
    // 0x32cb04: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32cb04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cb08: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32CB08u;
    SET_GPR_U32(ctx, 31, 0x32CB10u);
    ctx->pc = 0x32CB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CB08u;
    // 0x32cb0c: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32CB08u, 0x32CB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CB10u;
label_32cb10:
    // 0x32cb10: 0x8fa30134  lw          $v1, 0x134($sp)
    ctx->pc = 0x32cb10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x32cb14: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32cb14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cb18: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x32cb18u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x32cb1c: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x32cb1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x32cb20: 0x90630021  lbu         $v1, 0x21($v1)
    ctx->pc = 0x32cb20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 33)));
    // 0x32cb24: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x32cb24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x32cb28: 0x38630002  xori        $v1, $v1, 0x2
    ctx->pc = 0x32cb28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x32cb2c: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x32cb2cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32cb30: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32CB30u;
    SET_GPR_U32(ctx, 31, 0x32CB38u);
    ctx->pc = 0x32CB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CB30u;
    // 0x32cb34: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32CB30u, 0x32CB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CB38u;
label_32cb38:
    // 0x32cb38: 0x3a0204f2  xori        $v0, $s0, 0x4F2
    ctx->pc = 0x32cb38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1266);
    // 0x32cb3c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32cb3cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32cb40: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x32CB40u;
    {
        const bool branch_taken_0x32cb40 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32cb40) {
            ctx->pc = 0x32CB4Cu;
            goto label_32cb4c;
        }
    }
    ctx->pc = 0x32CB48u;
    // 0x32cb48: 0x16302b  sltu        $a2, $zero, $s6
    ctx->pc = 0x32cb48u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_32cb4c:
    // 0x32cb4c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32cb4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cb50: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32CB50u;
    SET_GPR_U32(ctx, 31, 0x32CB58u);
    ctx->pc = 0x32CB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CB50u;
    // 0x32cb54: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32CB50u, 0x32CB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CB58u;
label_32cb58:
    // 0x32cb58: 0x8fa300ec  lw          $v1, 0xEC($sp)
    ctx->pc = 0x32cb58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x32cb5c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32cb5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cb60: 0x8fa200e8  lw          $v0, 0xE8($sp)
    ctx->pc = 0x32cb60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x32cb64: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x32cb64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x32cb68: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32CB68u;
    SET_GPR_U32(ctx, 31, 0x32CB70u);
    ctx->pc = 0x32CB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CB68u;
    // 0x32cb6c: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32CB68u, 0x32CB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CB70u;
label_32cb70:
    // 0x32cb70: 0xc0c9210  jal         func_324840
    ctx->pc = 0x32CB70u;
    SET_GPR_U32(ctx, 31, 0x32CB78u);
    ctx->pc = 0x32CB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CB70u;
    // 0x32cb74: 0x8fa40138  lw          $a0, 0x138($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324840u, 0x32CB70u, 0x32CB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CB78u;
label_32cb78:
    // 0x32cb78: 0x2623024  and         $a2, $s3, $v0
    ctx->pc = 0x32cb78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    // 0x32cb7c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32cb7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cb80: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32CB80u;
    SET_GPR_U32(ctx, 31, 0x32CB88u);
    ctx->pc = 0x32CB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CB80u;
    // 0x32cb84: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32CB80u, 0x32CB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CB88u;
label_32cb88:
    // 0x32cb88: 0x8fa4013c  lw          $a0, 0x13C($sp)
    ctx->pc = 0x32cb88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x32cb8c: 0x90820006  lbu         $v0, 0x6($a0)
    ctx->pc = 0x32cb8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x32cb90: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x32cb90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x32cb94: 0xc0c9428  jal         func_3250A0
    ctx->pc = 0x32CB94u;
    SET_GPR_U32(ctx, 31, 0x32CB9Cu);
    ctx->pc = 0x32CB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CB94u;
    // 0x32cb98: 0x538024  and         $s0, $v0, $s3 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3250A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3250A0u, 0x32CB94u, 0x32CB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CB9Cu;
label_32cb9c:
    // 0x32cb9c: 0x2023024  and         $a2, $s0, $v0
    ctx->pc = 0x32cb9cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x32cba0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32cba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cba4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32CBA4u;
    SET_GPR_U32(ctx, 31, 0x32CBACu);
    ctx->pc = 0x32CBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CBA4u;
    // 0x32cba8: 0x24050023  addiu       $a1, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32CBA4u, 0x32CBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CBACu;
label_32cbac:
    // 0x32cbac: 0x11102b  sltu        $v0, $zero, $s1
    ctx->pc = 0x32cbacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x32cbb0: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x32cbb0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32cbb4: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x32CBB4u;
    {
        const bool branch_taken_0x32cbb4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32cbb4) {
            ctx->pc = 0x32CBCCu;
            goto label_32cbcc;
        }
    }
    ctx->pc = 0x32CBBCu;
    // 0x32cbbc: 0x8fa2013c  lw          $v0, 0x13C($sp)
    ctx->pc = 0x32cbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x32cbc0: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x32cbc0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x32cbc4: 0x3842000d  xori        $v0, $v0, 0xD
    ctx->pc = 0x32cbc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)13);
    // 0x32cbc8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32cbc8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_32cbcc:
    // 0x32cbcc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32cbccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cbd0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32CBD0u;
    SET_GPR_U32(ctx, 31, 0x32CBD8u);
    ctx->pc = 0x32CBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CBD0u;
    // 0x32cbd4: 0x24050029  addiu       $a1, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32CBD0u, 0x32CBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CBD8u;
label_32cbd8:
    // 0x32cbd8: 0x11302b  sltu        $a2, $zero, $s1
    ctx->pc = 0x32cbd8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x32cbdc: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x32CBDCu;
    {
        const bool branch_taken_0x32cbdc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32cbdc) {
            ctx->pc = 0x32CBF4u;
            goto label_32cbf4;
        }
    }
    ctx->pc = 0x32CBE4u;
    // 0x32cbe4: 0x8fa2013c  lw          $v0, 0x13C($sp)
    ctx->pc = 0x32cbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x32cbe8: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x32cbe8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x32cbec: 0x3842000c  xori        $v0, $v0, 0xC
    ctx->pc = 0x32cbecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)12);
    // 0x32cbf0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32cbf0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_32cbf4:
    // 0x32cbf4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32cbf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cbf8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32CBF8u;
    SET_GPR_U32(ctx, 31, 0x32CC00u);
    ctx->pc = 0x32CBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CBF8u;
    // 0x32cbfc: 0x2405002a  addiu       $a1, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32CBF8u, 0x32CC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CC00u;
label_32cc00:
    // 0x32cc00: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32cc00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cc04: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32CC04u;
    SET_GPR_U32(ctx, 31, 0x32CC0Cu);
    ctx->pc = 0x32CC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CC04u;
    // 0x32cc08: 0x24050029  addiu       $a1, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32CC04u, 0x32CC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CC0Cu;
label_32cc0c:
    // 0x32cc0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32cc0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cc10: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32cc10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cc14: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32CC14u;
    SET_GPR_U32(ctx, 31, 0x32CC1Cu);
    ctx->pc = 0x32CC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CC14u;
    // 0x32cc18: 0x2405002a  addiu       $a1, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32CC14u, 0x32CC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CC1Cu;
label_32cc1c:
    // 0x32cc1c: 0x2023025  or          $a2, $s0, $v0
    ctx->pc = 0x32cc1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x32cc20: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32cc20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cc24: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32CC24u;
    SET_GPR_U32(ctx, 31, 0x32CC2Cu);
    ctx->pc = 0x32CC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CC24u;
    // 0x32cc28: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32CC24u, 0x32CC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CC2Cu;
label_32cc2c:
    // 0x32cc2c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32cc2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cc30: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32CC30u;
    SET_GPR_U32(ctx, 31, 0x32CC38u);
    ctx->pc = 0x32CC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CC30u;
    // 0x32cc34: 0x24050029  addiu       $a1, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32CC30u, 0x32CC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CC38u;
label_32cc38:
    // 0x32cc38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32cc38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cc3c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32cc3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cc40: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32CC40u;
    SET_GPR_U32(ctx, 31, 0x32CC48u);
    ctx->pc = 0x32CC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CC40u;
    // 0x32cc44: 0x2405002a  addiu       $a1, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32CC40u, 0x32CC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CC48u;
label_32cc48:
    // 0x32cc48: 0x2023025  or          $a2, $s0, $v0
    ctx->pc = 0x32cc48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x32cc4c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32cc4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cc50: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32CC50u;
    SET_GPR_U32(ctx, 31, 0x32CC58u);
    ctx->pc = 0x32CC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CC50u;
    // 0x32cc54: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32CC50u, 0x32CC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CC58u;
label_32cc58:
    // 0x32cc58: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x32cc58u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x32cc5c: 0x28460004  slti        $a2, $v0, 0x4
    ctx->pc = 0x32cc5cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x32cc60: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x32CC60u;
    {
        const bool branch_taken_0x32cc60 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32cc60) {
            ctx->pc = 0x32CC6Cu;
            goto label_32cc6c;
        }
    }
    ctx->pc = 0x32CC68u;
    // 0x32cc68: 0x13302b  sltu        $a2, $zero, $s3
    ctx->pc = 0x32cc68u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_32cc6c:
    // 0x32cc6c: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x32CC6Cu;
    {
        const bool branch_taken_0x32cc6c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32cc6c) {
            ctx->pc = 0x32CC9Cu;
            goto label_32cc9c;
        }
    }
    ctx->pc = 0x32CC74u;
    // 0x32cc74: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32cc74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cc78: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32CC78u;
    SET_GPR_U32(ctx, 31, 0x32CC80u);
    ctx->pc = 0x32CC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CC78u;
    // 0x32cc7c: 0x24050029  addiu       $a1, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32CC78u, 0x32CC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CC80u;
label_32cc80:
    // 0x32cc80: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x32cc80u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32cc84: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x32CC84u;
    {
        const bool branch_taken_0x32cc84 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x32cc84) {
            ctx->pc = 0x32CC9Cu;
            goto label_32cc9c;
        }
    }
    ctx->pc = 0x32CC8Cu;
    // 0x32cc8c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32cc8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cc90: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32CC90u;
    SET_GPR_U32(ctx, 31, 0x32CC98u);
    ctx->pc = 0x32CC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CC90u;
    // 0x32cc94: 0x2405002a  addiu       $a1, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32CC90u, 0x32CC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CC98u;
label_32cc98:
    // 0x32cc98: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x32cc98u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_32cc9c:
    // 0x32cc9c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32cc9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cca0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32CCA0u;
    SET_GPR_U32(ctx, 31, 0x32CCA8u);
    ctx->pc = 0x32CCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CCA0u;
    // 0x32cca4: 0x24050026  addiu       $a1, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32CCA0u, 0x32CCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CCA8u;
label_32cca8:
    // 0x32cca8: 0x3a910001  xori        $s1, $s4, 0x1
    ctx->pc = 0x32cca8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)1);
    // 0x32ccac: 0x141040  sll         $v0, $s4, 1
    ctx->pc = 0x32ccacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
    // 0x32ccb0: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x32ccb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x32ccb4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x32ccb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x32ccb8: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x32ccb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x32ccbc: 0x84420130  lh          $v0, 0x130($v0)
    ctx->pc = 0x32ccbcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 304)));
    // 0x32ccc0: 0x24700130  addiu       $s0, $v1, 0x130
    ctx->pc = 0x32ccc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 304));
    // 0x32ccc4: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x32ccc4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32ccc8: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x32ccc8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x32cccc: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x32CCCCu;
    {
        const bool branch_taken_0x32cccc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x32CCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CCCCu;
        // 0x32ccd0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32cccc) {
            ctx->pc = 0x32CCF0u;
            goto label_32ccf0;
        }
    }
    ctx->pc = 0x32CCD4u;
    // 0x32ccd4: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x32ccd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x32ccd8: 0xc0c5ce4  jal         func_317390
    ctx->pc = 0x32CCD8u;
    SET_GPR_U32(ctx, 31, 0x32CCE0u);
    ctx->pc = 0x32CCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CCD8u;
    // 0x32ccdc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317390u, 0x32CCD8u, 0x32CCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CCE0u;
label_32cce0:
    // 0x32cce0: 0x28410010  slti        $at, $v0, 0x10
    ctx->pc = 0x32cce0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x32cce4: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x32CCE4u;
    {
        const bool branch_taken_0x32cce4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x32cce4) {
            ctx->pc = 0x32CCF0u;
            goto label_32ccf0;
        }
    }
    ctx->pc = 0x32CCECu;
    // 0x32ccec: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x32ccecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32ccf0:
    // 0x32ccf0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x32ccf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ccf4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32ccf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ccf8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32CCF8u;
    SET_GPR_U32(ctx, 31, 0x32CD00u);
    ctx->pc = 0x32CCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CCF8u;
    // 0x32ccfc: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32CCF8u, 0x32CD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CD00u;
label_32cd00:
    // 0x32cd00: 0x8fa20134  lw          $v0, 0x134($sp)
    ctx->pc = 0x32cd00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x32cd04: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32cd04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cd08: 0x2405002f  addiu       $a1, $zero, 0x2F
    ctx->pc = 0x32cd08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x32cd0c: 0x90420021  lbu         $v0, 0x21($v0)
    ctx->pc = 0x32cd0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 33)));
    // 0x32cd10: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x32cd10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x32cd14: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32CD14u;
    SET_GPR_U32(ctx, 31, 0x32CD1Cu);
    ctx->pc = 0x32CD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CD14u;
    // 0x32cd18: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32CD14u, 0x32CD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CD1Cu;
label_32cd1c:
    // 0x32cd1c: 0x8fa20134  lw          $v0, 0x134($sp)
    ctx->pc = 0x32cd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x32cd20: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x32cd20u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cd24: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x32cd24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cd28: 0x90440004  lbu         $a0, 0x4($v0)
    ctx->pc = 0x32cd28u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x32cd2c: 0xc0bd4a4  jal         func_2F5290
    ctx->pc = 0x32CD2Cu;
    SET_GPR_U32(ctx, 31, 0x32CD34u);
    ctx->pc = 0x32CD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CD2Cu;
    // 0x32cd30: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5290u, 0x32CD2Cu, 0x32CD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CD34u;
label_32cd34:
    // 0x32cd34: 0x9243000b  lbu         $v1, 0xB($s2)
    ctx->pc = 0x32cd34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 11)));
    // 0x32cd38: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x32cd38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x32cd3c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x32cd3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32cd40: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32CD40u;
    {
        const bool branch_taken_0x32cd40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32cd40) {
            ctx->pc = 0x32CD50u;
            goto label_32cd50;
        }
    }
    ctx->pc = 0x32CD48u;
    // 0x32cd48: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x32cd48u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x32cd4c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x32cd4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_32cd50:
    // 0x32cd50: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x32CD50u;
    {
        const bool branch_taken_0x32cd50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32cd50) {
            ctx->pc = 0x32CD80u;
            goto label_32cd80;
        }
    }
    ctx->pc = 0x32CD58u;
    // 0x32cd58: 0x8fa3013c  lw          $v1, 0x13C($sp)
    ctx->pc = 0x32cd58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x32cd5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32cd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32cd60: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x32cd60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x32cd64: 0x1062006b  beq         $v1, $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x32CD64u;
    {
        const bool branch_taken_0x32cd64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x32CD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CD64u;
        // 0x32cd68: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32cd64) {
            ctx->pc = 0x32CF14u;
            goto label_32cf14;
        }
    }
    ctx->pc = 0x32CD6Cu;
label_32cd6c:
    // 0x32cd6c: 0x17102b  sltu        $v0, $zero, $s7
    ctx->pc = 0x32cd6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x32cd70: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x32cd70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32cd74: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x32CD74u;
    {
        const bool branch_taken_0x32cd74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32cd74) {
            ctx->pc = 0x32CD80u;
            goto label_32cd80;
        }
    }
    ctx->pc = 0x32CD7Cu;
    // 0x32cd7c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x32cd7cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32cd80:
    // 0x32cd80: 0x12c00007  beqz        $s6, . + 4 + (0x7 << 2)
    ctx->pc = 0x32CD80u;
    {
        const bool branch_taken_0x32cd80 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x32cd80) {
            ctx->pc = 0x32CDA0u;
            goto label_32cda0;
        }
    }
    ctx->pc = 0x32CD88u;
    // 0x32cd88: 0x8fa3013c  lw          $v1, 0x13C($sp)
    ctx->pc = 0x32cd88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x32cd8c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x32cd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x32cd90: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x32cd90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x32cd94: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x32CD94u;
    {
        const bool branch_taken_0x32cd94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x32cd94) {
            ctx->pc = 0x32CDA0u;
            goto label_32cda0;
        }
    }
    ctx->pc = 0x32CD9Cu;
    // 0x32cd9c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x32cd9cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32cda0:
    // 0x32cda0: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x32CDA0u;
    {
        const bool branch_taken_0x32cda0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x32cda0) {
            ctx->pc = 0x32CDC0u;
            goto label_32cdc0;
        }
    }
    ctx->pc = 0x32CDA8u;
    // 0x32cda8: 0x8fa3013c  lw          $v1, 0x13C($sp)
    ctx->pc = 0x32cda8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x32cdac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x32cdacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32cdb0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x32cdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x32cdb4: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x32CDB4u;
    {
        const bool branch_taken_0x32cdb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x32cdb4) {
            ctx->pc = 0x32CDC0u;
            goto label_32cdc0;
        }
    }
    ctx->pc = 0x32CDBCu;
    // 0x32cdbc: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x32cdbcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32cdc0:
    // 0x32cdc0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x32cdc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cdc4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32cdc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cdc8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32CDC8u;
    SET_GPR_U32(ctx, 31, 0x32CDD0u);
    ctx->pc = 0x32CDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CDC8u;
    // 0x32cdcc: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32CDC8u, 0x32CDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CDD0u;
label_32cdd0:
    // 0x32cdd0: 0x9246000b  lbu         $a2, 0xB($s2)
    ctx->pc = 0x32cdd0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 11)));
    // 0x32cdd4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32cdd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cdd8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32CDD8u;
    SET_GPR_U32(ctx, 31, 0x32CDE0u);
    ctx->pc = 0x32CDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CDD8u;
    // 0x32cddc: 0x24050032  addiu       $a1, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32CDD8u, 0x32CDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CDE0u;
label_32cde0:
    // 0x32cde0: 0x8fa600ec  lw          $a2, 0xEC($sp)
    ctx->pc = 0x32cde0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x32cde4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32cde4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cde8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32CDE8u;
    SET_GPR_U32(ctx, 31, 0x32CDF0u);
    ctx->pc = 0x32CDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CDE8u;
    // 0x32cdec: 0x24050033  addiu       $a1, $zero, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32CDE8u, 0x32CDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CDF0u;
label_32cdf0:
    // 0x32cdf0: 0x8fa600e8  lw          $a2, 0xE8($sp)
    ctx->pc = 0x32cdf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x32cdf4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32cdf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cdf8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32CDF8u;
    SET_GPR_U32(ctx, 31, 0x32CE00u);
    ctx->pc = 0x32CDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CDF8u;
    // 0x32cdfc: 0x24050034  addiu       $a1, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32CDF8u, 0x32CE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CE00u;
label_32ce00:
    // 0x32ce00: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x32CE00u;
    SET_GPR_U32(ctx, 31, 0x32CE08u);
    ctx->pc = 0x32CE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CE00u;
    // 0x32ce04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x32CE00u, 0x32CE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CE08u;
label_32ce08:
    // 0x32ce08: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x32ce08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32ce0c: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x32ce0cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32ce10: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x32ce10u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32ce14: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32ce14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ce18: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x32ce18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x32ce1c: 0x24050035  addiu       $a1, $zero, 0x35
    ctx->pc = 0x32ce1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x32ce20: 0x904215d0  lbu         $v0, 0x15D0($v0)
    ctx->pc = 0x32ce20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715D0u));
    // 0x32ce24: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x32ce24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x32ce28: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32CE28u;
    SET_GPR_U32(ctx, 31, 0x32CE30u);
    ctx->pc = 0x32CE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CE28u;
    // 0x32ce2c: 0x463024  and         $a2, $v0, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32CE28u, 0x32CE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CE30u;
label_32ce30:
    // 0x32ce30: 0x8fa20134  lw          $v0, 0x134($sp)
    ctx->pc = 0x32ce30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x32ce34: 0x8fa4013c  lw          $a0, 0x13C($sp)
    ctx->pc = 0x32ce34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x32ce38: 0xc442000c  lwc1        $f2, 0xC($v0)
    ctx->pc = 0x32ce38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x32ce3c: 0xc483000c  lwc1        $f3, 0xC($a0)
    ctx->pc = 0x32ce3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x32ce40: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x32ce40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x32ce44: 0xc4810014  lwc1        $f1, 0x14($a0)
    ctx->pc = 0x32ce44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x32ce48: 0x46021d41  sub.s       $f21, $f3, $f2
    ctx->pc = 0x32ce48u;
    ctx->f[21] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x32ce4c: 0xc0c92e4  jal         func_324B90
    ctx->pc = 0x32CE4Cu;
    SET_GPR_U32(ctx, 31, 0x32CE54u);
    ctx->pc = 0x32CE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CE4Cu;
    // 0x32ce50: 0x46000d01  sub.s       $f20, $f1, $f0 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x324B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324B90u, 0x32CE4Cu, 0x32CE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CE54u;
label_32ce54:
    // 0x32ce54: 0x3c034780  lui         $v1, 0x4780
    ctx->pc = 0x32ce54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18304 << 16));
    // 0x32ce58: 0x4614a01a  mula.s      $f20, $f20
    ctx->pc = 0x32ce58u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[20], ctx->f[20]));
    // 0x32ce5c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x32ce5cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x32ce60: 0x4615a85c  madd.s      $f1, $f21, $f21
    ctx->pc = 0x32ce60u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[21], ctx->f[21]));
    // 0x32ce64: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x32ce64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32ce68: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x32CE68u;
    {
        const bool branch_taken_0x32ce68 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x32CE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CE68u;
        // 0x32ce6c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ce68) {
            ctx->pc = 0x32CE74u;
            goto label_32ce74;
        }
    }
    ctx->pc = 0x32CE70u;
    // 0x32ce70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x32ce70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32ce74:
    // 0x32ce74: 0x443024  and         $a2, $v0, $a0
    ctx->pc = 0x32ce74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x32ce78: 0x24050037  addiu       $a1, $zero, 0x37
    ctx->pc = 0x32ce78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x32ce7c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32CE7Cu;
    SET_GPR_U32(ctx, 31, 0x32CE84u);
    ctx->pc = 0x32CE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CE7Cu;
    // 0x32ce80: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32CE7Cu, 0x32CE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CE84u;
label_32ce84:
    // 0x32ce84: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32ce84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ce88: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32CE88u;
    SET_GPR_U32(ctx, 31, 0x32CE90u);
    ctx->pc = 0x32CE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CE88u;
    // 0x32ce8c: 0x24050037  addiu       $a1, $zero, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32CE88u, 0x32CE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CE90u;
label_32ce90:
    // 0x32ce90: 0x8fa4013c  lw          $a0, 0x13C($sp)
    ctx->pc = 0x32ce90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x32ce94: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x32ce94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32ce98: 0xc0c92e4  jal         func_324B90
    ctx->pc = 0x32CE98u;
    SET_GPR_U32(ctx, 31, 0x32CEA0u);
    ctx->pc = 0x32CE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CE98u;
    // 0x32ce9c: 0x38500001  xori        $s0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x324B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324B90u, 0x32CE98u, 0x32CEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CEA0u;
label_32cea0:
    // 0x32cea0: 0x503024  and         $a2, $v0, $s0
    ctx->pc = 0x32cea0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x32cea4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32cea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cea8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32CEA8u;
    SET_GPR_U32(ctx, 31, 0x32CEB0u);
    ctx->pc = 0x32CEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CEA8u;
    // 0x32ceac: 0x24050038  addiu       $a1, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32CEA8u, 0x32CEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CEB0u;
label_32ceb0:
    // 0x32ceb0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x32ceb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ceb4: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x32ceb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x32ceb8: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x32CEB8u;
    SET_GPR_U32(ctx, 31, 0x32CEC0u);
    ctx->pc = 0x32CEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CEB8u;
    // 0x32cebc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x32CEB8u, 0x32CEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CEC0u;
label_32cec0:
    // 0x32cec0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x32CEC0u;
    {
        const bool branch_taken_0x32cec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32cec0) {
            ctx->pc = 0x32CEE0u;
            goto label_32cee0;
        }
    }
    ctx->pc = 0x32CEC8u;
    // 0x32cec8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x32cec8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x32cecc: 0xc0c7168  jal         func_31C5A0
    ctx->pc = 0x32CECCu;
    SET_GPR_U32(ctx, 31, 0x32CED4u);
    ctx->pc = 0x32CED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CECCu;
    // 0x32ced0: 0x3444000e  ori         $a0, $v0, 0xE (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5A0u, 0x32CECCu, 0x32CED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CED4u;
label_32ced4:
    // 0x32ced4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x32ced4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x32ced8: 0xc0c7168  jal         func_31C5A0
    ctx->pc = 0x32CED8u;
    SET_GPR_U32(ctx, 31, 0x32CEE0u);
    ctx->pc = 0x32CEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CED8u;
    // 0x32cedc: 0x34440061  ori         $a0, $v0, 0x61 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)97);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5A0u, 0x32CED8u, 0x32CEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CEE0u;
label_32cee0:
    // 0x32cee0: 0xa240000b  sb          $zero, 0xB($s2)
    ctx->pc = 0x32cee0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x32cee4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x32cee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cee8: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x32CEE8u;
    SET_GPR_U32(ctx, 31, 0x32CEF0u);
    ctx->pc = 0x32CEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CEE8u;
    // 0x32ceec: 0xa240000a  sb          $zero, 0xA($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 10), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x32CEE8u, 0x32CEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CEF0u;
label_32cef0:
    // 0x32cef0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x32CEF0u;
    {
        const bool branch_taken_0x32cef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32CEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CEF0u;
        // 0x32cef4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32cef0) {
            ctx->pc = 0x32CF34u;
            goto label_32cf34;
        }
    }
    ctx->pc = 0x32CEF8u;
label_32cef8:
    // 0x32cef8: 0xc0bc8f0  jal         func_2F23C0
    ctx->pc = 0x32CEF8u;
    SET_GPR_U32(ctx, 31, 0x32CF00u);
    ctx->pc = 0x32CEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CEF8u;
    // 0x32cefc: 0x90840004  lbu         $a0, 0x4($a0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F23C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F23C0u, 0x32CEF8u, 0x32CF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CF00u;
label_32cf00:
    // 0x32cf00: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x32cf00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32cf04: 0x1443fe9d  bne         $v0, $v1, . + 4 + (-0x163 << 2)
    ctx->pc = 0x32CF04u;
    {
        const bool branch_taken_0x32cf04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x32cf04) {
            ctx->pc = 0x32C97Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32c97c;
        }
    }
    ctx->pc = 0x32CF0Cu;
    // 0x32cf0c: 0x1000fe9b  b           . + 4 + (-0x165 << 2)
    ctx->pc = 0x32CF0Cu;
    {
        const bool branch_taken_0x32cf0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32CF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CF0Cu;
        // 0x32cf10: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32cf0c) {
            ctx->pc = 0x32C97Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32c97c;
        }
    }
    ctx->pc = 0x32CF14u;
label_32cf14:
    // 0x32cf14: 0x8fa20134  lw          $v0, 0x134($sp)
    ctx->pc = 0x32cf14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x32cf18: 0x90440004  lbu         $a0, 0x4($v0)
    ctx->pc = 0x32cf18u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x32cf1c: 0xc0c9344  jal         func_324D10
    ctx->pc = 0x32CF1Cu;
    SET_GPR_U32(ctx, 31, 0x32CF24u);
    ctx->pc = 0x32CF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CF1Cu;
    // 0x32cf20: 0x306500ff  andi        $a1, $v1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D10u, 0x32CF1Cu, 0x32CF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CF24u;
label_32cf24:
    // 0x32cf24: 0x1040ff91  beqz        $v0, . + 4 + (-0x6F << 2)
    ctx->pc = 0x32CF24u;
    {
        const bool branch_taken_0x32cf24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32cf24) {
            ctx->pc = 0x32CD6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32cd6c;
        }
    }
    ctx->pc = 0x32CF2Cu;
    // 0x32cf2c: 0x1000ff8f  b           . + 4 + (-0x71 << 2)
    ctx->pc = 0x32CF2Cu;
    {
        const bool branch_taken_0x32cf2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32CF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CF2Cu;
        // 0x32cf30: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32cf2c) {
            ctx->pc = 0x32CD6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32cd6c;
        }
    }
    ctx->pc = 0x32CF34u;
label_32cf34:
    // 0x32cf34: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x32cf34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x32cf38: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x32cf38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x32cf3c: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x32cf3cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x32cf40: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x32cf40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x32cf44: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x32cf44u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x32cf48: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x32cf48u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x32cf4c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x32cf4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x32cf50: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x32cf50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x32cf54: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x32cf54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32cf58: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x32cf58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32cf5c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x32cf5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32cf60: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x32cf60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32cf64: 0x3e00008  jr          $ra
    ctx->pc = 0x32CF64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32CF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CF64u;
        // 0x32cf68: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32CF64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32CF6Cu;
    // 0x32cf6c: 0x0  nop
    ctx->pc = 0x32cf6cu;
    // NOP
    ctx->pc = 0x32cf70u;
}
