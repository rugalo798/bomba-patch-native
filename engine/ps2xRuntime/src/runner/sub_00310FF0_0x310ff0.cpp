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

// Function: sub_00310FF0
// Address: 0x310ff0 - 0x311a90
void sub_00310FF0_0x310ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00310FF0_0x310ff0");
#endif

    switch (ctx->pc) {
        case 0x3110d8u: goto label_3110d8;
        case 0x3110e0u: goto label_3110e0;
        case 0x3110f0u: goto label_3110f0;
        case 0x311100u: goto label_311100;
        case 0x311110u: goto label_311110;
        case 0x311124u: goto label_311124;
        case 0x311138u: goto label_311138;
        case 0x311148u: goto label_311148;
        case 0x311154u: goto label_311154;
        case 0x311160u: goto label_311160;
        case 0x31116cu: goto label_31116c;
        case 0x31117cu: goto label_31117c;
        case 0x311188u: goto label_311188;
        case 0x3111a0u: goto label_3111a0;
        case 0x3111a8u: goto label_3111a8;
        case 0x3111b4u: goto label_3111b4;
        case 0x3111ccu: goto label_3111cc;
        case 0x3111e0u: goto label_3111e0;
        case 0x3111ecu: goto label_3111ec;
        case 0x311214u: goto label_311214;
        case 0x311234u: goto label_311234;
        case 0x311248u: goto label_311248;
        case 0x311288u: goto label_311288;
        case 0x311298u: goto label_311298;
        case 0x3112a8u: goto label_3112a8;
        case 0x3112c0u: goto label_3112c0;
        case 0x3112d8u: goto label_3112d8;
        case 0x3112f0u: goto label_3112f0;
        case 0x311358u: goto label_311358;
        case 0x311368u: goto label_311368;
        case 0x311378u: goto label_311378;
        case 0x311388u: goto label_311388;
        case 0x3113acu: goto label_3113ac;
        case 0x3113d0u: goto label_3113d0;
        case 0x3113e0u: goto label_3113e0;
        case 0x31140cu: goto label_31140c;
        case 0x311440u: goto label_311440;
        case 0x311454u: goto label_311454;
        case 0x311468u: goto label_311468;
        case 0x31147cu: goto label_31147c;
        case 0x311490u: goto label_311490;
        case 0x3114a4u: goto label_3114a4;
        case 0x3114b8u: goto label_3114b8;
        case 0x3114ccu: goto label_3114cc;
        case 0x3114e0u: goto label_3114e0;
        case 0x3114f4u: goto label_3114f4;
        case 0x311508u: goto label_311508;
        case 0x31151cu: goto label_31151c;
        case 0x311530u: goto label_311530;
        case 0x311544u: goto label_311544;
        case 0x311558u: goto label_311558;
        case 0x31156cu: goto label_31156c;
        case 0x311580u: goto label_311580;
        case 0x311594u: goto label_311594;
        case 0x3115a4u: goto label_3115a4;
        case 0x3115ccu: goto label_3115cc;
        case 0x3115e0u: goto label_3115e0;
        case 0x311604u: goto label_311604;
        case 0x311614u: goto label_311614;
        case 0x311630u: goto label_311630;
        case 0x311694u: goto label_311694;
        case 0x3116a4u: goto label_3116a4;
        case 0x3116bcu: goto label_3116bc;
        case 0x3116d8u: goto label_3116d8;
        case 0x3116f4u: goto label_3116f4;
        case 0x311708u: goto label_311708;
        case 0x311710u: goto label_311710;
        case 0x311720u: goto label_311720;
        case 0x311768u: goto label_311768;
        case 0x311788u: goto label_311788;
        case 0x3117a0u: goto label_3117a0;
        case 0x3117b0u: goto label_3117b0;
        case 0x3117d4u: goto label_3117d4;
        case 0x3117f0u: goto label_3117f0;
        case 0x31181cu: goto label_31181c;
        case 0x31182cu: goto label_31182c;
        case 0x311848u: goto label_311848;
        case 0x311864u: goto label_311864;
        case 0x311880u: goto label_311880;
        case 0x31189cu: goto label_31189c;
        case 0x3118b8u: goto label_3118b8;
        case 0x3118dcu: goto label_3118dc;
        case 0x3118ecu: goto label_3118ec;
        case 0x311914u: goto label_311914;
        case 0x311940u: goto label_311940;
        case 0x31196cu: goto label_31196c;
        case 0x311998u: goto label_311998;
        case 0x3119a4u: goto label_3119a4;
        case 0x3119b0u: goto label_3119b0;
        case 0x3119b8u: goto label_3119b8;
        case 0x3119d4u: goto label_3119d4;
        case 0x3119e0u: goto label_3119e0;
        case 0x311a00u: goto label_311a00;
        case 0x311a0cu: goto label_311a0c;
        case 0x311a18u: goto label_311a18;
        case 0x311a24u: goto label_311a24;
        case 0x311a34u: goto label_311a34;
        case 0x311a44u: goto label_311a44;
        case 0x311a50u: goto label_311a50;
        default: break;
    }

    ctx->pc = 0x310ff0u;

    // 0x310ff0: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x310ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x310ff4: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x310ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x310ff8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x310ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x310ffc: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x310ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x311000: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x311000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x311004: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x311004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x311008: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x311008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x31100c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x31100cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x311010: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x311010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x311014: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x311014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x311018: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x311018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x31101c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31101cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x311020: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x311020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x311024: 0xc44291e4  lwc1        $f2, -0x6E1C($v0)
    ctx->pc = 0x311024u;
    { uint32_t bits = FAST_READ32(0x3991E4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x311028: 0x8c960040  lw          $s6, 0x40($a0)
    ctx->pc = 0x311028u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x31102c: 0xc46391e0  lwc1        $f3, -0x6E20($v1)
    ctx->pc = 0x31102cu;
    { uint32_t bits = FAST_READ32(0x3991E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x311030: 0x8c93003c  lw          $s3, 0x3C($a0)
    ctx->pc = 0x311030u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x311034: 0x8c950044  lw          $s5, 0x44($a0)
    ctx->pc = 0x311034u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x311038: 0x8c900048  lw          $s0, 0x48($a0)
    ctx->pc = 0x311038u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x31103c: 0xafa4010c  sw          $a0, 0x10C($sp)
    ctx->pc = 0x31103cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 4));
    // 0x311040: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x311040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x311044: 0x26d70074  addiu       $s7, $s6, 0x74
    ctx->pc = 0x311044u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 116));
    // 0x311048: 0xc44191ec  lwc1        $f1, -0x6E14($v0)
    ctx->pc = 0x311048u;
    { uint32_t bits = FAST_READ32(0x3991ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x31104c: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x31104cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x311050: 0xc46591e8  lwc1        $f5, -0x6E18($v1)
    ctx->pc = 0x311050u;
    { uint32_t bits = FAST_READ32(0x3991E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x311054: 0xe7a20134  swc1        $f2, 0x134($sp)
    ctx->pc = 0x311054u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 308), bits); }
    // 0x311058: 0xe7a30130  swc1        $f3, 0x130($sp)
    ctx->pc = 0x311058u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x31105c: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x31105cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x311060: 0xc4409200  lwc1        $f0, -0x6E00($v0)
    ctx->pc = 0x311060u;
    { uint32_t bits = FAST_READ32(0x399200u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x311064: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x311064u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x311068: 0xc46491f0  lwc1        $f4, -0x6E10($v1)
    ctx->pc = 0x311068u;
    { uint32_t bits = FAST_READ32(0x3991F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x31106c: 0xe7a1013c  swc1        $f1, 0x13C($sp)
    ctx->pc = 0x31106cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 316), bits); }
    // 0x311070: 0xe7a50138  swc1        $f5, 0x138($sp)
    ctx->pc = 0x311070u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 312), bits); }
    // 0x311074: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x311074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x311078: 0xc4429208  lwc1        $f2, -0x6DF8($v0)
    ctx->pc = 0x311078u;
    { uint32_t bits = FAST_READ32(0x399208u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x31107c: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x31107cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x311080: 0xc4639204  lwc1        $f3, -0x6DFC($v1)
    ctx->pc = 0x311080u;
    { uint32_t bits = FAST_READ32(0x399204u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x311084: 0xe7a00110  swc1        $f0, 0x110($sp)
    ctx->pc = 0x311084u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x311088: 0xe7a40140  swc1        $f4, 0x140($sp)
    ctx->pc = 0x311088u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
    // 0x31108c: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x31108cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x311090: 0xc441920c  lwc1        $f1, -0x6DF4($v0)
    ctx->pc = 0x311090u;
    { uint32_t bits = FAST_READ32(0x39920Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x311094: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x311094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x311098: 0xe7a30114  swc1        $f3, 0x114($sp)
    ctx->pc = 0x311098u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 276), bits); }
    // 0x31109c: 0xe7a20118  swc1        $f2, 0x118($sp)
    ctx->pc = 0x31109cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x3110a0: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x3110a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x3110a4: 0xc4409210  lwc1        $f0, -0x6DF0($v0)
    ctx->pc = 0x3110a4u;
    { uint32_t bits = FAST_READ32(0x399210u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x3110a8: 0xe7a1011c  swc1        $f1, 0x11C($sp)
    ctx->pc = 0x3110a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 284), bits); }
    // 0x3110ac: 0x8c82004c  lw          $v0, 0x4C($a0)
    ctx->pc = 0x3110acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x3110b0: 0xe7a00120  swc1        $f0, 0x120($sp)
    ctx->pc = 0x3110b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x3110b4: 0xafa200f0  sw          $v0, 0xF0($sp)
    ctx->pc = 0x3110b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
    // 0x3110b8: 0x8c820050  lw          $v0, 0x50($a0)
    ctx->pc = 0x3110b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x3110bc: 0x92c40078  lbu         $a0, 0x78($s6)
    ctx->pc = 0x3110bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 120)));
    // 0x3110c0: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x3110c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    // 0x3110c4: 0x26c203a8  addiu       $v0, $s6, 0x3A8
    ctx->pc = 0x3110c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 936));
    // 0x3110c8: 0x1083025e  beq         $a0, $v1, . + 4 + (0x25E << 2)
    ctx->pc = 0x3110C8u;
    {
        const bool branch_taken_0x3110c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x3110CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3110C8u;
        // 0x3110cc: 0x7fa200d0  sq          $v0, 0xD0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3110c8) {
            ctx->pc = 0x311A44u;
            goto label_311a44;
        }
    }
    ctx->pc = 0x3110D0u;
    // 0x3110d0: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x3110D0u;
    SET_GPR_U32(ctx, 31, 0x3110D8u);
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x3110D0u, 0x3110D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3110D8u;
label_3110d8:
    // 0x3110d8: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x3110D8u;
    SET_GPR_U32(ctx, 31, 0x3110E0u);
    ctx->pc = 0x3110DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3110D8u;
    // 0x3110dc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x3110D8u, 0x3110E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3110E0u;
