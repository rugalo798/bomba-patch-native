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

// Function: sub_0031B320
// Address: 0x31b320 - 0x31b840
void sub_0031B320_0x31b320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031B320_0x31b320");
#endif

    switch (ctx->pc) {
        case 0x31b384u: goto label_31b384;
        case 0x31b390u: goto label_31b390;
        case 0x31b39cu: goto label_31b39c;
        case 0x31b3a8u: goto label_31b3a8;
        case 0x31b3c0u: goto label_31b3c0;
        case 0x31b3e4u: goto label_31b3e4;
        case 0x31b414u: goto label_31b414;
        case 0x31b420u: goto label_31b420;
        case 0x31b444u: goto label_31b444;
        case 0x31b450u: goto label_31b450;
        case 0x31b45cu: goto label_31b45c;
        case 0x31b46cu: goto label_31b46c;
        case 0x31b498u: goto label_31b498;
        case 0x31b4a8u: goto label_31b4a8;
        case 0x31b4d8u: goto label_31b4d8;
        case 0x31b4f4u: goto label_31b4f4;
        case 0x31b510u: goto label_31b510;
        case 0x31b52cu: goto label_31b52c;
        case 0x31b544u: goto label_31b544;
        case 0x31b560u: goto label_31b560;
        case 0x31b578u: goto label_31b578;
        case 0x31b588u: goto label_31b588;
        case 0x31b5a0u: goto label_31b5a0;
        case 0x31b5a8u: goto label_31b5a8;
        case 0x31b5c4u: goto label_31b5c4;
        case 0x31b5dcu: goto label_31b5dc;
        case 0x31b5e4u: goto label_31b5e4;
        case 0x31b5f4u: goto label_31b5f4;
        case 0x31b620u: goto label_31b620;
        case 0x31b638u: goto label_31b638;
        case 0x31b664u: goto label_31b664;
        case 0x31b680u: goto label_31b680;
        case 0x31b6c4u: goto label_31b6c4;
        case 0x31b6ccu: goto label_31b6cc;
        case 0x31b6dcu: goto label_31b6dc;
        case 0x31b6e4u: goto label_31b6e4;
        case 0x31b6f4u: goto label_31b6f4;
        case 0x31b6fcu: goto label_31b6fc;
        case 0x31b70cu: goto label_31b70c;
        case 0x31b714u: goto label_31b714;
        case 0x31b724u: goto label_31b724;
        case 0x31b73cu: goto label_31b73c;
        case 0x31b758u: goto label_31b758;
        case 0x31b770u: goto label_31b770;
        case 0x31b784u: goto label_31b784;
        case 0x31b79cu: goto label_31b79c;
        case 0x31b7acu: goto label_31b7ac;
        case 0x31b7bcu: goto label_31b7bc;
        case 0x31b7d4u: goto label_31b7d4;
        case 0x31b7e4u: goto label_31b7e4;
        case 0x31b7f4u: goto label_31b7f4;
        case 0x31b804u: goto label_31b804;
        case 0x31b80cu: goto label_31b80c;
        default: break;
    }

    ctx->pc = 0x31b320u;

    // 0x31b320: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x31b320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x31b324: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x31b324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x31b328: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x31b328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x31b32c: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x31b32cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x31b330: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x31b330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x31b334: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x31b334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x31b338: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x31b338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x31b33c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x31b33cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x31b340: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x31b340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x31b344: 0x27b500f0  addiu       $s5, $sp, 0xF0
    ctx->pc = 0x31b344u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x31b348: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x31b348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x31b34c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x31b34cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x31b350: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31b350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31b354: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x31b354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x31b358: 0x8c830040  lw          $v1, 0x40($a0)
    ctx->pc = 0x31b358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x31b35c: 0x8c820048  lw          $v0, 0x48($a0)
    ctx->pc = 0x31b35cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x31b360: 0x8c90003c  lw          $s0, 0x3C($a0)
    ctx->pc = 0x31b360u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x31b364: 0x8c97004c  lw          $s7, 0x4C($a0)
    ctx->pc = 0x31b364u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x31b368: 0xafa400ec  sw          $a0, 0xEC($sp)
    ctx->pc = 0x31b368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 4));
    // 0x31b36c: 0x24730074  addiu       $s3, $v1, 0x74
    ctx->pc = 0x31b36cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 116));
    // 0x31b370: 0x247200b4  addiu       $s2, $v1, 0xB4
    ctx->pc = 0x31b370u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 180));
    // 0x31b374: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x31b374u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x31b378: 0x26740020  addiu       $s4, $s3, 0x20
    ctx->pc = 0x31b378u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    // 0x31b37c: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x31B37Cu;
    SET_GPR_U32(ctx, 31, 0x31B384u);
    ctx->pc = 0x31B380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B37Cu;
    // 0x31b380: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x31B37Cu, 0x31B384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B384u;
