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

// Function: sub_00327680
// Address: 0x327680 - 0x327b50
void sub_00327680_0x327680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00327680_0x327680");
#endif

    switch (ctx->pc) {
        case 0x3276b8u: goto label_3276b8;
        case 0x3276d4u: goto label_3276d4;
        case 0x3276e0u: goto label_3276e0;
        case 0x3276f0u: goto label_3276f0;
        case 0x327700u: goto label_327700;
        case 0x327714u: goto label_327714;
        case 0x327720u: goto label_327720;
        case 0x327738u: goto label_327738;
        case 0x327740u: goto label_327740;
        case 0x327750u: goto label_327750;
        case 0x327768u: goto label_327768;
        case 0x327778u: goto label_327778;
        case 0x327784u: goto label_327784;
        case 0x32778cu: goto label_32778c;
        case 0x3277acu: goto label_3277ac;
        case 0x3277b8u: goto label_3277b8;
        case 0x3277c8u: goto label_3277c8;
        case 0x3277d8u: goto label_3277d8;
        case 0x3277e4u: goto label_3277e4;
        case 0x3277f4u: goto label_3277f4;
        case 0x327804u: goto label_327804;
        case 0x327818u: goto label_327818;
        case 0x327824u: goto label_327824;
        case 0x327838u: goto label_327838;
        case 0x327850u: goto label_327850;
        case 0x327884u: goto label_327884;
        case 0x3278a0u: goto label_3278a0;
        case 0x3278c4u: goto label_3278c4;
        case 0x3278ecu: goto label_3278ec;
        case 0x327910u: goto label_327910;
        case 0x327944u: goto label_327944;
        case 0x327954u: goto label_327954;
        case 0x32796cu: goto label_32796c;
        case 0x32798cu: goto label_32798c;
        case 0x3279a8u: goto label_3279a8;
        case 0x3279ccu: goto label_3279cc;
        case 0x3279dcu: goto label_3279dc;
        case 0x327a04u: goto label_327a04;
        case 0x327a2cu: goto label_327a2c;
        case 0x327a44u: goto label_327a44;
        case 0x327a5cu: goto label_327a5c;
        case 0x327a74u: goto label_327a74;
        case 0x327a8cu: goto label_327a8c;
        case 0x327aa4u: goto label_327aa4;
        case 0x327abcu: goto label_327abc;
        case 0x327ad4u: goto label_327ad4;
        case 0x327af0u: goto label_327af0;
        case 0x327b04u: goto label_327b04;
        case 0x327b14u: goto label_327b14;
        case 0x327b1cu: goto label_327b1c;
        default: break;
    }

    ctx->pc = 0x327680u;

    // 0x327680: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x327680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x327684: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x327684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x327688: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x327688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x32768c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x32768cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x327690: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x327690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x327694: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x327694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x327698: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x327698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x32769c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x32769cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3276a0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3276a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3276a4: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x3276a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x3276a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3276a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3276ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3276acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3276b0: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x3276B0u;
    SET_GPR_U32(ctx, 31, 0x3276B8u);
    ctx->pc = 0x3276B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3276B0u;
    // 0x3276b4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x3276B0u, 0x3276B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3276B8u;
label_3276b8:
    // 0x3276b8: 0x14400116  bnez        $v0, . + 4 + (0x116 << 2)
    ctx->pc = 0x3276B8u;
    {
        const bool branch_taken_0x3276b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3276b8) {
            ctx->pc = 0x327B14u;
            goto label_327b14;
        }
    }
    ctx->pc = 0x3276C0u;
    // 0x3276c0: 0x8eb4003c  lw          $s4, 0x3C($s5)
    ctx->pc = 0x3276c0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 60)));
    // 0x3276c4: 0x8eb10040  lw          $s1, 0x40($s5)
    ctx->pc = 0x3276c4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 64)));
    // 0x3276c8: 0x8eb00044  lw          $s0, 0x44($s5)
    ctx->pc = 0x3276c8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 68)));
    // 0x3276cc: 0xc0bcbc8  jal         func_2F2F20
    ctx->pc = 0x3276CCu;
    SET_GPR_U32(ctx, 31, 0x3276D4u);
    ctx->pc = 0x3276D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3276CCu;
    // 0x3276d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F20u, 0x3276CCu, 0x3276D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3276D4u;