label_3110e0:
    // 0x3110e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3110e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3110e4: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x3110e4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3110e8: 0xc0c5ce4  jal         func_317390
    ctx->pc = 0x3110E8u;
    SET_GPR_U32(ctx, 31, 0x3110F0u);
    ctx->pc = 0x3110ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3110E8u;
    // 0x3110ec: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317390u, 0x3110E8u, 0x3110F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3110F0u;
label_3110f0:
    // 0x3110f0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3110f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3110f4: 0x27a40178  addiu       $a0, $sp, 0x178
    ctx->pc = 0x3110f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 376));
    // 0x3110f8: 0xc0bd044  jal         func_2F4110
    ctx->pc = 0x3110F8u;
    SET_GPR_U32(ctx, 31, 0x311100u);
    ctx->pc = 0x3110FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3110F8u;
    // 0x3110fc: 0x27a5017c  addiu       $a1, $sp, 0x17C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 380));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4110u, 0x3110F8u, 0x311100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311100u;
label_311100:
    // 0x311100: 0x27a4019f  addiu       $a0, $sp, 0x19F
    ctx->pc = 0x311100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 415));
    // 0x311104: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x311104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x311108: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x311108u;
    SET_GPR_U32(ctx, 31, 0x311110u);
    ctx->pc = 0x31110Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311108u;
    // 0x31110c: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x311108u, 0x311110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311110u;
label_311110:
    // 0x311110: 0x27a40194  addiu       $a0, $sp, 0x194
    ctx->pc = 0x311110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 404));
    // 0x311114: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x311114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311118: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x311118u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31111c: 0xc0c7444  jal         func_31D110
    ctx->pc = 0x31111Cu;
    SET_GPR_U32(ctx, 31, 0x311124u);
    ctx->pc = 0x311120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31111Cu;
    // 0x311120: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D110u, 0x31111Cu, 0x311124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311124u;
label_311124:
    // 0x311124: 0x27a40190  addiu       $a0, $sp, 0x190
    ctx->pc = 0x311124u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x311128: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x311128u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31112c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x31112cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311130: 0xc0c7444  jal         func_31D110
    ctx->pc = 0x311130u;
    SET_GPR_U32(ctx, 31, 0x311138u);
    ctx->pc = 0x311134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311130u;
    // 0x311134: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D110u, 0x311130u, 0x311138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311138u;
label_311138:
    // 0x311138: 0x92e60004  lbu         $a2, 0x4($s7)
    ctx->pc = 0x311138u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 4)));
    // 0x31113c: 0x27a40188  addiu       $a0, $sp, 0x188
    ctx->pc = 0x31113cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 392));
    // 0x311140: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x311140u;
    SET_GPR_U32(ctx, 31, 0x311148u);
    ctx->pc = 0x311144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311140u;
    // 0x311144: 0x27a50184  addiu       $a1, $sp, 0x184 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x311140u, 0x311148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311148u;
label_311148:
    // 0x311148: 0x92e50020  lbu         $a1, 0x20($s7)
    ctx->pc = 0x311148u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 32)));
    // 0x31114c: 0xc0bc9a8  jal         func_2F26A0
    ctx->pc = 0x31114Cu;
    SET_GPR_U32(ctx, 31, 0x311154u);
    ctx->pc = 0x311150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31114Cu;
    // 0x311150: 0x27a40180  addiu       $a0, $sp, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F26A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F26A0u, 0x31114Cu, 0x311154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311154u;
label_311154:
    // 0x311154: 0x328500ff  andi        $a1, $s4, 0xFF
    ctx->pc = 0x311154u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x311158: 0xc0bd2e4  jal         func_2F4B90
    ctx->pc = 0x311158u;
    SET_GPR_U32(ctx, 31, 0x311160u);
    ctx->pc = 0x31115Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311158u;
    // 0x31115c: 0x27a4019c  addiu       $a0, $sp, 0x19C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 412));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4B90u, 0x311158u, 0x311160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311160u;
label_311160:
    // 0x311160: 0xc7ad0184  lwc1        $f13, 0x184($sp)
    ctx->pc = 0x311160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 388)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x311164: 0xc0c9080  jal         func_324200
    ctx->pc = 0x311164u;
    SET_GPR_U32(ctx, 31, 0x31116Cu);
    ctx->pc = 0x311168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311164u;
    // 0x311168: 0xc7ac0188  lwc1        $f12, 0x188($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 392)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x324200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324200u, 0x311164u, 0x31116Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31116Cu;
label_31116c:
    // 0x31116c: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x31116cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x311170: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x311170u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311174: 0xc0c261c  jal         func_309870
    ctx->pc = 0x311174u;
    SET_GPR_U32(ctx, 31, 0x31117Cu);
    ctx->pc = 0x311178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311174u;
    // 0x311178: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309870u, 0x311174u, 0x31117Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31117Cu;
label_31117c:
    // 0x31117c: 0xc7ac0180  lwc1        $f12, 0x180($sp)
    ctx->pc = 0x31117cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x311180: 0xc0c735c  jal         func_31CD70
    ctx->pc = 0x311180u;
    SET_GPR_U32(ctx, 31, 0x311188u);
    ctx->pc = 0x311184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311180u;
    // 0x311184: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31CD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31CD70u, 0x311180u, 0x311188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311188u;
label_311188:
    // 0x311188: 0x92c60060  lbu         $a2, 0x60($s6)
    ctx->pc = 0x311188u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 96)));
    // 0x31118c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31118cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311190: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x311190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x311194: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x311194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311198: 0xc0c7454  jal         func_31D150
    ctx->pc = 0x311198u;
    SET_GPR_U32(ctx, 31, 0x3111A0u);
    ctx->pc = 0x31119Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311198u;
    // 0x31119c: 0x27a7018c  addiu       $a3, $sp, 0x18C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 396));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D150u, 0x311198u, 0x3111A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3111A0u;