label_31b384:
    // 0x31b384: 0x92650004  lbu         $a1, 0x4($s3)
    ctx->pc = 0x31b384u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x31b388: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x31B388u;
    SET_GPR_U32(ctx, 31, 0x31B390u);
    ctx->pc = 0x31B38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B388u;
    // 0x31b38c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x31B388u, 0x31B390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B390u;
label_31b390:
    // 0x31b390: 0x92710004  lbu         $s1, 0x4($s3)
    ctx->pc = 0x31b390u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x31b394: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x31B394u;
    SET_GPR_U32(ctx, 31, 0x31B39Cu);
    ctx->pc = 0x31B398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B394u;
    // 0x31b398: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x31B394u, 0x31B39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B39Cu;
label_31b39c:
    // 0x31b39c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x31b39cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b3a0: 0xc0bcc4c  jal         func_2F3130
    ctx->pc = 0x31B3A0u;
    SET_GPR_U32(ctx, 31, 0x31B3A8u);
    ctx->pc = 0x31B3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B3A0u;
    // 0x31b3a4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3130u, 0x31B3A0u, 0x31B3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B3A8u;
label_31b3a8:
    // 0x31b3a8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x31b3a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x31b3ac: 0x27a4010f  addiu       $a0, $sp, 0x10F
    ctx->pc = 0x31b3acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 271));
    // 0x31b3b0: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x31b3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x31b3b4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x31b3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x31b3b8: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x31B3B8u;
    SET_GPR_U32(ctx, 31, 0x31B3C0u);
    ctx->pc = 0x31B3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B3B8u;
    // 0x31b3bc: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x31B3B8u, 0x31B3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B3C0u;
label_31b3c0:
    // 0x31b3c0: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x31b3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x31b3c4: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x31b3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
    // 0x31b3c8: 0x2022021  addu        $a0, $s0, $v0
    ctx->pc = 0x31b3c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x31b3cc: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x31b3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x31b3d0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x31b3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x31b3d4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x31b3d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x31b3d8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x31b3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x31b3dc: 0xc0c9160  jal         func_324580
    ctx->pc = 0x31B3DCu;
    SET_GPR_U32(ctx, 31, 0x31B3E4u);
    ctx->pc = 0x31B3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B3DCu;
    // 0x31b3e0: 0x62b023  subu        $s6, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x31B3DCu, 0x31B3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B3E4u;
label_31b3e4:
    // 0x31b3e4: 0x2c2082a  slt         $at, $s6, $v0
    ctx->pc = 0x31b3e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x31b3e8: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x31B3E8u;
    {
        const bool branch_taken_0x31b3e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x31b3e8) {
            ctx->pc = 0x31B408u;
            goto label_31b408;
        }
    }
    ctx->pc = 0x31B3F0u;
    // 0x31b3f0: 0x92030037  lbu         $v1, 0x37($s0)
    ctx->pc = 0x31b3f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 55)));
    // 0x31b3f4: 0x92020036  lbu         $v0, 0x36($s0)
    ctx->pc = 0x31b3f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 54)));
    // 0x31b3f8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31B3F8u;
    {
        const bool branch_taken_0x31b3f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x31b3f8) {
            ctx->pc = 0x31B408u;
            goto label_31b408;
        }
    }
    ctx->pc = 0x31B400u;
    // 0x31b400: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31b400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31b404: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x31b404u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