label_3276d4:
    // 0x3276d4: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x3276d4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3276d8: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x3276D8u;
    SET_GPR_U32(ctx, 31, 0x3276E0u);
    ctx->pc = 0x3276DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3276D8u;
    // 0x3276dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x3276D8u, 0x3276E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3276E0u;
label_3276e0:
    // 0x3276e0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3276e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3276e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3276e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3276e8: 0xc0c5ccc  jal         func_317330
    ctx->pc = 0x3276E8u;
    SET_GPR_U32(ctx, 31, 0x3276F0u);
    ctx->pc = 0x3276ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3276E8u;
    // 0x3276ec: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317330u, 0x3276E8u, 0x3276F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3276F0u;
label_3276f0:
    // 0x3276f0: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x3276f0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3276f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3276f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3276f8: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x3276F8u;
    SET_GPR_U32(ctx, 31, 0x327700u);
    ctx->pc = 0x3276FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3276F8u;
    // 0x3276fc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x3276F8u, 0x327700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327700u;
label_327700:
    // 0x327700: 0x7fa200f0  sq          $v0, 0xF0($sp)
    ctx->pc = 0x327700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 2));
    // 0x327704: 0x27a40140  addiu       $a0, $sp, 0x140
    ctx->pc = 0x327704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x327708: 0x27a5013c  addiu       $a1, $sp, 0x13C
    ctx->pc = 0x327708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 316));
    // 0x32770c: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x32770Cu;
    SET_GPR_U32(ctx, 31, 0x327714u);
    ctx->pc = 0x327710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32770Cu;
    // 0x327710: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x32770Cu, 0x327714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327714u;
label_327714:
    // 0x327714: 0x27a40148  addiu       $a0, $sp, 0x148
    ctx->pc = 0x327714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
    // 0x327718: 0xc0c9d4c  jal         func_327530
    ctx->pc = 0x327718u;
    SET_GPR_U32(ctx, 31, 0x327720u);
    ctx->pc = 0x32771Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327718u;
    // 0x32771c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327530u, 0x327718u, 0x327720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327720u;
label_327720:
    // 0x327720: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x327720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    // 0x327724: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x327724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327728: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x327728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32772c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x32772cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327730: 0xc0c7454  jal         func_31D150
    ctx->pc = 0x327730u;
    SET_GPR_U32(ctx, 31, 0x327738u);
    ctx->pc = 0x327734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327730u;
    // 0x327734: 0x27a70144  addiu       $a3, $sp, 0x144 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D150u, 0x327730u, 0x327738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327738u;
label_327738:
    // 0x327738: 0xc0c7494  jal         func_31D250
    ctx->pc = 0x327738u;
    SET_GPR_U32(ctx, 31, 0x327740u);
    ctx->pc = 0x32773Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327738u;
    // 0x32773c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D250u, 0x327738u, 0x327740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327740u;
label_327740:
    // 0x327740: 0x8fa30144  lw          $v1, 0x144($sp)
    ctx->pc = 0x327740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x327744: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x327744u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x327748: 0xc0bcc58  jal         func_2F3160
    ctx->pc = 0x327748u;
    SET_GPR_U32(ctx, 31, 0x327750u);
    ctx->pc = 0x32774Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327748u;
    // 0x32774c: 0x7fa200d0  sq          $v0, 0xD0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3160u, 0x327748u, 0x327750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327750u;
label_327750:
    // 0x327750: 0xc7ac0140  lwc1        $f12, 0x140($sp)
    ctx->pc = 0x327750u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x327754: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x327754u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x327758: 0xc7ad013c  lwc1        $f13, 0x13C($sp)
    ctx->pc = 0x327758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 316)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x32775c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x32775cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x327760: 0xc0c913c  jal         func_3244F0
    ctx->pc = 0x327760u;
    SET_GPR_U32(ctx, 31, 0x327768u);
    ctx->pc = 0x327764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327760u;
    // 0x327764: 0x7fa200c0  sq          $v0, 0xC0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3244F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3244F0u, 0x327760u, 0x327768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327768u;