label_3111a0:
    // 0x3111a0: 0xc0c7494  jal         func_31D250
    ctx->pc = 0x3111A0u;
    SET_GPR_U32(ctx, 31, 0x3111A8u);
    ctx->pc = 0x3111A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3111A0u;
    // 0x3111a4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D250u, 0x3111A0u, 0x3111A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3111A8u;
label_3111a8:
    // 0x3111a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3111a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3111ac: 0xc0c7494  jal         func_31D250
    ctx->pc = 0x3111ACu;
    SET_GPR_U32(ctx, 31, 0x3111B4u);
    ctx->pc = 0x3111B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3111ACu;
    // 0x3111b0: 0x7fa200b0  sq          $v0, 0xB0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D250u, 0x3111ACu, 0x3111B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3111B4u;
label_3111b4:
    // 0x3111b4: 0x8fa3018c  lw          $v1, 0x18C($sp)
    ctx->pc = 0x3111b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
    // 0x3111b8: 0x27a50198  addiu       $a1, $sp, 0x198
    ctx->pc = 0x3111b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 408));
    // 0x3111bc: 0x96e40026  lhu         $a0, 0x26($s7)
    ctx->pc = 0x3111bcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 38)));
    // 0x3111c0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x3111c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3111c4: 0xc0c38d8  jal         func_30E360
    ctx->pc = 0x3111C4u;
    SET_GPR_U32(ctx, 31, 0x3111CCu);
    ctx->pc = 0x3111C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3111C4u;
    // 0x3111c8: 0x7fa200a0  sq          $v0, 0xA0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30E360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30E360u, 0x3111C4u, 0x3111CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3111CCu;
label_3111cc:
    // 0x3111cc: 0x27b50150  addiu       $s5, $sp, 0x150
    ctx->pc = 0x3111ccu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x3111d0: 0x2405004f  addiu       $a1, $zero, 0x4F
    ctx->pc = 0x3111d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x3111d4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3111d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3111d8: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x3111D8u;
    SET_GPR_U32(ctx, 31, 0x3111E0u);
    ctx->pc = 0x3111DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3111D8u;
    // 0x3111dc: 0x27a60168  addiu       $a2, $sp, 0x168 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x3111D8u, 0x3111E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3111E0u;
label_3111e0:
    // 0x3111e0: 0x328500ff  andi        $a1, $s4, 0xFF
    ctx->pc = 0x3111e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x3111e4: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x3111E4u;
    SET_GPR_U32(ctx, 31, 0x3111ECu);
    ctx->pc = 0x3111E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3111E4u;
    // 0x3111e8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x3111E4u, 0x3111ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3111ECu;
label_3111ec:
    // 0x3111ec: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x3111ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x3111f0: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x3111f0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3111f4: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x3111F4u;
    {
        const bool branch_taken_0x3111f4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3111f4) {
            ctx->pc = 0x311208u;
            goto label_311208;
        }
    }
    ctx->pc = 0x3111FCu;
    // 0x3111fc: 0x9262002c  lbu         $v0, 0x2C($s3)
    ctx->pc = 0x3111fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x311200: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x311200u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x311204: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x311204u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_311208:
    // 0x311208: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x311208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31120c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31120Cu;
    SET_GPR_U32(ctx, 31, 0x311214u);
    ctx->pc = 0x311210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31120Cu;
    // 0x311210: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31120Cu, 0x311214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311214u;
label_311214:
    // 0x311214: 0x8e620034  lw          $v0, 0x34($s3)
    ctx->pc = 0x311214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x311218: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x311218u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x31121c: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x31121Cu;
    {
        const bool branch_taken_0x31121c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31121c) {
            ctx->pc = 0x31123Cu;
            goto label_31123c;
        }
    }
    ctx->pc = 0x311224u;
    // 0x311224: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x311224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x311228: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x311228u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x31122c: 0xc0c9160  jal         func_324580
    ctx->pc = 0x31122Cu;
    SET_GPR_U32(ctx, 31, 0x311234u);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x31122Cu, 0x311234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311234u;
label_311234:
    // 0x311234: 0x7ba300b0  lq          $v1, 0xB0($sp)
    ctx->pc = 0x311234u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x311238: 0x43302a  slt         $a2, $v0, $v1
    ctx->pc = 0x311238u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_31123c:
    // 0x31123c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31123cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311240: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x311240u;
    SET_GPR_U32(ctx, 31, 0x311248u);
    ctx->pc = 0x311244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311240u;
    // 0x311244: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x311240u, 0x311248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311248u;
label_311248:
    // 0x311248: 0x8e620038  lw          $v0, 0x38($s3)
    ctx->pc = 0x311248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
    // 0x31124c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x31124cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x311250: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x311250u;
    {
        const bool branch_taken_0x311250 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x311250) {
            ctx->pc = 0x31127Cu;
            goto label_31127c;
        }
    }
    ctx->pc = 0x311258u;
    // 0x311258: 0xc7a10188  lwc1        $f1, 0x188($sp)
    ctx->pc = 0x311258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 392)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x31125c: 0x3c02c5d2  lui         $v0, 0xC5D2
    ctx->pc = 0x31125cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50642 << 16));
    // 0x311260: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x311260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x311264: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x311264u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x311268: 0x0  nop
    ctx->pc = 0x311268u;
    // NOP
    // 0x31126c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x31126cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x311270: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x311270u;
    {
        const bool branch_taken_0x311270 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x311274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311270u;
        // 0x311274: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311270) {
            ctx->pc = 0x31127Cu;
            goto label_31127c;
        }
    }
    ctx->pc = 0x311278u;
    // 0x311278: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x311278u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31127c:
    // 0x31127c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31127cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311280: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x311280u;
    SET_GPR_U32(ctx, 31, 0x311288u);
    ctx->pc = 0x311284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311280u;
    // 0x311284: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x311280u, 0x311288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311288u;
label_311288:
    // 0x311288: 0x8e660040  lw          $a2, 0x40($s3)
    ctx->pc = 0x311288u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x31128c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31128cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311290: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x311290u;
    SET_GPR_U32(ctx, 31, 0x311298u);
    ctx->pc = 0x311294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311290u;
    // 0x311294: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x311290u, 0x311298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311298u;
label_311298:
    // 0x311298: 0x8e660050  lw          $a2, 0x50($s3)
    ctx->pc = 0x311298u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 80)));
    // 0x31129c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31129cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3112a0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3112A0u;
    SET_GPR_U32(ctx, 31, 0x3112A8u);
    ctx->pc = 0x3112A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3112A0u;
    // 0x3112a4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3112A0u, 0x3112A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3112A8u;
label_3112a8:
    // 0x3112a8: 0x8e620054  lw          $v0, 0x54($s3)
    ctx->pc = 0x3112a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
    // 0x3112ac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3112acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3112b0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x3112b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3112b4: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x3112b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x3112b8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3112B8u;
    SET_GPR_U32(ctx, 31, 0x3112C0u);
    ctx->pc = 0x3112BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3112B8u;
    // 0x3112bc: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3112B8u, 0x3112C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3112C0u;
label_3112c0:
    // 0x3112c0: 0x8e620054  lw          $v0, 0x54($s3)
    ctx->pc = 0x3112c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
    // 0x3112c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3112c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3112c8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x3112c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3112cc: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x3112ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x3112d0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3112D0u;
    SET_GPR_U32(ctx, 31, 0x3112D8u);
    ctx->pc = 0x3112D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3112D0u;
    // 0x3112d4: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3112D0u, 0x3112D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3112D8u;
label_3112d8:
    // 0x3112d8: 0x8e620054  lw          $v0, 0x54($s3)
    ctx->pc = 0x3112d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
    // 0x3112dc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3112dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3112e0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x3112e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x3112e4: 0x38420007  xori        $v0, $v0, 0x7
    ctx->pc = 0x3112e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)7);
    // 0x3112e8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3112E8u;
    SET_GPR_U32(ctx, 31, 0x3112F0u);
    ctx->pc = 0x3112ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3112E8u;
    // 0x3112ec: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3112E8u, 0x3112F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3112F0u;