label_31b408:
    // 0x31b408: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x31b408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x31b40c: 0xc0c5ccc  jal         func_317330
    ctx->pc = 0x31B40Cu;
    SET_GPR_U32(ctx, 31, 0x31B414u);
    ctx->pc = 0x31B410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B40Cu;
    // 0x31b410: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317330u, 0x31B40Cu, 0x31B414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B414u;
label_31b414:
    // 0x31b414: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x31b414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x31b418: 0xc0c2838  jal         func_30A0E0
    ctx->pc = 0x31B418u;
    SET_GPR_U32(ctx, 31, 0x31B420u);
    ctx->pc = 0x31B41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B418u;
    // 0x31b41c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A0E0u, 0x31B418u, 0x31B420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B420u;
label_31b420:
    // 0x31b420: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x31b420u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b424: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x31b424u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x31b428: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x31b428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x31b42c: 0x8ee70000  lw          $a3, 0x0($s7)
    ctx->pc = 0x31b42cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x31b430: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x31b430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x31b434: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x31b434u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x31b438: 0x8c450020  lw          $a1, 0x20($v0)
    ctx->pc = 0x31b438u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x31b43c: 0xc0c699c  jal         func_31A670
    ctx->pc = 0x31B43Cu;
    SET_GPR_U32(ctx, 31, 0x31B444u);
    ctx->pc = 0x31B440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B43Cu;
    // 0x31b440: 0x8ee60004  lw          $a2, 0x4($s7) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31A670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31A670u, 0x31B43Cu, 0x31B444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B444u;
label_31b444:
    // 0x31b444: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x31b444u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b448: 0xc0c9248  jal         func_324920
    ctx->pc = 0x31B448u;
    SET_GPR_U32(ctx, 31, 0x31B450u);
    ctx->pc = 0x31B44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B448u;
    // 0x31b44c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324920u, 0x31B448u, 0x31B450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B450u;
label_31b450:
    // 0x31b450: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x31b450u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b454: 0xc0c5b24  jal         func_316C90
    ctx->pc = 0x31B454u;
    SET_GPR_U32(ctx, 31, 0x31B45Cu);
    ctx->pc = 0x31B458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B454u;
    // 0x31b458: 0x24042ee0  addiu       $a0, $zero, 0x2EE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316C90u, 0x31B454u, 0x31B45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B45Cu;
label_31b45c:
    // 0x31b45c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x31b45cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b460: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b464: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31B464u;
    SET_GPR_U32(ctx, 31, 0x31B46Cu);
    ctx->pc = 0x31B468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B464u;
    // 0x31b468: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31B464u, 0x31B46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B46Cu;
label_31b46c:
    // 0x31b46c: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x31b46cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x31b470: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x31b470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x31b474: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x31B474u;
    {
        const bool branch_taken_0x31b474 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x31B478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B474u;
        // 0x31b478: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b474) {
            ctx->pc = 0x31B48Cu;
            goto label_31b48c;
        }
    }
    ctx->pc = 0x31B47Cu;
    // 0x31b47c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x31b47cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x31b480: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x31B480u;
    {
        const bool branch_taken_0x31b480 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31b480) {
            ctx->pc = 0x31B48Cu;
            goto label_31b48c;
        }
    }
    ctx->pc = 0x31B488u;
    // 0x31b488: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x31b488u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31b48c:
    // 0x31b48c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b48cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b490: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31B490u;
    SET_GPR_U32(ctx, 31, 0x31B498u);
    ctx->pc = 0x31B494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B490u;
    // 0x31b494: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31B490u, 0x31B498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B498u;
label_31b498:
    // 0x31b498: 0x8fa600c0  lw          $a2, 0xC0($sp)
    ctx->pc = 0x31b498u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x31b49c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b49cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b4a0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31B4A0u;
    SET_GPR_U32(ctx, 31, 0x31B4A8u);
    ctx->pc = 0x31B4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B4A0u;
    // 0x31b4a4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31B4A0u, 0x31B4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B4A8u;