label_327768:
    // 0x327768: 0xc7ac0140  lwc1        $f12, 0x140($sp)
    ctx->pc = 0x327768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x32776c: 0xc7ad013c  lwc1        $f13, 0x13C($sp)
    ctx->pc = 0x32776cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 316)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x327770: 0xc0c8fb4  jal         func_323ED0
    ctx->pc = 0x327770u;
    SET_GPR_U32(ctx, 31, 0x327778u);
    ctx->pc = 0x327774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327770u;
    // 0x327774: 0xafa2011c  sw          $v0, 0x11C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x323ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323ED0u, 0x327770u, 0x327778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327778u;
label_327778:
    // 0x327778: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x327778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x32777c: 0xc0c5cd0  jal         func_317340
    ctx->pc = 0x32777Cu;
    SET_GPR_U32(ctx, 31, 0x327784u);
    ctx->pc = 0x327780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32777Cu;
    // 0x327780: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317340u, 0x32777Cu, 0x327784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327784u;
label_327784:
    // 0x327784: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x327784u;
    SET_GPR_U32(ctx, 31, 0x32778Cu);
    ctx->pc = 0x327788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327784u;
    // 0x327788: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x327784u, 0x32778Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32778Cu;
label_32778c:
    // 0x32778c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x32778cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x327790: 0x27b40120  addiu       $s4, $sp, 0x120
    ctx->pc = 0x327790u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x327794: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x327794u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x327798: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x327798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32779c: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x32779cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x3277a0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x3277a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3277a4: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x3277A4u;
    SET_GPR_U32(ctx, 31, 0x3277ACu);
    ctx->pc = 0x3277A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3277A4u;
    // 0x3277a8: 0x27a6014c  addiu       $a2, $sp, 0x14C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 332));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x3277A4u, 0x3277ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3277ACu;
label_3277ac:
    // 0x3277ac: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x3277acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x3277b0: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x3277B0u;
    SET_GPR_U32(ctx, 31, 0x3277B8u);
    ctx->pc = 0x3277B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3277B0u;
    // 0x3277b4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x3277B0u, 0x3277B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3277B8u;
label_3277b8:
    // 0x3277b8: 0x325600ff  andi        $s6, $s2, 0xFF
    ctx->pc = 0x3277b8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x3277bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3277bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3277c0: 0xc0c2828  jal         func_30A0A0
    ctx->pc = 0x3277C0u;
    SET_GPR_U32(ctx, 31, 0x3277C8u);
    ctx->pc = 0x3277C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3277C0u;
    // 0x3277c4: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A0A0u, 0x3277C0u, 0x3277C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3277C8u;
label_3277c8:
    // 0x3277c8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3277c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3277cc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3277ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3277d0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3277D0u;
    SET_GPR_U32(ctx, 31, 0x3277D8u);
    ctx->pc = 0x3277D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3277D0u;
    // 0x3277d4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3277D0u, 0x3277D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3277D8u;
label_3277d8:
    // 0x3277d8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3277d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3277dc: 0xc0c2818  jal         func_30A060
    ctx->pc = 0x3277DCu;
    SET_GPR_U32(ctx, 31, 0x3277E4u);
    ctx->pc = 0x3277E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3277DCu;
    // 0x3277e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A060u, 0x3277DCu, 0x3277E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3277E4u;
label_3277e4:
    // 0x3277e4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3277e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3277e8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3277e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3277ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3277ECu;
    SET_GPR_U32(ctx, 31, 0x3277F4u);
    ctx->pc = 0x3277F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3277ECu;
    // 0x3277f0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3277ECu, 0x3277F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3277F4u;
label_3277f4:
    // 0x3277f4: 0x3c0240e0  lui         $v0, 0x40E0
    ctx->pc = 0x3277f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16608 << 16));
    // 0x3277f8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x3277f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x3277fc: 0xc0c9160  jal         func_324580
    ctx->pc = 0x3277FCu;
    SET_GPR_U32(ctx, 31, 0x327804u);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x3277FCu, 0x327804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327804u;
label_327804:
    // 0x327804: 0x7ba300d0  lq          $v1, 0xD0($sp)
    ctx->pc = 0x327804u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x327808: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x327808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32780c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x32780cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x327810: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x327810u;
    SET_GPR_U32(ctx, 31, 0x327818u);
    ctx->pc = 0x327814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327810u;
    // 0x327814: 0x62302a  slt         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x327810u, 0x327818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327818u;