label_3112f0:
    // 0x3112f0: 0x8ee20000  lw          $v0, 0x0($s7)
    ctx->pc = 0x3112f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x3112f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3112f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3112f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3112f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3112fc: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x3112FCu;
    {
        const bool branch_taken_0x3112fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x311300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3112FCu;
        // 0x311300: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3112fc) {
            ctx->pc = 0x311334u;
            goto label_311334;
        }
    }
    ctx->pc = 0x311304u;
    // 0x311304: 0x8fa20198  lw          $v0, 0x198($sp)
    ctx->pc = 0x311304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 408)));
    // 0x311308: 0x2c410006  sltiu       $at, $v0, 0x6
    ctx->pc = 0x311308u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x31130c: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x31130Cu;
    {
        const bool branch_taken_0x31130c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x311310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31130Cu;
        // 0x311310: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31130c) {
            ctx->pc = 0x311328u;
            goto label_311328;
        }
    }
    ctx->pc = 0x311314u;
    // 0x311314: 0x431004  sllv        $v0, $v1, $v0
    ctx->pc = 0x311314u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x311318: 0x30420023  andi        $v0, $v0, 0x23
    ctx->pc = 0x311318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)35);
    // 0x31131c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x31131Cu;
    {
        const bool branch_taken_0x31131c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31131c) {
            ctx->pc = 0x311328u;
            goto label_311328;
        }
    }
    ctx->pc = 0x311324u;
    // 0x311324: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x311324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_311328:
    // 0x311328: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x311328u;
    {
        const bool branch_taken_0x311328 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x311328) {
            ctx->pc = 0x311334u;
            goto label_311334;
        }
    }
    ctx->pc = 0x311330u;
    // 0x311330: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x311330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_311334:
    // 0x311334: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x311334u;
    {
        const bool branch_taken_0x311334 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x311334) {
            ctx->pc = 0x31134Cu;
            goto label_31134c;
        }
    }
    ctx->pc = 0x31133Cu;
    // 0x31133c: 0x8e620048  lw          $v0, 0x48($s3)
    ctx->pc = 0x31133cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
    // 0x311340: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x311340u;
    {
        const bool branch_taken_0x311340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x311340) {
            ctx->pc = 0x31134Cu;
            goto label_31134c;
        }
    }
    ctx->pc = 0x311348u;
    // 0x311348: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x311348u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31134c:
    // 0x31134c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31134cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311350: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x311350u;
    SET_GPR_U32(ctx, 31, 0x311358u);
    ctx->pc = 0x311354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311350u;
    // 0x311354: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x311350u, 0x311358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311358u;
label_311358:
    // 0x311358: 0x8e660064  lw          $a2, 0x64($s3)
    ctx->pc = 0x311358u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 100)));
    // 0x31135c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31135cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311360: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x311360u;
    SET_GPR_U32(ctx, 31, 0x311368u);
    ctx->pc = 0x311364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311360u;
    // 0x311364: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x311360u, 0x311368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311368u;
label_311368:
    // 0x311368: 0x8e660068  lw          $a2, 0x68($s3)
    ctx->pc = 0x311368u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 104)));
    // 0x31136c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31136cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311370: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x311370u;
    SET_GPR_U32(ctx, 31, 0x311378u);
    ctx->pc = 0x311374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311370u;
    // 0x311374: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x311370u, 0x311378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311378u;
label_311378:
    // 0x311378: 0x8e66006c  lw          $a2, 0x6C($s3)
    ctx->pc = 0x311378u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 108)));
    // 0x31137c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31137cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311380: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x311380u;
    SET_GPR_U32(ctx, 31, 0x311388u);
    ctx->pc = 0x311384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311380u;
    // 0x311384: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x311380u, 0x311388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311388u;
label_311388:
    // 0x311388: 0x8e620078  lw          $v0, 0x78($s3)
    ctx->pc = 0x311388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 120)));
    // 0x31138c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x31138cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x311390: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x311390u;
    {
        const bool branch_taken_0x311390 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x311390) {
            ctx->pc = 0x3113A0u;
            goto label_3113a0;
        }
    }
    ctx->pc = 0x311398u;
    // 0x311398: 0x2803026  xor         $a2, $s4, $zero
    ctx->pc = 0x311398u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 20) ^ GPR_U64(ctx, 0));
    // 0x31139c: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x31139cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3113a0:
    // 0x3113a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3113a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3113a4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3113A4u;
    SET_GPR_U32(ctx, 31, 0x3113ACu);
    ctx->pc = 0x3113A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3113A4u;
    // 0x3113a8: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3113A4u, 0x3113ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3113ACu;
label_3113ac:
    // 0x3113ac: 0x8e620078  lw          $v0, 0x78($s3)
    ctx->pc = 0x3113acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 120)));
    // 0x3113b0: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x3113b0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3113b4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3113B4u;
    {
        const bool branch_taken_0x3113b4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3113b4) {
            ctx->pc = 0x3113C4u;
            goto label_3113c4;
        }
    }
    ctx->pc = 0x3113BCu;
    // 0x3113bc: 0x3a820001  xori        $v0, $s4, 0x1
    ctx->pc = 0x3113bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)1);
    // 0x3113c0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3113c0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3113c4:
    // 0x3113c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3113c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3113c8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3113C8u;
    SET_GPR_U32(ctx, 31, 0x3113D0u);
    ctx->pc = 0x3113CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3113C8u;
    // 0x3113cc: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3113C8u, 0x3113D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3113D0u;
label_3113d0:
    // 0x3113d0: 0x8e660078  lw          $a2, 0x78($s3)
    ctx->pc = 0x3113d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 120)));
    // 0x3113d4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3113d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3113d8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3113D8u;
    SET_GPR_U32(ctx, 31, 0x3113E0u);
    ctx->pc = 0x3113DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3113D8u;
    // 0x3113dc: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3113D8u, 0x3113E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3113E0u;
label_3113e0:
    // 0x3113e0: 0x8ec30044  lw          $v1, 0x44($s6)
    ctx->pc = 0x3113e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 68)));
    // 0x3113e4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3113e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3113e8: 0x92c20048  lbu         $v0, 0x48($s6)
    ctx->pc = 0x3113e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 72)));
    // 0x3113ec: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x3113ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x3113f0: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x3113f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x3113f4: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x3113f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x3113f8: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x3113f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x3113fc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3113fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x311400: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x311400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x311404: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x311404u;
    SET_GPR_U32(ctx, 31, 0x31140Cu);
    ctx->pc = 0x311408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311404u;
    // 0x311408: 0x2223024  and         $a2, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x311404u, 0x31140Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31140Cu;
label_31140c:
    // 0x31140c: 0x8e620060  lw          $v0, 0x60($s3)
    ctx->pc = 0x31140cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 96)));
    // 0x311410: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x311410u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x311414: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x311414u;
    {
        const bool branch_taken_0x311414 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x311414) {
            ctx->pc = 0x311428u;
            goto label_311428;
        }
    }
    ctx->pc = 0x31141Cu;
    // 0x31141c: 0x9262002f  lbu         $v0, 0x2F($s3)
    ctx->pc = 0x31141cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 47)));
    // 0x311420: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x311420u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x311424: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x311424u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_311428:
    // 0x311428: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x311428u;
    {
        const bool branch_taken_0x311428 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x311428) {
            ctx->pc = 0x311434u;
            goto label_311434;
        }
    }
    ctx->pc = 0x311430u;
    // 0x311430: 0x11302b  sltu        $a2, $zero, $s1
    ctx->pc = 0x311430u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_311434:
    // 0x311434: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x311434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311438: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x311438u;
    SET_GPR_U32(ctx, 31, 0x311440u);
    ctx->pc = 0x31143Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311438u;
    // 0x31143c: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x311438u, 0x311440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311440u;
label_311440:
    // 0x311440: 0x3a02002c  xori        $v0, $s0, 0x2C
    ctx->pc = 0x311440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)44);
    // 0x311444: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x311444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311448: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x311448u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31144c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31144Cu;
    SET_GPR_U32(ctx, 31, 0x311454u);
    ctx->pc = 0x311450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31144Cu;
    // 0x311450: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31144Cu, 0x311454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311454u;
label_311454:
    // 0x311454: 0x3a020029  xori        $v0, $s0, 0x29
    ctx->pc = 0x311454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)41);
    // 0x311458: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x311458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31145c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31145cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x311460: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x311460u;
    SET_GPR_U32(ctx, 31, 0x311468u);
    ctx->pc = 0x311464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311460u;
    // 0x311464: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x311460u, 0x311468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311468u;
label_311468:
    // 0x311468: 0x3a02000b  xori        $v0, $s0, 0xB
    ctx->pc = 0x311468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)11);
    // 0x31146c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31146cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311470: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x311470u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x311474: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x311474u;
    SET_GPR_U32(ctx, 31, 0x31147Cu);
    ctx->pc = 0x311478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311474u;
    // 0x311478: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x311474u, 0x31147Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31147Cu;