label_31b4a8:
    // 0x31b4a8: 0x92820004  lbu         $v0, 0x4($s4)
    ctx->pc = 0x31b4a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x31b4ac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b4acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b4b0: 0x92430004  lbu         $v1, 0x4($s2)
    ctx->pc = 0x31b4b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x31b4b4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x31b4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x31b4b8: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x31b4b8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x31b4bc: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x31b4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x31b4c0: 0x463024  and         $a2, $v0, $a2
    ctx->pc = 0x31b4c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x31b4c4: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x31b4c4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x31b4c8: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x31b4c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x31b4cc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x31b4ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31b4d0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31B4D0u;
    SET_GPR_U32(ctx, 31, 0x31B4D8u);
    ctx->pc = 0x31B4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B4D0u;
    // 0x31b4d4: 0xc23024  and         $a2, $a2, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31B4D0u, 0x31B4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B4D8u;
label_31b4d8:
    // 0x31b4d8: 0x3ac20006  xori        $v0, $s6, 0x6
    ctx->pc = 0x31b4d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)6);
    // 0x31b4dc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b4dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b4e0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x31b4e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31b4e4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x31b4e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x31b4e8: 0x571024  and         $v0, $v0, $s7
    ctx->pc = 0x31b4e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 23));
    // 0x31b4ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31B4ECu;
    SET_GPR_U32(ctx, 31, 0x31B4F4u);
    ctx->pc = 0x31B4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B4ECu;
    // 0x31b4f0: 0x3c23024  and         $a2, $fp, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 30) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31B4ECu, 0x31B4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B4F4u;
label_31b4f4:
    // 0x31b4f4: 0x3ac20005  xori        $v0, $s6, 0x5
    ctx->pc = 0x31b4f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)5);
    // 0x31b4f8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b4f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b4fc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x31b4fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31b500: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x31b500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x31b504: 0x571024  and         $v0, $v0, $s7
    ctx->pc = 0x31b504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 23));
    // 0x31b508: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31B508u;
    SET_GPR_U32(ctx, 31, 0x31B510u);
    ctx->pc = 0x31B50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B508u;
    // 0x31b50c: 0x3c23024  and         $a2, $fp, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 30) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31B508u, 0x31B510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B510u;
label_31b510:
    // 0x31b510: 0x3ac20004  xori        $v0, $s6, 0x4
    ctx->pc = 0x31b510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)4);
    // 0x31b514: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b518: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x31b518u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31b51c: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x31b51cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x31b520: 0x571024  and         $v0, $v0, $s7
    ctx->pc = 0x31b520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 23));
    // 0x31b524: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31B524u;
    SET_GPR_U32(ctx, 31, 0x31B52Cu);
    ctx->pc = 0x31B528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B524u;
    // 0x31b528: 0x3c23024  and         $a2, $fp, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 30) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31B524u, 0x31B52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B52Cu;
label_31b52c:
    // 0x31b52c: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x31b52cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x31b530: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b534: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x31b534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x31b538: 0x3842000d  xori        $v0, $v0, 0xD
    ctx->pc = 0x31b538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)13);
    // 0x31b53c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31B53Cu;
    SET_GPR_U32(ctx, 31, 0x31B544u);
    ctx->pc = 0x31B540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B53Cu;
    // 0x31b540: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31B53Cu, 0x31B544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B544u;
label_31b544:
    // 0x31b544: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x31b544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x31b548: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b54c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x31b54cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x31b550: 0x90420035  lbu         $v0, 0x35($v0)
    ctx->pc = 0x31b550u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 53)));
    // 0x31b554: 0x513026  xor         $a2, $v0, $s1
    ctx->pc = 0x31b554u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 17));
    // 0x31b558: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31B558u;
    SET_GPR_U32(ctx, 31, 0x31B560u);
    ctx->pc = 0x31B55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B558u;
    // 0x31b55c: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31B558u, 0x31B560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B560u;