label_327818:
    // 0x327818: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x327818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32781c: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x32781Cu;
    SET_GPR_U32(ctx, 31, 0x327824u);
    ctx->pc = 0x327820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32781Cu;
    // 0x327820: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x32781Cu, 0x327824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327824u;
label_327824:
    // 0x327824: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x327824u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327828: 0x3c0240c0  lui         $v0, 0x40C0
    ctx->pc = 0x327828u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
    // 0x32782c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x32782cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x327830: 0xc0c9160  jal         func_324580
    ctx->pc = 0x327830u;
    SET_GPR_U32(ctx, 31, 0x327838u);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x327830u, 0x327838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327838u;
label_327838:
    // 0x327838: 0x2c2302a  slt         $a2, $s6, $v0
    ctx->pc = 0x327838u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x32783c: 0x38c60001  xori        $a2, $a2, 0x1
    ctx->pc = 0x32783cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x327840: 0x10c0000d  beqz        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x327840u;
    {
        const bool branch_taken_0x327840 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x327840) {
            ctx->pc = 0x327878u;
            goto label_327878;
        }
    }
    ctx->pc = 0x327848u;
    // 0x327848: 0xc0bd558  jal         func_2F5560
    ctx->pc = 0x327848u;
    SET_GPR_U32(ctx, 31, 0x327850u);
    ctx->pc = 0x32784Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327848u;
    // 0x32784c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5560u, 0x327848u, 0x327850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327850u;
label_327850:
    // 0x327850: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x327850u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x327854: 0x0  nop
    ctx->pc = 0x327854u;
    // NOP
    // 0x327858: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x327858u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x32785c: 0x3c024a80  lui         $v0, 0x4A80
    ctx->pc = 0x32785cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19072 << 16));
    // 0x327860: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x327860u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x327864: 0x0  nop
    ctx->pc = 0x327864u;
    // NOP
    // 0x327868: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x327868u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32786c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x32786Cu;
    {
        const bool branch_taken_0x32786c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x327870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32786Cu;
        // 0x327870: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32786c) {
            ctx->pc = 0x327878u;
            goto label_327878;
        }
    }
    ctx->pc = 0x327874u;
    // 0x327874: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x327874u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_327878:
    // 0x327878: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x327878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32787c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32787Cu;
    SET_GPR_U32(ctx, 31, 0x327884u);
    ctx->pc = 0x327880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32787Cu;
    // 0x327880: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32787Cu, 0x327884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327884u;
label_327884:
    // 0x327884: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x327884u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x327888: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x327888u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32788c: 0x38560001  xori        $s6, $v0, 0x1
    ctx->pc = 0x32788cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x327890: 0x12c00008  beqz        $s6, . + 4 + (0x8 << 2)
    ctx->pc = 0x327890u;
    {
        const bool branch_taken_0x327890 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x327894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327890u;
        // 0x327894: 0xafa00100  sw          $zero, 0x100($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327890) {
            ctx->pc = 0x3278B4u;
            goto label_3278b4;
        }
    }
    ctx->pc = 0x327898u;
    // 0x327898: 0xc0bd17c  jal         func_2F45F0
    ctx->pc = 0x327898u;
    SET_GPR_U32(ctx, 31, 0x3278A0u);
    ctx->pc = 0x32789Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327898u;
    // 0x32789c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F45F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F45F0u, 0x327898u, 0x3278A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3278A0u;
label_3278a0:
    // 0x3278a0: 0x2841005b  slti        $at, $v0, 0x5B
    ctx->pc = 0x3278a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)91) ? 1 : 0);
    // 0x3278a4: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x3278A4u;
    {
        const bool branch_taken_0x3278a4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x3278a4) {
            ctx->pc = 0x3278B4u;
            goto label_3278b4;
        }
    }
    ctx->pc = 0x3278ACu;
    // 0x3278ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3278acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3278b0: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x3278b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
label_3278b4:
    // 0x3278b4: 0x8fa60100  lw          $a2, 0x100($sp)
    ctx->pc = 0x3278b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3278b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3278b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3278bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3278BCu;
    SET_GPR_U32(ctx, 31, 0x3278C4u);
    ctx->pc = 0x3278C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3278BCu;
    // 0x3278c0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3278BCu, 0x3278C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3278C4u;