label_31147c:
    // 0x31147c: 0x3a020024  xori        $v0, $s0, 0x24
    ctx->pc = 0x31147cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)36);
    // 0x311480: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x311480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311484: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x311484u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x311488: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x311488u;
    SET_GPR_U32(ctx, 31, 0x311490u);
    ctx->pc = 0x31148Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311488u;
    // 0x31148c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x311488u, 0x311490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311490u;
label_311490:
    // 0x311490: 0x3a020031  xori        $v0, $s0, 0x31
    ctx->pc = 0x311490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)49);
    // 0x311494: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x311494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311498: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x311498u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31149c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31149Cu;
    SET_GPR_U32(ctx, 31, 0x3114A4u);
    ctx->pc = 0x3114A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31149Cu;
    // 0x3114a0: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31149Cu, 0x3114A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3114A4u;
label_3114a4:
    // 0x3114a4: 0x3a02001c  xori        $v0, $s0, 0x1C
    ctx->pc = 0x3114a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)28);
    // 0x3114a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3114a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3114ac: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3114acu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3114b0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3114B0u;
    SET_GPR_U32(ctx, 31, 0x3114B8u);
    ctx->pc = 0x3114B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3114B0u;
    // 0x3114b4: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3114B0u, 0x3114B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3114B8u;
label_3114b8:
    // 0x3114b8: 0x3a020013  xori        $v0, $s0, 0x13
    ctx->pc = 0x3114b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)19);
    // 0x3114bc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3114bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3114c0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3114c0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3114c4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3114C4u;
    SET_GPR_U32(ctx, 31, 0x3114CCu);
    ctx->pc = 0x3114C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3114C4u;
    // 0x3114c8: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3114C4u, 0x3114CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3114CCu;
label_3114cc:
    // 0x3114cc: 0x3a02000d  xori        $v0, $s0, 0xD
    ctx->pc = 0x3114ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)13);
    // 0x3114d0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3114d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3114d4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3114d4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3114d8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3114D8u;
    SET_GPR_U32(ctx, 31, 0x3114E0u);
    ctx->pc = 0x3114DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3114D8u;
    // 0x3114dc: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3114D8u, 0x3114E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3114E0u;
label_3114e0:
    // 0x3114e0: 0x3a02001a  xori        $v0, $s0, 0x1A
    ctx->pc = 0x3114e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)26);
    // 0x3114e4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3114e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3114e8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3114e8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3114ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3114ECu;
    SET_GPR_U32(ctx, 31, 0x3114F4u);
    ctx->pc = 0x3114F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3114ECu;
    // 0x3114f0: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3114ECu, 0x3114F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3114F4u;
label_3114f4:
    // 0x3114f4: 0x3a02002d  xori        $v0, $s0, 0x2D
    ctx->pc = 0x3114f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)45);
    // 0x3114f8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3114f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3114fc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3114fcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x311500: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x311500u;
    SET_GPR_U32(ctx, 31, 0x311508u);
    ctx->pc = 0x311504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311500u;
    // 0x311504: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x311500u, 0x311508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311508u;
label_311508:
    // 0x311508: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x311508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x31150c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31150cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311510: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x311510u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x311514: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x311514u;
    SET_GPR_U32(ctx, 31, 0x31151Cu);
    ctx->pc = 0x311518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311514u;
    // 0x311518: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x311514u, 0x31151Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31151Cu;
label_31151c:
    // 0x31151c: 0x3a02001b  xori        $v0, $s0, 0x1B
    ctx->pc = 0x31151cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)27);
    // 0x311520: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x311520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311524: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x311524u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x311528: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x311528u;
    SET_GPR_U32(ctx, 31, 0x311530u);
    ctx->pc = 0x31152Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311528u;
    // 0x31152c: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x311528u, 0x311530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311530u;
label_311530:
    // 0x311530: 0x3a020032  xori        $v0, $s0, 0x32
    ctx->pc = 0x311530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)50);
    // 0x311534: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x311534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311538: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x311538u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31153c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31153Cu;
    SET_GPR_U32(ctx, 31, 0x311544u);
    ctx->pc = 0x311540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31153Cu;
    // 0x311540: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31153Cu, 0x311544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311544u;
label_311544:
    // 0x311544: 0x3a020022  xori        $v0, $s0, 0x22
    ctx->pc = 0x311544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)34);
    // 0x311548: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x311548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31154c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31154cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x311550: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x311550u;
    SET_GPR_U32(ctx, 31, 0x311558u);
    ctx->pc = 0x311554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311550u;
    // 0x311554: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x311550u, 0x311558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311558u;
label_311558:
    // 0x311558: 0x3a020026  xori        $v0, $s0, 0x26
    ctx->pc = 0x311558u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)38);
    // 0x31155c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31155cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311560: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x311560u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x311564: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x311564u;
    SET_GPR_U32(ctx, 31, 0x31156Cu);
    ctx->pc = 0x311568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311564u;
    // 0x311568: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x311564u, 0x31156Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31156Cu;
label_31156c:
    // 0x31156c: 0x3a020035  xori        $v0, $s0, 0x35
    ctx->pc = 0x31156cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)53);
    // 0x311570: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x311570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311574: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x311574u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x311578: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x311578u;
    SET_GPR_U32(ctx, 31, 0x311580u);
    ctx->pc = 0x31157Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311578u;
    // 0x31157c: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x311578u, 0x311580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311580u;
label_311580:
    // 0x311580: 0x3a0200d7  xori        $v0, $s0, 0xD7
    ctx->pc = 0x311580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)215);
    // 0x311584: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x311584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311588: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x311588u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31158c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31158Cu;
    SET_GPR_U32(ctx, 31, 0x311594u);
    ctx->pc = 0x311590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31158Cu;
    // 0x311590: 0x24050022  addiu       $a1, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31158Cu, 0x311594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311594u;
label_311594:
    // 0x311594: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x311594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x311598: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x311598u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x31159c: 0xc0c9160  jal         func_324580
    ctx->pc = 0x31159Cu;
    SET_GPR_U32(ctx, 31, 0x3115A4u);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x31159Cu, 0x3115A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3115A4u;
label_3115a4:
    // 0x3115a4: 0x7ba300a0  lq          $v1, 0xA0($sp)
    ctx->pc = 0x3115a4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3115a8: 0x62302a  slt         $a2, $v1, $v0
    ctx->pc = 0x3115a8u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3115ac: 0x38c60001  xori        $a2, $a2, 0x1
    ctx->pc = 0x3115acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x3115b0: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3115B0u;
    {
        const bool branch_taken_0x3115b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3115b0) {
            ctx->pc = 0x3115C0u;
            goto label_3115c0;
        }
    }
    ctx->pc = 0x3115B8u;
    // 0x3115b8: 0x3a42000d  xori        $v0, $s2, 0xD
    ctx->pc = 0x3115b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)13);
    // 0x3115bc: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x3115bcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3115c0:
    // 0x3115c0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3115c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3115c4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3115C4u;
    SET_GPR_U32(ctx, 31, 0x3115CCu);
    ctx->pc = 0x3115C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3115C4u;
    // 0x3115c8: 0x24050023  addiu       $a1, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3115C4u, 0x3115CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3115CCu;
label_3115cc:
    // 0x3115cc: 0x2a42000f  slti        $v0, $s2, 0xF
    ctx->pc = 0x3115ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x3115d0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3115d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3115d4: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x3115d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3115d8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3115D8u;
    SET_GPR_U32(ctx, 31, 0x3115E0u);
    ctx->pc = 0x3115DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3115D8u;
    // 0x3115dc: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3115D8u, 0x3115E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3115E0u;
label_3115e0:
    // 0x3115e0: 0x3a430010  xori        $v1, $s2, 0x10
    ctx->pc = 0x3115e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)16);
    // 0x3115e4: 0x3bc20059  xori        $v0, $fp, 0x59
    ctx->pc = 0x3115e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) ^ (uint64_t)(uint16_t)89);
    // 0x3115e8: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x3115e8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3115ec: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3115ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3115f0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x3115f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x3115f4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3115f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3115f8: 0x2223024  and         $a2, $s1, $v0
    ctx->pc = 0x3115f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x3115fc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3115FCu;
    SET_GPR_U32(ctx, 31, 0x311604u);
    ctx->pc = 0x311600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3115FCu;
    // 0x311600: 0x24050025  addiu       $a1, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3115FCu, 0x311604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311604u;