label_31b560:
    // 0x31b560: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x31b560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x31b564: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b568: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x31b568u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x31b56c: 0x38420009  xori        $v0, $v0, 0x9
    ctx->pc = 0x31b56cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)9);
    // 0x31b570: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31B570u;
    SET_GPR_U32(ctx, 31, 0x31B578u);
    ctx->pc = 0x31B574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B570u;
    // 0x31b574: 0x2302b  sltu        $a2, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31B570u, 0x31B578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B578u;
label_31b578:
    // 0x31b578: 0x9206003b  lbu         $a2, 0x3B($s0)
    ctx->pc = 0x31b578u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 59)));
    // 0x31b57c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b57cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b580: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31B580u;
    SET_GPR_U32(ctx, 31, 0x31B588u);
    ctx->pc = 0x31B584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B580u;
    // 0x31b584: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31B580u, 0x31B588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B588u;
label_31b588:
    // 0x31b588: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x31b588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x31b58c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b58cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b590: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x31b590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x31b594: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x31b594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x31b598: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31B598u;
    SET_GPR_U32(ctx, 31, 0x31B5A0u);
    ctx->pc = 0x31B59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B598u;
    // 0x31b59c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31B598u, 0x31B5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B5A0u;
label_31b5a0:
    // 0x31b5a0: 0xc0c9210  jal         func_324840
    ctx->pc = 0x31B5A0u;
    SET_GPR_U32(ctx, 31, 0x31B5A8u);
    ctx->pc = 0x31B5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B5A0u;
    // 0x31b5a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324840u, 0x31B5A0u, 0x31B5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B5A8u;
label_31b5a8:
    // 0x31b5a8: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x31b5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x31b5ac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b5acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b5b0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x31b5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x31b5b4: 0x38630002  xori        $v1, $v1, 0x2
    ctx->pc = 0x31b5b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x31b5b8: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x31b5b8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31b5bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31B5BCu;
    SET_GPR_U32(ctx, 31, 0x31B5C4u);
    ctx->pc = 0x31B5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B5BCu;
    // 0x31b5c0: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31B5BCu, 0x31B5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B5C4u;
label_31b5c4:
    // 0x31b5c4: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x31b5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x31b5c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b5c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b5cc: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x31b5ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x31b5d0: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x31b5d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x31b5d4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31B5D4u;
    SET_GPR_U32(ctx, 31, 0x31B5DCu);
    ctx->pc = 0x31B5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B5D4u;
    // 0x31b5d8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31B5D4u, 0x31B5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B5DCu;
label_31b5dc:
    // 0x31b5dc: 0xc0c9234  jal         func_3248D0
    ctx->pc = 0x31B5DCu;
    SET_GPR_U32(ctx, 31, 0x31B5E4u);
    ctx->pc = 0x31B5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B5DCu;
    // 0x31b5e0: 0x92840000  lbu         $a0, 0x0($s4) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3248D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3248D0u, 0x31B5DCu, 0x31B5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B5E4u;
label_31b5e4:
    // 0x31b5e4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x31b5e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b5e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b5e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b5ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31B5ECu;
    SET_GPR_U32(ctx, 31, 0x31B5F4u);
    ctx->pc = 0x31B5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B5ECu;
    // 0x31b5f0: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31B5ECu, 0x31B5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B5F4u;
label_31b5f4:
    // 0x31b5f4: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x31b5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x31b5f8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x31b5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x31b5fc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x31B5FCu;
    {
        const bool branch_taken_0x31b5fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x31B600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B5FCu;
        // 0x31b600: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b5fc) {
            ctx->pc = 0x31B614u;
            goto label_31b614;
        }
    }
    ctx->pc = 0x31B604u;
    // 0x31b604: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x31b604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x31b608: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x31B608u;
    {
        const bool branch_taken_0x31b608 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31b608) {
            ctx->pc = 0x31B614u;
            goto label_31b614;
        }
    }
    ctx->pc = 0x31B610u;
    // 0x31b610: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x31b610u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31b614:
    // 0x31b614: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b618: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31B618u;
    SET_GPR_U32(ctx, 31, 0x31B620u);
    ctx->pc = 0x31B61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B618u;
    // 0x31b61c: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31B618u, 0x31B620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B620u;