label_3278c4:
    // 0x3278c4: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x3278c4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x3278c8: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x3278c8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3278cc: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3278CCu;
    {
        const bool branch_taken_0x3278cc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3278cc) {
            ctx->pc = 0x3278DCu;
            goto label_3278dc;
        }
    }
    ctx->pc = 0x3278D4u;
    // 0x3278d4: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x3278d4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3278d8: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x3278d8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3278dc:
    // 0x3278dc: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x3278DCu;
    {
        const bool branch_taken_0x3278dc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3278dc) {
            ctx->pc = 0x3278F0u;
            goto label_3278f0;
        }
    }
    ctx->pc = 0x3278E4u;
    // 0x3278e4: 0xc0c9248  jal         func_324920
    ctx->pc = 0x3278E4u;
    SET_GPR_U32(ctx, 31, 0x3278ECu);
    ctx->pc = 0x3278E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3278E4u;
    // 0x3278e8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324920u, 0x3278E4u, 0x3278ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3278ECu;
label_3278ec:
    // 0x3278ec: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x3278ecu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3278f0:
    // 0x3278f0: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x3278F0u;
    {
        const bool branch_taken_0x3278f0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3278f0) {
            ctx->pc = 0x327904u;
            goto label_327904;
        }
    }
    ctx->pc = 0x3278F8u;
    // 0x3278f8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3278f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3278fc: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x3278fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
    // 0x327900: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x327900u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_327904:
    // 0x327904: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x327904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327908: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x327908u;
    SET_GPR_U32(ctx, 31, 0x327910u);
    ctx->pc = 0x32790Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327908u;
    // 0x32790c: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x327908u, 0x327910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327910u;
label_327910:
    // 0x327910: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x327910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x327914: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x327914u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x327918: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x327918u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32791c: 0x14c00006  bnez        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x32791Cu;
    {
        const bool branch_taken_0x32791c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x32791c) {
            ctx->pc = 0x327938u;
            goto label_327938;
        }
    }
    ctx->pc = 0x327924u;
    // 0x327924: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x327924u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x327928: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x327928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x32792c: 0x8c42003c  lw          $v0, 0x3C($v0)
    ctx->pc = 0x32792cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x327930: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x327930u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x327934: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x327934u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_327938:
    // 0x327938: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x327938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32793c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32793Cu;
    SET_GPR_U32(ctx, 31, 0x327944u);
    ctx->pc = 0x327940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32793Cu;
    // 0x327940: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32793Cu, 0x327944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327944u;
label_327944:
    // 0x327944: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x327944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327948: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x327948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x32794c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32794Cu;
    SET_GPR_U32(ctx, 31, 0x327954u);
    ctx->pc = 0x327950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32794Cu;
    // 0x327950: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32794Cu, 0x327954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327954u;
label_327954:
    // 0x327954: 0x92020035  lbu         $v0, 0x35($s0)
    ctx->pc = 0x327954u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 53)));
    // 0x327958: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x327958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32795c: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x32795cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x327960: 0x533026  xor         $a2, $v0, $s3
    ctx->pc = 0x327960u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 19));
    // 0x327964: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x327964u;
    SET_GPR_U32(ctx, 31, 0x32796Cu);
    ctx->pc = 0x327968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327964u;
    // 0x327968: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x327964u, 0x32796Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32796Cu;
label_32796c:
    // 0x32796c: 0x17182b  sltu        $v1, $zero, $s7
    ctx->pc = 0x32796cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x327970: 0x3bc2000d  xori        $v0, $fp, 0xD
    ctx->pc = 0x327970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) ^ (uint64_t)(uint16_t)13);
    // 0x327974: 0x38710001  xori        $s1, $v1, 0x1
    ctx->pc = 0x327974u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x327978: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x327978u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32797c: 0x513024  and         $a2, $v0, $s1
    ctx->pc = 0x32797cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x327980: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x327980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327984: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x327984u;
    SET_GPR_U32(ctx, 31, 0x32798Cu);
    ctx->pc = 0x327988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327984u;
    // 0x327988: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x327984u, 0x32798Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32798Cu;
label_32798c:
    // 0x32798c: 0x7ba200f0  lq          $v0, 0xF0($sp)
    ctx->pc = 0x32798cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x327990: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x327990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327994: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x327994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x327998: 0x2842000e  slti        $v0, $v0, 0xE
    ctx->pc = 0x327998u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x32799c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x32799cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3279a0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3279A0u;
    SET_GPR_U32(ctx, 31, 0x3279A8u);
    ctx->pc = 0x3279A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3279A0u;
    // 0x3279a4: 0x513024  and         $a2, $v0, $s1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3279A0u, 0x3279A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3279A8u;