label_311604:
    // 0x311604: 0x3c0240c0  lui         $v0, 0x40C0
    ctx->pc = 0x311604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
    // 0x311608: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x311608u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x31160c: 0xc0c9160  jal         func_324580
    ctx->pc = 0x31160Cu;
    SET_GPR_U32(ctx, 31, 0x311614u);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x31160Cu, 0x311614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311614u;
label_311614:
    // 0x311614: 0x8fa30194  lw          $v1, 0x194($sp)
    ctx->pc = 0x311614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
    // 0x311618: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x311618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31161c: 0x24050029  addiu       $a1, $zero, 0x29
    ctx->pc = 0x31161cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x311620: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x311620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x311624: 0x62302a  slt         $a2, $v1, $v0
    ctx->pc = 0x311624u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x311628: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x311628u;
    SET_GPR_U32(ctx, 31, 0x311630u);
    ctx->pc = 0x31162Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311628u;
    // 0x31162c: 0x38c60001  xori        $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x311628u, 0x311630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311630u;
label_311630:
    // 0x311630: 0x8fa20194  lw          $v0, 0x194($sp)
    ctx->pc = 0x311630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
    // 0x311634: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x311634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x311638: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x311638u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x31163c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31163cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x311640: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x311640u;
    {
        const bool branch_taken_0x311640 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x311640) {
            ctx->pc = 0x311668u;
            goto label_311668;
        }
    }
    ctx->pc = 0x311648u;
    // 0x311648: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x311648u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x31164c: 0x1420c0  sll         $a0, $s4, 3
    ctx->pc = 0x31164cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x311650: 0x3c038fff  lui         $v1, 0x8FFF
    ctx->pc = 0x311650u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36863 << 16));
    // 0x311654: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x311654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x311658: 0x3462ffff  ori         $v0, $v1, 0xFFFF
    ctx->pc = 0x311658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x31165c: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x31165cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x311660: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x311660u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x311664: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x311664u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_311668:
    // 0x311668: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x311668u;
    {
        const bool branch_taken_0x311668 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x311668) {
            ctx->pc = 0x311698u;
            goto label_311698;
        }
    }
    ctx->pc = 0x311670u;
    // 0x311670: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x311670u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x311674: 0x1420c0  sll         $a0, $s4, 3
    ctx->pc = 0x311674u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x311678: 0x3c034220  lui         $v1, 0x4220
    ctx->pc = 0x311678u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16928 << 16));
    // 0x31167c: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x31167cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x311680: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x311680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x311684: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x311684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x311688: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x311688u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x31168c: 0xc0c9160  jal         func_324580
    ctx->pc = 0x31168Cu;
    SET_GPR_U32(ctx, 31, 0x311694u);
    ctx->pc = 0x311690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31168Cu;
    // 0x311690: 0x828023  subu        $s0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x31168Cu, 0x311694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311694u;
label_311694:
    // 0x311694: 0x202302a  slt         $a2, $s0, $v0
    ctx->pc = 0x311694u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_311698:
    // 0x311698: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x311698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31169c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31169Cu;
    SET_GPR_U32(ctx, 31, 0x3116A4u);
    ctx->pc = 0x3116A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31169Cu;
    // 0x3116a0: 0x2405002a  addiu       $a1, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31169Cu, 0x3116A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3116A4u;
label_3116a4:
    // 0x3116a4: 0x93a2019f  lbu         $v0, 0x19F($sp)
    ctx->pc = 0x3116a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 415)));
    // 0x3116a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3116a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3116ac: 0x2405002b  addiu       $a1, $zero, 0x2B
    ctx->pc = 0x3116acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x3116b0: 0x2823026  xor         $a2, $s4, $v0
    ctx->pc = 0x3116b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 20) ^ GPR_U64(ctx, 2));
    // 0x3116b4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3116B4u;
    SET_GPR_U32(ctx, 31, 0x3116BCu);
    ctx->pc = 0x3116B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3116B4u;
    // 0x3116b8: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3116B4u, 0x3116BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3116BCu;
label_3116bc:
    // 0x3116bc: 0x93a2019f  lbu         $v0, 0x19F($sp)
    ctx->pc = 0x3116bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 415)));
    // 0x3116c0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3116c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3116c4: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x3116c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x3116c8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3116c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3116cc: 0x2823026  xor         $a2, $s4, $v0
    ctx->pc = 0x3116ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 20) ^ GPR_U64(ctx, 2));
    // 0x3116d0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3116D0u;
    SET_GPR_U32(ctx, 31, 0x3116D8u);
    ctx->pc = 0x3116D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3116D0u;
    // 0x3116d4: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3116D0u, 0x3116D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3116D8u;
label_3116d8:
    // 0x3116d8: 0x8fa20194  lw          $v0, 0x194($sp)
    ctx->pc = 0x3116d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
    // 0x3116dc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3116dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3116e0: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x3116e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x3116e4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3116e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3116e8: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x3116e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x3116ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3116ECu;
    SET_GPR_U32(ctx, 31, 0x3116F4u);
    ctx->pc = 0x3116F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3116ECu;
    // 0x3116f0: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3116ECu, 0x3116F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3116F4u;
label_3116f4:
    // 0x3116f4: 0x2a420012  slti        $v0, $s2, 0x12
    ctx->pc = 0x3116f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x3116f8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3116f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3116fc: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x3116fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x311700: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x311700u;
    SET_GPR_U32(ctx, 31, 0x311708u);
    ctx->pc = 0x311704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311700u;
    // 0x311704: 0x2405002e  addiu       $a1, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x311700u, 0x311708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311708u;
label_311708:
    // 0x311708: 0xc0c280c  jal         func_30A030
    ctx->pc = 0x311708u;
    SET_GPR_U32(ctx, 31, 0x311710u);
    ctx->pc = 0x31170Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311708u;
    // 0x31170c: 0x8fa400f0  lw          $a0, 0xF0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A030u, 0x311708u, 0x311710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311710u;
label_311710:
    // 0x311710: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x311710u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311714: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x311714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311718: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x311718u;
    SET_GPR_U32(ctx, 31, 0x311720u);
    ctx->pc = 0x31171Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311718u;
    // 0x31171c: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x311718u, 0x311720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311720u;
label_311720:
    // 0x311720: 0x3a820001  xori        $v0, $s4, 0x1
    ctx->pc = 0x311720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)1);
    // 0x311724: 0x148080  sll         $s0, $s4, 2
    ctx->pc = 0x311724u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x311728: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x311728u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x31172c: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x31172cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x311730: 0x21d1021  addu        $v0, $s0, $sp
    ctx->pc = 0x311730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x311734: 0x24740178  addiu       $s4, $v1, 0x178
    ctx->pc = 0x311734u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 376));
    // 0x311738: 0x24560178  addiu       $s6, $v0, 0x178
    ctx->pc = 0x311738u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 376));
    // 0x31173c: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x31173cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x311740: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x311740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x311744: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x311744u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x311748: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x311748u;
    {
        const bool branch_taken_0x311748 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x31174Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311748u;
        // 0x31174c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311748) {
            ctx->pc = 0x31175Cu;
            goto label_31175c;
        }
    }
    ctx->pc = 0x311750u;
    // 0x311750: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x311750u;
    {
        const bool branch_taken_0x311750 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x311750) {
            ctx->pc = 0x31175Cu;
            goto label_31175c;
        }
    }
    ctx->pc = 0x311758u;
    // 0x311758: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x311758u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31175c:
    // 0x31175c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31175cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311760: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x311760u;
    SET_GPR_U32(ctx, 31, 0x311768u);
    ctx->pc = 0x311764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311760u;
    // 0x311764: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x311760u, 0x311768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311768u;
label_311768:
    // 0x311768: 0x21d1021  addu        $v0, $s0, $sp
    ctx->pc = 0x311768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x31176c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31176cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311770: 0x24570178  addiu       $s7, $v0, 0x178
    ctx->pc = 0x311770u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 376));
    // 0x311774: 0x24050031  addiu       $a1, $zero, 0x31
    ctx->pc = 0x311774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x311778: 0x8ee20000  lw          $v0, 0x0($s7)
    ctx->pc = 0x311778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x31177c: 0x28420046  slti        $v0, $v0, 0x46
    ctx->pc = 0x31177cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)70) ? 1 : 0);
    // 0x311780: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x311780u;
    SET_GPR_U32(ctx, 31, 0x311788u);
    ctx->pc = 0x311784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311780u;
    // 0x311784: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x311780u, 0x311788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311788u;