label_31b620:
    // 0x31b620: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x31b620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x31b624: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b628: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x31b628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x31b62c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x31b62cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x31b630: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31B630u;
    SET_GPR_U32(ctx, 31, 0x31B638u);
    ctx->pc = 0x31B634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B630u;
    // 0x31b634: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31B630u, 0x31B638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B638u;
label_31b638:
    // 0x31b638: 0x92420006  lbu         $v0, 0x6($s2)
    ctx->pc = 0x31b638u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x31b63c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x31b63cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x31b640: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x31b640u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x31b644: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x31B644u;
    {
        const bool branch_taken_0x31b644 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31b644) {
            ctx->pc = 0x31B658u;
            goto label_31b658;
        }
    }
    ctx->pc = 0x31B64Cu;
    // 0x31b64c: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x31b64cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x31b650: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x31b650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31b654: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31b654u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_31b658:
    // 0x31b658: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b65c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31B65Cu;
    SET_GPR_U32(ctx, 31, 0x31B664u);
    ctx->pc = 0x31B660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B65Cu;
    // 0x31b660: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31B65Cu, 0x31B664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B664u;
label_31b664:
    // 0x31b664: 0x92620005  lbu         $v0, 0x5($s3)
    ctx->pc = 0x31b664u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x31b668: 0x38420010  xori        $v0, $v0, 0x10
    ctx->pc = 0x31b668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)16);
    // 0x31b66c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x31b66cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x31b670: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x31B670u;
    {
        const bool branch_taken_0x31b670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B670u;
        // 0x31b674: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b670) {
            ctx->pc = 0x31B688u;
            goto label_31b688;
        }
    }
    ctx->pc = 0x31B678u;
    // 0x31b678: 0xc0c92a4  jal         func_324A90
    ctx->pc = 0x31B678u;
    SET_GPR_U32(ctx, 31, 0x31B680u);
    ctx->pc = 0x31B67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B678u;
    // 0x31b67c: 0x92840000  lbu         $a0, 0x0($s4) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324A90u, 0x31B678u, 0x31B680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B680u;
label_31b680:
    // 0x31b680: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x31b680u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x31b684: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x31b684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_31b688:
    // 0x31b688: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x31B688u;
    {
        const bool branch_taken_0x31b688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31b688) {
            ctx->pc = 0x31B6B4u;
            goto label_31b6b4;
        }
    }
    ctx->pc = 0x31B690u;
    // 0x31b690: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x31b690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x31b694: 0x38430002  xori        $v1, $v0, 0x2
    ctx->pc = 0x31b694u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x31b698: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x31b698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x31b69c: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x31b69cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31b6a0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x31b6a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31b6a4: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x31b6a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x31b6a8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x31B6A8u;
    {
        const bool branch_taken_0x31b6a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31b6a8) {
            ctx->pc = 0x31B6B4u;
            goto label_31b6b4;
        }
    }
    ctx->pc = 0x31B6B0u;
    // 0x31b6b0: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x31b6b0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31b6b4:
    // 0x31b6b4: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x31b6b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b6b8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b6b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b6bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31B6BCu;
    SET_GPR_U32(ctx, 31, 0x31B6C4u);
    ctx->pc = 0x31B6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B6BCu;
    // 0x31b6c0: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31B6BCu, 0x31B6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B6C4u;
label_31b6c4:
    // 0x31b6c4: 0xc0c92a4  jal         func_324A90
    ctx->pc = 0x31B6C4u;
    SET_GPR_U32(ctx, 31, 0x31B6CCu);
    ctx->pc = 0x31B6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B6C4u;
    // 0x31b6c8: 0x92840000  lbu         $a0, 0x0($s4) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324A90u, 0x31B6C4u, 0x31B6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B6CCu;