label_3279a8:
    // 0x3279a8: 0x7ba200f0  lq          $v0, 0xF0($sp)
    ctx->pc = 0x3279a8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x3279ac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3279acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3279b0: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x3279b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x3279b4: 0x2843000d  slti        $v1, $v0, 0xD
    ctx->pc = 0x3279b4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x3279b8: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x3279b8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3279bc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x3279bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x3279c0: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x3279c0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x3279c4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3279C4u;
    SET_GPR_U32(ctx, 31, 0x3279CCu);
    ctx->pc = 0x3279C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3279C4u;
    // 0x3279c8: 0x433024  and         $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3279C4u, 0x3279CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3279CCu;
label_3279cc:
    // 0x3279cc: 0x8fa6011c  lw          $a2, 0x11C($sp)
    ctx->pc = 0x3279ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x3279d0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3279d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3279d4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3279D4u;
    SET_GPR_U32(ctx, 31, 0x3279DCu);
    ctx->pc = 0x3279D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3279D4u;
    // 0x3279d8: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3279D4u, 0x3279DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3279DCu;
label_3279dc:
    // 0x3279dc: 0xc7a1013c  lwc1        $f1, 0x13C($sp)
    ctx->pc = 0x3279dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 316)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x3279e0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x3279e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3279e4: 0x0  nop
    ctx->pc = 0x3279e4u;
    // NOP
    // 0x3279e8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x3279e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3279ec: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x3279ECu;
    {
        const bool branch_taken_0x3279ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x3279F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3279ECu;
        // 0x3279f0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3279ec) {
            ctx->pc = 0x3279F8u;
            goto label_3279f8;
        }
    }
    ctx->pc = 0x3279F4u;
    // 0x3279f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3279f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3279f8:
    // 0x3279f8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3279f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3279fc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3279FCu;
    SET_GPR_U32(ctx, 31, 0x327A04u);
    ctx->pc = 0x327A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3279FCu;
    // 0x327a00: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3279FCu, 0x327A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327A04u;
label_327a04:
    // 0x327a04: 0xc7a1013c  lwc1        $f1, 0x13C($sp)
    ctx->pc = 0x327a04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 316)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x327a08: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x327a08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x327a0c: 0x0  nop
    ctx->pc = 0x327a0cu;
    // NOP
    // 0x327a10: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x327a10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x327a14: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x327A14u;
    {
        const bool branch_taken_0x327a14 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x327A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327A14u;
        // 0x327a18: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327a14) {
            ctx->pc = 0x327A20u;
            goto label_327a20;
        }
    }
    ctx->pc = 0x327A1Cu;
    // 0x327a1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x327a1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_327a20:
    // 0x327a20: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x327a20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327a24: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x327A24u;
    SET_GPR_U32(ctx, 31, 0x327A2Cu);
    ctx->pc = 0x327A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327A24u;
    // 0x327a28: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x327A24u, 0x327A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327A2Cu;
label_327a2c:
    // 0x327a2c: 0x8fa20148  lw          $v0, 0x148($sp)
    ctx->pc = 0x327a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x327a30: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x327a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327a34: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x327a34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x327a38: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x327a38u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x327a3c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x327A3Cu;
    SET_GPR_U32(ctx, 31, 0x327A44u);
    ctx->pc = 0x327A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327A3Cu;
    // 0x327a40: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x327A3Cu, 0x327A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327A44u;
label_327a44:
    // 0x327a44: 0x8fa20148  lw          $v0, 0x148($sp)
    ctx->pc = 0x327a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x327a48: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x327a48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327a4c: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x327a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x327a50: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x327a50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x327a54: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x327A54u;
    SET_GPR_U32(ctx, 31, 0x327A5Cu);
    ctx->pc = 0x327A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327A54u;
    // 0x327a58: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x327A54u, 0x327A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327A5Cu;