label_311788:
    // 0x311788: 0x8ee20000  lw          $v0, 0x0($s7)
    ctx->pc = 0x311788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x31178c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31178cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311790: 0x24050032  addiu       $a1, $zero, 0x32
    ctx->pc = 0x311790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x311794: 0x28420037  slti        $v0, $v0, 0x37
    ctx->pc = 0x311794u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)55) ? 1 : 0);
    // 0x311798: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x311798u;
    SET_GPR_U32(ctx, 31, 0x3117A0u);
    ctx->pc = 0x31179Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311798u;
    // 0x31179c: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x311798u, 0x3117A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3117A0u;
label_3117a0:
    // 0x3117a0: 0x2a46000d  slti        $a2, $s2, 0xD
    ctx->pc = 0x3117a0u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x3117a4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3117a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3117a8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3117A8u;
    SET_GPR_U32(ctx, 31, 0x3117B0u);
    ctx->pc = 0x3117ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3117A8u;
    // 0x3117ac: 0x24050033  addiu       $a1, $zero, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3117A8u, 0x3117B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3117B0u;
label_3117b0:
    // 0x3117b0: 0x2bc3004c  slti        $v1, $fp, 0x4C
    ctx->pc = 0x3117b0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 30) < (int64_t)(int32_t)76) ? 1 : 0);
    // 0x3117b4: 0x3a42000b  xori        $v0, $s2, 0xB
    ctx->pc = 0x3117b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)11);
    // 0x3117b8: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x3117b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x3117bc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3117bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3117c0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x3117c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x3117c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3117c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3117c8: 0x2223024  and         $a2, $s1, $v0
    ctx->pc = 0x3117c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x3117cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3117CCu;
    SET_GPR_U32(ctx, 31, 0x3117D4u);
    ctx->pc = 0x3117D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3117CCu;
    // 0x3117d0: 0x24050034  addiu       $a1, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3117CCu, 0x3117D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3117D4u;
label_3117d4:
    // 0x3117d4: 0x2a460009  slti        $a2, $s2, 0x9
    ctx->pc = 0x3117d4u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x3117d8: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x3117D8u;
    {
        const bool branch_taken_0x3117d8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3117d8) {
            ctx->pc = 0x3117E4u;
            goto label_3117e4;
        }
    }
    ctx->pc = 0x3117E0u;
    // 0x3117e0: 0x11302b  sltu        $a2, $zero, $s1
    ctx->pc = 0x3117e0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_3117e4:
    // 0x3117e4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3117e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3117e8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3117E8u;
    SET_GPR_U32(ctx, 31, 0x3117F0u);
    ctx->pc = 0x3117ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3117E8u;
    // 0x3117ec: 0x24050035  addiu       $a1, $zero, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3117E8u, 0x3117F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3117F0u;
label_3117f0:
    // 0x3117f0: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x3117f0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3117f4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x3117f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x3117f8: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x3117f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x3117fc: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x3117fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x311800: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x311800u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x311804: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x311804u;
    {
        const bool branch_taken_0x311804 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x311804) {
            ctx->pc = 0x311810u;
            goto label_311810;
        }
    }
    ctx->pc = 0x31180Cu;
    // 0x31180c: 0x11302b  sltu        $a2, $zero, $s1
    ctx->pc = 0x31180cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_311810:
    // 0x311810: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x311810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311814: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x311814u;
    SET_GPR_U32(ctx, 31, 0x31181Cu);
    ctx->pc = 0x311818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311814u;
    // 0x311818: 0x24050036  addiu       $a1, $zero, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x311814u, 0x31181Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31181Cu;
label_31181c:
    // 0x31181c: 0x3c0240c0  lui         $v0, 0x40C0
    ctx->pc = 0x31181cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
    // 0x311820: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x311820u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x311824: 0xc0c9160  jal         func_324580
    ctx->pc = 0x311824u;
    SET_GPR_U32(ctx, 31, 0x31182Cu);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x311824u, 0x31182Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31182Cu;
label_31182c:
    // 0x31182c: 0x8fa30194  lw          $v1, 0x194($sp)
    ctx->pc = 0x31182cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
    // 0x311830: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x311830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311834: 0x24050037  addiu       $a1, $zero, 0x37
    ctx->pc = 0x311834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x311838: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x311838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x31183c: 0x62302a  slt         $a2, $v1, $v0
    ctx->pc = 0x31183cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x311840: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x311840u;
    SET_GPR_U32(ctx, 31, 0x311848u);
    ctx->pc = 0x311844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311840u;
    // 0x311844: 0x38c60001  xori        $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x311840u, 0x311848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311848u;
label_311848:
    // 0x311848: 0x8fa20194  lw          $v0, 0x194($sp)
    ctx->pc = 0x311848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
    // 0x31184c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31184cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311850: 0x24050038  addiu       $a1, $zero, 0x38
    ctx->pc = 0x311850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x311854: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x311854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x311858: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x311858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x31185c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31185Cu;
    SET_GPR_U32(ctx, 31, 0x311864u);
    ctx->pc = 0x311860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31185Cu;
    // 0x311860: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31185Cu, 0x311864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311864u;
label_311864:
    // 0x311864: 0x8fa20194  lw          $v0, 0x194($sp)
    ctx->pc = 0x311864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
    // 0x311868: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x311868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31186c: 0x24050039  addiu       $a1, $zero, 0x39
    ctx->pc = 0x31186cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x311870: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x311870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x311874: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x311874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x311878: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x311878u;
    SET_GPR_U32(ctx, 31, 0x311880u);
    ctx->pc = 0x31187Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311878u;
    // 0x31187c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x311878u, 0x311880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311880u;
label_311880:
    // 0x311880: 0x8fa20190  lw          $v0, 0x190($sp)
    ctx->pc = 0x311880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x311884: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x311884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311888: 0x2405003a  addiu       $a1, $zero, 0x3A
    ctx->pc = 0x311888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x31188c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x31188cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x311890: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x311890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x311894: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x311894u;
    SET_GPR_U32(ctx, 31, 0x31189Cu);
    ctx->pc = 0x311898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311894u;
    // 0x311898: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x311894u, 0x31189Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31189Cu;
label_31189c:
    // 0x31189c: 0x8fa20194  lw          $v0, 0x194($sp)
    ctx->pc = 0x31189cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
    // 0x3118a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3118a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3118a4: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x3118a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x3118a8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3118a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3118ac: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x3118acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x3118b0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3118B0u;
    SET_GPR_U32(ctx, 31, 0x3118B8u);
    ctx->pc = 0x3118B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3118B0u;
    // 0x3118b4: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3118B0u, 0x3118B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3118B8u;
label_3118b8:
    // 0x3118b8: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x3118b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x3118bc: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x3118bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x3118c0: 0x62302a  slt         $a2, $v1, $v0
    ctx->pc = 0x3118c0u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3118c4: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x3118C4u;
    {
        const bool branch_taken_0x3118c4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3118c4) {
            ctx->pc = 0x3118D0u;
            goto label_3118d0;
        }
    }
    ctx->pc = 0x3118CCu;
    // 0x3118cc: 0x11302b  sltu        $a2, $zero, $s1
    ctx->pc = 0x3118ccu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_3118d0:
    // 0x3118d0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3118d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3118d4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3118D4u;
    SET_GPR_U32(ctx, 31, 0x3118DCu);
    ctx->pc = 0x3118D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3118D4u;
    // 0x3118d8: 0x2405003d  addiu       $a1, $zero, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3118D4u, 0x3118DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3118DCu;
label_3118dc:
    // 0x3118dc: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x3118dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x3118e0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x3118e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x3118e4: 0xc0c9160  jal         func_324580
    ctx->pc = 0x3118E4u;
    SET_GPR_U32(ctx, 31, 0x3118ECu);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x3118E4u, 0x3118ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3118ECu;
label_3118ec:
    // 0x3118ec: 0x8fa60194  lw          $a2, 0x194($sp)
    ctx->pc = 0x3118ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
    // 0x3118f0: 0x2bc30015  slti        $v1, $fp, 0x15
    ctx->pc = 0x3118f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 30) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x3118f4: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x3118f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x3118f8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3118f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3118fc: 0x2405003e  addiu       $a1, $zero, 0x3E
    ctx->pc = 0x3118fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x311900: 0x8cc60004  lw          $a2, 0x4($a2)
    ctx->pc = 0x311900u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x311904: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x311904u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x311908: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x311908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31190c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31190Cu;
    SET_GPR_U32(ctx, 31, 0x311914u);
    ctx->pc = 0x311910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31190Cu;
    // 0x311910: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31190Cu, 0x311914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311914u;