label_31b6cc:
    // 0x31b6cc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x31b6ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b6d0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b6d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b6d4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31B6D4u;
    SET_GPR_U32(ctx, 31, 0x31B6DCu);
    ctx->pc = 0x31B6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B6D4u;
    // 0x31b6d8: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31B6D4u, 0x31B6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B6DCu;
label_31b6dc:
    // 0x31b6dc: 0xc0c9428  jal         func_3250A0
    ctx->pc = 0x31B6DCu;
    SET_GPR_U32(ctx, 31, 0x31B6E4u);
    ctx->pc = 0x31B6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B6DCu;
    // 0x31b6e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3250A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3250A0u, 0x31B6DCu, 0x31B6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B6E4u;
label_31b6e4:
    // 0x31b6e4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x31b6e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b6e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b6e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b6ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31B6ECu;
    SET_GPR_U32(ctx, 31, 0x31B6F4u);
    ctx->pc = 0x31B6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B6ECu;
    // 0x31b6f0: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31B6ECu, 0x31B6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B6F4u;
label_31b6f4:
    // 0x31b6f4: 0xc0c9418  jal         func_325060
    ctx->pc = 0x31B6F4u;
    SET_GPR_U32(ctx, 31, 0x31B6FCu);
    ctx->pc = 0x31B6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B6F4u;
    // 0x31b6f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x325060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325060u, 0x31B6F4u, 0x31B6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B6FCu;
label_31b6fc:
    // 0x31b6fc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x31b6fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b700: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b704: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31B704u;
    SET_GPR_U32(ctx, 31, 0x31B70Cu);
    ctx->pc = 0x31B708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B704u;
    // 0x31b708: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31B704u, 0x31B70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B70Cu;
label_31b70c:
    // 0x31b70c: 0xc0c9408  jal         func_325020
    ctx->pc = 0x31B70Cu;
    SET_GPR_U32(ctx, 31, 0x31B714u);
    ctx->pc = 0x31B710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B70Cu;
    // 0x31b710: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x325020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325020u, 0x31B70Cu, 0x31B714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B714u;
label_31b714:
    // 0x31b714: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x31b714u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b718: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b71c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31B71Cu;
    SET_GPR_U32(ctx, 31, 0x31B724u);
    ctx->pc = 0x31B720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B71Cu;
    // 0x31b720: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31B71Cu, 0x31B724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B724u;
label_31b724:
    // 0x31b724: 0x93a2010f  lbu         $v0, 0x10F($sp)
    ctx->pc = 0x31b724u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 271)));
    // 0x31b728: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b72c: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x31b72cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x31b730: 0x513026  xor         $a2, $v0, $s1
    ctx->pc = 0x31b730u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 17));
    // 0x31b734: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31B734u;
    SET_GPR_U32(ctx, 31, 0x31B73Cu);
    ctx->pc = 0x31B738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B734u;
    // 0x31b738: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31B734u, 0x31B73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B73Cu;
label_31b73c:
    // 0x31b73c: 0x93a3010f  lbu         $v1, 0x10F($sp)
    ctx->pc = 0x31b73cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 271)));
    // 0x31b740: 0x3a220001  xori        $v0, $s1, 0x1
    ctx->pc = 0x31b740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x31b744: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b748: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x31b748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x31b74c: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x31b74cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x31b750: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31B750u;
    SET_GPR_U32(ctx, 31, 0x31B758u);
    ctx->pc = 0x31B754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B750u;
    // 0x31b754: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31B750u, 0x31B758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B758u;
label_31b758:
    // 0x31b758: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x31b758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x31b75c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b75cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b760: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x31b760u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x31b764: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x31b764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x31b768: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31B768u;
    SET_GPR_U32(ctx, 31, 0x31B770u);
    ctx->pc = 0x31B76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B768u;
    // 0x31b76c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31B768u, 0x31B770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B770u;
label_31b770:
    // 0x31b770: 0x92420006  lbu         $v0, 0x6($s2)
    ctx->pc = 0x31b770u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x31b774: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b778: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x31b778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x31b77c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31B77Cu;
    SET_GPR_U32(ctx, 31, 0x31B784u);
    ctx->pc = 0x31B780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B77Cu;
    // 0x31b780: 0x30460001  andi        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31B77Cu, 0x31B784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B784u;