label_327a5c:
    // 0x327a5c: 0x8fa20148  lw          $v0, 0x148($sp)
    ctx->pc = 0x327a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x327a60: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x327a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327a64: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x327a64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x327a68: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x327a68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x327a6c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x327A6Cu;
    SET_GPR_U32(ctx, 31, 0x327A74u);
    ctx->pc = 0x327A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327A6Cu;
    // 0x327a70: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x327A6Cu, 0x327A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327A74u;
label_327a74:
    // 0x327a74: 0x8fa20148  lw          $v0, 0x148($sp)
    ctx->pc = 0x327a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x327a78: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x327a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327a7c: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x327a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x327a80: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x327a80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x327a84: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x327A84u;
    SET_GPR_U32(ctx, 31, 0x327A8Cu);
    ctx->pc = 0x327A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327A84u;
    // 0x327a88: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x327A84u, 0x327A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327A8Cu;
label_327a8c:
    // 0x327a8c: 0x8fa20148  lw          $v0, 0x148($sp)
    ctx->pc = 0x327a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x327a90: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x327a90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327a94: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x327a94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x327a98: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x327a98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x327a9c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x327A9Cu;
    SET_GPR_U32(ctx, 31, 0x327AA4u);
    ctx->pc = 0x327AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327A9Cu;
    // 0x327aa0: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x327A9Cu, 0x327AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327AA4u;
label_327aa4:
    // 0x327aa4: 0x8fa20148  lw          $v0, 0x148($sp)
    ctx->pc = 0x327aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x327aa8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x327aa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327aac: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x327aacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x327ab0: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x327ab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x327ab4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x327AB4u;
    SET_GPR_U32(ctx, 31, 0x327ABCu);
    ctx->pc = 0x327AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327AB4u;
    // 0x327ab8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x327AB4u, 0x327ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327ABCu;
label_327abc:
    // 0x327abc: 0x8fa30148  lw          $v1, 0x148($sp)
    ctx->pc = 0x327abcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x327ac0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x327ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327ac4: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x327ac4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x327ac8: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x327ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x327acc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x327ACCu;
    SET_GPR_U32(ctx, 31, 0x327AD4u);
    ctx->pc = 0x327AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327ACCu;
    // 0x327ad0: 0x433024  and         $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x327ACCu, 0x327AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327AD4u;
label_327ad4:
    // 0x327ad4: 0x92030035  lbu         $v1, 0x35($s0)
    ctx->pc = 0x327ad4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 53)));
    // 0x327ad8: 0x3a620001  xori        $v0, $s3, 0x1
    ctx->pc = 0x327ad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
    // 0x327adc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x327adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327ae0: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x327ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x327ae4: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x327ae4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x327ae8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x327AE8u;
    SET_GPR_U32(ctx, 31, 0x327AF0u);
    ctx->pc = 0x327AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327AE8u;
    // 0x327aec: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x327AE8u, 0x327AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327AF0u;
label_327af0:
    // 0x327af0: 0x8fa2011c  lw          $v0, 0x11C($sp)
    ctx->pc = 0x327af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x327af4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x327af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327af8: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x327af8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x327afc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x327AFCu;
    SET_GPR_U32(ctx, 31, 0x327B04u);
    ctx->pc = 0x327B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327AFCu;
    // 0x327b00: 0x2c23024  and         $a2, $s6, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 22) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x327AFCu, 0x327B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327B04u;
label_327b04:
    // 0x327b04: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x327b04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327b08: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x327b08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x327b0c: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x327B0Cu;
    SET_GPR_U32(ctx, 31, 0x327B14u);
    ctx->pc = 0x327B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327B0Cu;
    // 0x327b10: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x327B0Cu, 0x327B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327B14u;
label_327b14:
    // 0x327b14: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x327B14u;
    SET_GPR_U32(ctx, 31, 0x327B1Cu);
    ctx->pc = 0x327B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327B14u;
    // 0x327b18: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x327B14u, 0x327B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327B1Cu;
label_327b1c:
    // 0x327b1c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x327b1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x327b20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x327b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x327b24: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x327b24u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x327b28: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x327b28u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x327b2c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x327b2cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x327b30: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x327b30u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x327b34: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x327b34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x327b38: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x327b38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x327b3c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x327b3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x327b40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x327b40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x327b44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x327b44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x327b48: 0x3e00008  jr          $ra
    ctx->pc = 0x327B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327B48u;
        // 0x327b4c: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x327B50u;
}