label_311914:
    // 0x311914: 0x8fa30194  lw          $v1, 0x194($sp)
    ctx->pc = 0x311914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
    // 0x311918: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x311918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31191c: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x31191cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x311920: 0x2405003f  addiu       $a1, $zero, 0x3F
    ctx->pc = 0x311920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x311924: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x311924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x311928: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x311928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x31192c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x31192cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x311930: 0x38630002  xori        $v1, $v1, 0x2
    ctx->pc = 0x311930u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x311934: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x311934u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x311938: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x311938u;
    SET_GPR_U32(ctx, 31, 0x311940u);
    ctx->pc = 0x31193Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311938u;
    // 0x31193c: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x311938u, 0x311940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311940u;
label_311940:
    // 0x311940: 0x8fa30194  lw          $v1, 0x194($sp)
    ctx->pc = 0x311940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
    // 0x311944: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x311944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311948: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x311948u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x31194c: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x31194cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x311950: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x311950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x311954: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x311954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x311958: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x311958u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31195c: 0x38630003  xori        $v1, $v1, 0x3
    ctx->pc = 0x31195cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)3);
    // 0x311960: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x311960u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x311964: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x311964u;
    SET_GPR_U32(ctx, 31, 0x31196Cu);
    ctx->pc = 0x311968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311964u;
    // 0x311968: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x311964u, 0x31196Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31196Cu;
label_31196c:
    // 0x31196c: 0x8fa30194  lw          $v1, 0x194($sp)
    ctx->pc = 0x31196cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
    // 0x311970: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x311970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311974: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x311974u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x311978: 0x24050041  addiu       $a1, $zero, 0x41
    ctx->pc = 0x311978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x31197c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x31197cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x311980: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x311980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x311984: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x311984u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x311988: 0x38630004  xori        $v1, $v1, 0x4
    ctx->pc = 0x311988u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
    // 0x31198c: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x31198cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x311990: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x311990u;
    SET_GPR_U32(ctx, 31, 0x311998u);
    ctx->pc = 0x311994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311990u;
    // 0x311994: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x311990u, 0x311998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311998u;
label_311998:
    // 0x311998: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x311998u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31199c: 0x27b10110  addiu       $s1, $sp, 0x110
    ctx->pc = 0x31199cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x3119a0: 0x27b00130  addiu       $s0, $sp, 0x130
    ctx->pc = 0x3119a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
label_3119a4:
    // 0x3119a4: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x3119a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3119a8: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x3119A8u;
    SET_GPR_U32(ctx, 31, 0x3119B0u);
    ctx->pc = 0x3119ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3119A8u;
    // 0x3119ac: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x3119A8u, 0x3119B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3119B0u;
label_3119b0:
    // 0x3119b0: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x3119B0u;
    {
        const bool branch_taken_0x3119b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3119b0) {
            ctx->pc = 0x3119B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3119B0u;
            // 0x3119b4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3119D4u;
            goto label_3119d4;
        }
    }
    ctx->pc = 0x3119B8u;
label_3119b8:
    // 0x3119b8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x3119b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x3119bc: 0x2a420005  slti        $v0, $s2, 0x5
    ctx->pc = 0x3119bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x3119c0: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x3119c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x3119c4: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x3119C4u;
    {
        const bool branch_taken_0x3119c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3119C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3119C4u;
        // 0x3119c8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3119c4) {
            ctx->pc = 0x3119A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3119a4;
        }
    }
    ctx->pc = 0x3119CCu;
    // 0x3119cc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x3119CCu;
    {
        const bool branch_taken_0x3119cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3119D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3119CCu;
        // 0x3119d0: 0x8fa4010c  lw          $a0, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3119cc) {
            ctx->pc = 0x311A48u;
            goto label_311a48;
        }
    }
    ctx->pc = 0x3119D4u;
label_3119d4:
    // 0x3119d4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3119d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3119d8: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x3119D8u;
    SET_GPR_U32(ctx, 31, 0x3119E0u);
    ctx->pc = 0x3119DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3119D8u;
    // 0x3119dc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x3119D8u, 0x3119E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3119E0u;
label_3119e0:
    // 0x3119e0: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x3119E0u;
    {
        const bool branch_taken_0x3119e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3119e0) {
            ctx->pc = 0x3119B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3119b8;
        }
    }
    ctx->pc = 0x3119E8u;
    // 0x3119e8: 0x2531021  addu        $v0, $s2, $s3
    ctx->pc = 0x3119e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x3119ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3119ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3119f0: 0xa043002c  sb          $v1, 0x2C($v0)
    ctx->pc = 0x3119f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 44), (uint8_t)GPR_U32(ctx, 3));
    // 0x3119f4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x3119f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x3119f8: 0xc0c7168  jal         func_31C5A0
    ctx->pc = 0x3119F8u;
    SET_GPR_U32(ctx, 31, 0x311A00u);
    ctx->pc = 0x3119FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3119F8u;
    // 0x3119fc: 0x34440011  ori         $a0, $v0, 0x11 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5A0u, 0x3119F8u, 0x311A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311A00u;
label_311a00:
    // 0x311a00: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x311a00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x311a04: 0xc0c7168  jal         func_31C5A0
    ctx->pc = 0x311A04u;
    SET_GPR_U32(ctx, 31, 0x311A0Cu);
    ctx->pc = 0x311A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311A04u;
    // 0x311a08: 0x3444000c  ori         $a0, $v0, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5A0u, 0x311A04u, 0x311A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311A0Cu;
label_311a0c:
    // 0x311a0c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x311a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x311a10: 0xc0c7168  jal         func_31C5A0
    ctx->pc = 0x311A10u;
    SET_GPR_U32(ctx, 31, 0x311A18u);
    ctx->pc = 0x311A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311A10u;
    // 0x311a14: 0x3444000f  ori         $a0, $v0, 0xF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5A0u, 0x311A10u, 0x311A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311A18u;
label_311a18:
    // 0x311a18: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x311a18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x311a1c: 0xc0c7168  jal         func_31C5A0
    ctx->pc = 0x311A1Cu;
    SET_GPR_U32(ctx, 31, 0x311A24u);
    ctx->pc = 0x311A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311A1Cu;
    // 0x311a20: 0x34440010  ori         $a0, $v0, 0x10 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5A0u, 0x311A1Cu, 0x311A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311A24u;
label_311a24:
    // 0x311a24: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x311a24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x311a28: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x311a28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x311a2c: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x311A2Cu;
    SET_GPR_U32(ctx, 31, 0x311A34u);
    ctx->pc = 0x311A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311A2Cu;
    // 0x311a30: 0x34440011  ori         $a0, $v0, 0x11 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x311A2Cu, 0x311A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311A34u;
label_311a34:
    // 0x311a34: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x311a34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x311a38: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x311a38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x311a3c: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x311A3Cu;
    SET_GPR_U32(ctx, 31, 0x311A44u);
    ctx->pc = 0x311A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311A3Cu;
    // 0x311a40: 0x3444000c  ori         $a0, $v0, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x311A3Cu, 0x311A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311A44u;
label_311a44:
    // 0x311a44: 0x8fa4010c  lw          $a0, 0x10C($sp)
    ctx->pc = 0x311a44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_311a48:
    // 0x311a48: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x311A48u;
    SET_GPR_U32(ctx, 31, 0x311A50u);
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x311A48u, 0x311A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311A50u;
label_311a50:
    // 0x311a50: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x311a50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x311a54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x311a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x311a58: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x311a58u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x311a5c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x311a5cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x311a60: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x311a60u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x311a64: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x311a64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x311a68: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x311a68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x311a6c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x311a6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x311a70: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x311a70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x311a74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x311a74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x311a78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x311a78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x311a7c: 0x3e00008  jr          $ra
    ctx->pc = 0x311A7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x311A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311A7Cu;
        // 0x311a80: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x311A7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x311A84u;
    // 0x311a84: 0x0  nop
    ctx->pc = 0x311a84u;
    // NOP
    // 0x311a88: 0x0  nop
    ctx->pc = 0x311a88u;
    // NOP
    // 0x311a8c: 0x0  nop
    ctx->pc = 0x311a8cu;
    // NOP
    ctx->pc = 0x311a90u;
}