label_31b784:
    // 0x31b784: 0x92820007  lbu         $v0, 0x7($s4)
    ctx->pc = 0x31b784u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 7)));
    // 0x31b788: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b78c: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x31b78cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x31b790: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x31b790u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x31b794: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31B794u;
    SET_GPR_U32(ctx, 31, 0x31B79Cu);
    ctx->pc = 0x31B798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B794u;
    // 0x31b798: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31B794u, 0x31B79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B79Cu;
label_31b79c:
    // 0x31b79c: 0x92860007  lbu         $a2, 0x7($s4)
    ctx->pc = 0x31b79cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 7)));
    // 0x31b7a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b7a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b7a4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31B7A4u;
    SET_GPR_U32(ctx, 31, 0x31B7ACu);
    ctx->pc = 0x31B7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B7A4u;
    // 0x31b7a8: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31B7A4u, 0x31B7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B7ACu;
label_31b7ac:
    // 0x31b7ac: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x31b7acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b7b0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x31b7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x31b7b4: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x31B7B4u;
    SET_GPR_U32(ctx, 31, 0x31B7BCu);
    ctx->pc = 0x31B7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B7B4u;
    // 0x31b7b8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x31B7B4u, 0x31B7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B7BCu;
label_31b7bc:
    // 0x31b7bc: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x31B7BCu;
    {
        const bool branch_taken_0x31b7bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31b7bc) {
            ctx->pc = 0x31B804u;
            goto label_31b804;
        }
    }
    ctx->pc = 0x31B7C4u;
    // 0x31b7c4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x31b7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x31b7c8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x31b7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x31b7cc: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x31B7CCu;
    SET_GPR_U32(ctx, 31, 0x31B7D4u);
    ctx->pc = 0x31B7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B7CCu;
    // 0x31b7d0: 0x34440012  ori         $a0, $v0, 0x12 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x31B7CCu, 0x31B7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B7D4u;
label_31b7d4:
    // 0x31b7d4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x31b7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x31b7d8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x31b7d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x31b7dc: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x31B7DCu;
    SET_GPR_U32(ctx, 31, 0x31B7E4u);
    ctx->pc = 0x31B7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B7DCu;
    // 0x31b7e0: 0x3444000c  ori         $a0, $v0, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x31B7DCu, 0x31B7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B7E4u;
label_31b7e4:
    // 0x31b7e4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x31b7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x31b7e8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x31b7e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x31b7ec: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x31B7ECu;
    SET_GPR_U32(ctx, 31, 0x31B7F4u);
    ctx->pc = 0x31B7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B7ECu;
    // 0x31b7f0: 0x34440010  ori         $a0, $v0, 0x10 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x31B7ECu, 0x31B7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B7F4u;
label_31b7f4:
    // 0x31b7f4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x31b7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x31b7f8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x31b7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x31b7fc: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x31B7FCu;
    SET_GPR_U32(ctx, 31, 0x31B804u);
    ctx->pc = 0x31B800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B7FCu;
    // 0x31b800: 0x34440004  ori         $a0, $v0, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x31B7FCu, 0x31B804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B804u;
label_31b804:
    // 0x31b804: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x31B804u;
    SET_GPR_U32(ctx, 31, 0x31B80Cu);
    ctx->pc = 0x31B808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B804u;
    // 0x31b808: 0x8fa400ec  lw          $a0, 0xEC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x31B804u, 0x31B80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B80Cu;
label_31b80c:
    // 0x31b80c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x31b80cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x31b810: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31b810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31b814: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x31b814u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x31b818: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x31b818u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x31b81c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x31b81cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x31b820: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x31b820u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x31b824: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x31b824u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x31b828: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x31b828u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31b82c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31b82cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31b830: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31b830u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31b834: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x31b834u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31b838: 0x3e00008  jr          $ra
    ctx->pc = 0x31B838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31B83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B838u;
        // 0x31b83c: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31B838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31B840u;
}
