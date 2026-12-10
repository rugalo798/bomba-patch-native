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

// Function: sub_001FC6B0
// Address: 0x1fc6b0 - 0x1fcab0
void sub_001FC6B0_0x1fc6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FC6B0_0x1fc6b0");
#endif

    switch (ctx->pc) {
        case 0x1fc6c8u: goto label_1fc6c8;
        case 0x1fc6d0u: goto label_1fc6d0;
        case 0x1fc70cu: goto label_1fc70c;
        case 0x1fc730u: goto label_1fc730;
        case 0x1fc77cu: goto label_1fc77c;
        case 0x1fc784u: goto label_1fc784;
        case 0x1fc7c4u: goto label_1fc7c4;
        case 0x1fc7ccu: goto label_1fc7cc;
        case 0x1fc7ecu: goto label_1fc7ec;
        case 0x1fc80cu: goto label_1fc80c;
        case 0x1fc814u: goto label_1fc814;
        case 0x1fc824u: goto label_1fc824;
        case 0x1fc82cu: goto label_1fc82c;
        case 0x1fc8c0u: goto label_1fc8c0;
        case 0x1fc8c8u: goto label_1fc8c8;
        case 0x1fc950u: goto label_1fc950;
        case 0x1fc958u: goto label_1fc958;
        case 0x1fc968u: goto label_1fc968;
        case 0x1fc974u: goto label_1fc974;
        case 0x1fc980u: goto label_1fc980;
        case 0x1fc994u: goto label_1fc994;
        case 0x1fc9b8u: goto label_1fc9b8;
        case 0x1fc9d4u: goto label_1fc9d4;
        case 0x1fc9ecu: goto label_1fc9ec;
        case 0x1fca30u: goto label_1fca30;
        case 0x1fca50u: goto label_1fca50;
        case 0x1fca68u: goto label_1fca68;
        case 0x1fca74u: goto label_1fca74;
        case 0x1fca7cu: goto label_1fca7c;
        case 0x1fca8cu: goto label_1fca8c;
        default: break;
    }

    ctx->pc = 0x1fc6b0u;

    // 0x1fc6b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1fc6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1fc6b4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1fc6b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1fc6b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1fc6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1fc6bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1fc6bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1fc6c0: 0xc068278  jal         func_1A09E0
    ctx->pc = 0x1FC6C0u;
    SET_GPR_U32(ctx, 31, 0x1FC6C8u);
    ctx->pc = 0x1FC6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC6C0u;
    // 0x1fc6c4: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09E0u, 0x1FC6C0u, 0x1FC6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC6C8u;
label_1fc6c8:
    // 0x1fc6c8: 0xc099ef8  jal         func_267BE0
    ctx->pc = 0x1FC6C8u;
    SET_GPR_U32(ctx, 31, 0x1FC6D0u);
    ctx->pc = 0x1FC6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC6C8u;
    // 0x1fc6cc: 0xe7809cd0  swc1        $f0, -0x6330($gp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294941904), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x267BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267BE0u, 0x1FC6C8u, 0x1FC6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC6D0u;
label_1fc6d0:
    // 0x1fc6d0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1fc6d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1fc6d4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1fc6d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1fc6d8: 0x1065004e  beq         $v1, $a1, . + 4 + (0x4E << 2)
    ctx->pc = 0x1FC6D8u;
    {
        const bool branch_taken_0x1fc6d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fc6d8) {
            ctx->pc = 0x1FC814u;
            goto label_1fc814;
        }
    }
    ctx->pc = 0x1FC6E0u;
    // 0x1fc6e0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1fc6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1fc6e4: 0x90642140  lbu         $a0, 0x2140($v1)
    ctx->pc = 0x1fc6e4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x572140u));
    // 0x1fc6e8: 0x10850024  beq         $a0, $a1, . + 4 + (0x24 << 2)
    ctx->pc = 0x1FC6E8u;
    {
        const bool branch_taken_0x1fc6e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fc6e8) {
            ctx->pc = 0x1FC77Cu;
            goto label_1fc77c;
        }
    }
    ctx->pc = 0x1FC6F0u;
    // 0x1fc6f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fc6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fc6f4: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1FC6F4u;
    {
        const bool branch_taken_0x1fc6f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fc6f4) {
            ctx->pc = 0x1FC730u;
            goto label_1fc730;
        }
    }
    ctx->pc = 0x1FC6FCu;
    // 0x1fc6fc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FC6FCu;
    {
        const bool branch_taken_0x1fc6fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc6fc) {
            ctx->pc = 0x1FC70Cu;
            goto label_1fc70c;
        }
    }
    ctx->pc = 0x1FC704u;
    // 0x1fc704: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x1FC704u;
    {
        const bool branch_taken_0x1fc704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc704) {
            ctx->pc = 0x1FC80Cu;
            goto label_1fc80c;
        }
    }
    ctx->pc = 0x1FC70Cu;
label_1fc70c:
    // 0x1fc70c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1fc70cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1fc710: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1fc710u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1fc714: 0x9063214e  lbu         $v1, 0x214E($v1)
    ctx->pc = 0x1fc714u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57214Eu));
    // 0x1fc718: 0x1060008f  beqz        $v1, . + 4 + (0x8F << 2)
    ctx->pc = 0x1FC718u;
    {
        const bool branch_taken_0x1fc718 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC718u;
        // 0x1fc71c: 0xa4802136  sh          $zero, 0x2136($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 8502), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc718) {
            ctx->pc = 0x1FC958u;
            goto label_1fc958;
        }
    }
    ctx->pc = 0x1FC720u;
    // 0x1fc720: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1fc720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1fc724: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1fc724u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1fc728: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x1FC728u;
    {
        const bool branch_taken_0x1fc728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC728u;
        // 0x1fc72c: 0xa0642140  sb          $a0, 0x2140($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 8512), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc728) {
            ctx->pc = 0x1FC80Cu;
            goto label_1fc80c;
        }
    }
    ctx->pc = 0x1FC730u;
label_1fc730:
    // 0x1fc730: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1fc730u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1fc734: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1fc734u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1fc738: 0x94652136  lhu         $a1, 0x2136($v1)
    ctx->pc = 0x1fc738u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x572136u));
    // 0x1fc73c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1fc73cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1fc740: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1fc740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1fc744: 0x906320e6  lbu         $v1, 0x20E6($v1)
    ctx->pc = 0x1fc744u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5720E6u));
    // 0x1fc748: 0xa4852136  sh          $a1, 0x2136($a0)
    ctx->pc = 0x1fc748u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x572136u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x572136u, _value); } while (0);
    // 0x1fc74c: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x1fc74cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1fc750: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1fc750u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1fc754: 0x146000cd  bnez        $v1, . + 4 + (0xCD << 2)
    ctx->pc = 0x1FC754u;
    {
        const bool branch_taken_0x1fc754 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fc754) {
            ctx->pc = 0x1FCA8Cu;
            goto label_1fca8c;
        }
    }
    ctx->pc = 0x1FC75Cu;
    // 0x1fc75c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1fc75cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1fc760: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1fc760u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1fc764: 0x90842140  lbu         $a0, 0x2140($a0)
    ctx->pc = 0x1fc764u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x572140u));
    // 0x1fc768: 0xa4602136  sh          $zero, 0x2136($v1)
    ctx->pc = 0x1fc768u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x572136u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x572136u, _value); } while (0);
    // 0x1fc76c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1fc76cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1fc770: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1fc770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1fc774: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1FC774u;
    {
        const bool branch_taken_0x1fc774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC774u;
        // 0x1fc778: 0xa0642140  sb          $a0, 0x2140($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 8512), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc774) {
            ctx->pc = 0x1FC80Cu;
            goto label_1fc80c;
        }
    }
    ctx->pc = 0x1FC77Cu;
label_1fc77c:
    // 0x1fc77c: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x1FC77Cu;
    SET_GPR_U32(ctx, 31, 0x1FC784u);
    ctx->pc = 0x1FC780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC77Cu;
    // 0x1fc780: 0x240400b4  addiu       $a0, $zero, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x1FC77Cu, 0x1FC784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC784u;
label_1fc784:
    // 0x1fc784: 0xc7809cd4  lwc1        $f0, -0x632C($gp)
    ctx->pc = 0x1fc784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941908)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fc788: 0x3c0441a0  lui         $a0, 0x41A0
    ctx->pc = 0x1fc788u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16800 << 16));
    // 0x1fc78c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1fc78cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1fc790: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1fc790u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fc794: 0x94652136  lhu         $a1, 0x2136($v1)
    ctx->pc = 0x1fc794u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x572136u));
    // 0x1fc798: 0xc7859cd0  lwc1        $f5, -0x6330($gp)
    ctx->pc = 0x1fc798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941904)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1fc79c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1fc79cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1fc7a0: 0x51842  srl         $v1, $a1, 1
    ctx->pc = 0x1fc7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x1fc7a4: 0x46002834  c.lt.s      $f5, $f0
    ctx->pc = 0x1fc7a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fc7a8: 0x4500008a  bc1f        . + 4 + (0x8A << 2)
    ctx->pc = 0x1FC7A8u;
    {
        const bool branch_taken_0x1fc7a8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1FC7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC7A8u;
        // 0x1fc7ac: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc7a8) {
            ctx->pc = 0x1FC9D4u;
            goto label_1fc9d4;
        }
    }
    ctx->pc = 0x1FC7B0u;
    // 0x1fc7b0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1fc7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1fc7b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fc7b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fc7b8: 0x0  nop
    ctx->pc = 0x1fc7b8u;
    // NOP
    // 0x1fc7bc: 0x46002801  sub.s       $f0, $f5, $f0
    ctx->pc = 0x1fc7bcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[5], ctx->f[0]);
    // 0x1fc7c0: 0xe7809cd0  swc1        $f0, -0x6330($gp)
    ctx->pc = 0x1fc7c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294941904), bits); }
label_1fc7c4:
    // 0x1fc7c4: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x1FC7C4u;
    SET_GPR_U32(ctx, 31, 0x1FC7CCu);
    ctx->pc = 0x1FC7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC7C4u;
    // 0x1fc7c8: 0xc78c9cd0  lwc1        $f12, -0x6330($gp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941904)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x1FC7C4u, 0x1FC7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC7CCu;
label_1fc7cc:
    // 0x1fc7cc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1fc7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1fc7d0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fc7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fc7d4: 0x94632136  lhu         $v1, 0x2136($v1)
    ctx->pc = 0x1fc7d4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x572136u));
    // 0x1fc7d8: 0x240400b4  addiu       $a0, $zero, 0xB4
    ctx->pc = 0x1fc7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x1fc7dc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1fc7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1fc7e0: 0xa4432136  sh          $v1, 0x2136($v0)
    ctx->pc = 0x1fc7e0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x572136u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x572136u, _value); } while (0);
    // 0x1fc7e4: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x1FC7E4u;
    SET_GPR_U32(ctx, 31, 0x1FC7ECu);
    ctx->pc = 0x1FC7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC7E4u;
    // 0x1fc7e8: 0x3070ffff  andi        $s0, $v1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x1FC7E4u, 0x1FC7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC7ECu;
label_1fc7ec:
    // 0x1fc7ec: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x1fc7ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1fc7f0: 0x10200097  beqz        $at, . + 4 + (0x97 << 2)
    ctx->pc = 0x1FC7F0u;
    {
        const bool branch_taken_0x1fc7f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc7f0) {
            ctx->pc = 0x1FCA50u;
            goto label_1fca50;
        }
    }
    ctx->pc = 0x1FC7F8u;
    // 0x1fc7f8: 0xc7819cd0  lwc1        $f1, -0x6330($gp)
    ctx->pc = 0x1fc7f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941904)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fc7fc: 0xc7809cd4  lwc1        $f0, -0x632C($gp)
    ctx->pc = 0x1fc7fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941908)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fc800: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1fc800u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fc804: 0x45010092  bc1t        . + 4 + (0x92 << 2)
    ctx->pc = 0x1FC804u;
    {
        const bool branch_taken_0x1fc804 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fc804) {
            ctx->pc = 0x1FCA50u;
            goto label_1fca50;
        }
    }
    ctx->pc = 0x1FC80Cu;
label_1fc80c:
    // 0x1fc80c: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x1FC80Cu;
    {
        const bool branch_taken_0x1fc80c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC80Cu;
        // 0x1fc810: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc80c) {
            ctx->pc = 0x1FCA90u;
            goto label_1fca90;
        }
    }
    ctx->pc = 0x1FC814u;
label_1fc814:
    // 0x1fc814: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1fc814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1fc818: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fc818u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fc81c: 0xc07dac4  jal         func_1F6B10
    ctx->pc = 0x1FC81Cu;
    SET_GPR_U32(ctx, 31, 0x1FC824u);
    ctx->pc = 0x1FC820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC81Cu;
    // 0x1fc820: 0xa0432142  sb          $v1, 0x2142($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 8514), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6B10u, 0x1FC81Cu, 0x1FC824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC824u;
label_1fc824:
    // 0x1fc824: 0xc068250  jal         func_1A0940
    ctx->pc = 0x1FC824u;
    SET_GPR_U32(ctx, 31, 0x1FC82Cu);
    ctx->pc = 0x1FC828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC824u;
    // 0x1fc828: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0940u, 0x1FC824u, 0x1FC82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC82Cu;
label_1fc82c:
    // 0x1fc82c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fc82cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fc830: 0x3c034080  lui         $v1, 0x4080
    ctx->pc = 0x1fc830u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
    // 0x1fc834: 0xc4412120  lwc1        $f1, 0x2120($v0)
    ctx->pc = 0x1fc834u;
    { uint32_t bits = FAST_READ32(0x572120u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fc838: 0x27b10044  addiu       $s1, $sp, 0x44
    ctx->pc = 0x1fc838u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x1fc83c: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x1fc83cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fc840: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1fc840u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1fc844: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x1fc844u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1fc848: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x1fc848u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x1fc84c: 0x44833000  mtc1        $v1, $f6
    ctx->pc = 0x1fc84cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x1fc850: 0x27b00048  addiu       $s0, $sp, 0x48
    ctx->pc = 0x1fc850u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1fc854: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x1fc854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1fc858: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x1fc858u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x1fc85c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1fc85cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1fc860: 0x24842120  addiu       $a0, $a0, 0x2120
    ctx->pc = 0x1fc860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8480));
    // 0x1fc864: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x1fc864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x1fc868: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x1fc868u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1fc86c: 0x0  nop
    ctx->pc = 0x1fc86cu;
    // NOP
    // 0x1fc870: 0x46002818  adda.s      $f5, $f0
    ctx->pc = 0x1fc870u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[0]));
    // 0x1fc874: 0x4601301c  madd.s      $f0, $f6, $f1
    ctx->pc = 0x1fc874u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[1]));
    // 0x1fc878: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fc878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fc87c: 0x46040003  div.s       $f0, $f0, $f4
    ctx->pc = 0x1fc87cu;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[4]); }
    // 0x1fc880: 0xc4432124  lwc1        $f3, 0x2124($v0)
    ctx->pc = 0x1fc880u;
    { uint32_t bits = FAST_READ32(0x572124u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1fc884: 0xe4c02120  swc1        $f0, 0x2120($a2)
    ctx->pc = 0x1fc884u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x572120u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x572120u, _value); } while (0); }
    // 0x1fc888: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1fc888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fc88c: 0xc4612128  lwc1        $f1, 0x2128($v1)
    ctx->pc = 0x1fc88cu;
    { uint32_t bits = FAST_READ32(0x572128u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fc890: 0x46022818  adda.s      $f5, $f2
    ctx->pc = 0x1fc890u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[2]));
    // 0x1fc894: 0x4603309c  madd.s      $f2, $f6, $f3
    ctx->pc = 0x1fc894u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[3]));
    // 0x1fc898: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fc898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fc89c: 0x46002818  adda.s      $f5, $f0
    ctx->pc = 0x1fc89cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[0]));
    // 0x1fc8a0: 0x4601301c  madd.s      $f0, $f6, $f1
    ctx->pc = 0x1fc8a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[1]));
    // 0x1fc8a4: 0x46041043  div.s       $f1, $f2, $f4
    ctx->pc = 0x1fc8a4u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[4]); }
    // 0x1fc8a8: 0x46040003  div.s       $f0, $f0, $f4
    ctx->pc = 0x1fc8a8u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[4]); }
    // 0x1fc8ac: 0xe4a12124  swc1        $f1, 0x2124($a1)
    ctx->pc = 0x1fc8acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x572124u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x572124u, _value); } while (0); }
    // 0x1fc8b0: 0x0  nop
    ctx->pc = 0x1fc8b0u;
    // NOP
    // 0x1fc8b4: 0x0  nop
    ctx->pc = 0x1fc8b4u;
    // NOP
    // 0x1fc8b8: 0xc068268  jal         func_1A09A0
    ctx->pc = 0x1FC8B8u;
    SET_GPR_U32(ctx, 31, 0x1FC8C0u);
    ctx->pc = 0x1FC8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC8B8u;
    // 0x1fc8bc: 0xe4402128  swc1        $f0, 0x2128($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8488), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09A0u, 0x1FC8B8u, 0x1FC8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC8C0u;
label_1fc8c0:
    // 0x1fc8c0: 0xc06821c  jal         func_1A0870
    ctx->pc = 0x1FC8C0u;
    SET_GPR_U32(ctx, 31, 0x1FC8C8u);
    ctx->pc = 0x1FC8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC8C0u;
    // 0x1fc8c4: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0870u, 0x1FC8C0u, 0x1FC8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC8C8u;
label_1fc8c8:
    // 0x1fc8c8: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1fc8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1fc8cc: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1fc8ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1fc8d0: 0x44823800  mtc1        $v0, $f7
    ctx->pc = 0x1fc8d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x1fc8d4: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x1fc8d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x1fc8d8: 0xc7a50040  lwc1        $f5, 0x40($sp)
    ctx->pc = 0x1fc8d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1fc8dc: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x1fc8dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x1fc8e0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fc8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fc8e4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1fc8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1fc8e8: 0xc4462110  lwc1        $f6, 0x2110($v0)
    ctx->pc = 0x1fc8e8u;
    { uint32_t bits = FAST_READ32(0x572110u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1fc8ec: 0x24842110  addiu       $a0, $a0, 0x2110
    ctx->pc = 0x1fc8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8464));
    // 0x1fc8f0: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x1fc8f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1fc8f4: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x1fc8f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fc8f8: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1fc8f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fc8fc: 0x46052018  adda.s      $f4, $f5
    ctx->pc = 0x1fc8fcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[5]));
    // 0x1fc900: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x1fc900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x1fc904: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1fc904u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1fc908: 0x4606395c  madd.s      $f5, $f7, $f6
    ctx->pc = 0x1fc908u;
    ctx->f[5] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[6]));
    // 0x1fc90c: 0x46012018  adda.s      $f4, $f1
    ctx->pc = 0x1fc90cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[1]));
    // 0x1fc910: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fc910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fc914: 0x46032843  div.s       $f1, $f5, $f3
    ctx->pc = 0x1fc914u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[5], ctx->f[3]); }
    // 0x1fc918: 0xc4422114  lwc1        $f2, 0x2114($v0)
    ctx->pc = 0x1fc918u;
    { uint32_t bits = FAST_READ32(0x572114u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1fc91c: 0xe4c12110  swc1        $f1, 0x2110($a2)
    ctx->pc = 0x1fc91cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x572110u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x572110u, _value); } while (0); }
    // 0x1fc920: 0x4602385c  madd.s      $f1, $f7, $f2
    ctx->pc = 0x1fc920u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[2]));
    // 0x1fc924: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fc924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fc928: 0x46002018  adda.s      $f4, $f0
    ctx->pc = 0x1fc928u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[0]));
    // 0x1fc92c: 0x46030803  div.s       $f0, $f1, $f3
    ctx->pc = 0x1fc92cu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x1fc930: 0xe4a02114  swc1        $f0, 0x2114($a1)
    ctx->pc = 0x1fc930u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x572114u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x572114u, _value); } while (0); }
    // 0x1fc934: 0xc4602118  lwc1        $f0, 0x2118($v1)
    ctx->pc = 0x1fc934u;
    { uint32_t bits = FAST_READ32(0x572118u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fc938: 0x4600381c  madd.s      $f0, $f7, $f0
    ctx->pc = 0x1fc938u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[0]));
    // 0x1fc93c: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x1fc93cu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1fc940: 0x0  nop
    ctx->pc = 0x1fc940u;
    // NOP
    // 0x1fc944: 0x0  nop
    ctx->pc = 0x1fc944u;
    // NOP
    // 0x1fc948: 0xc068234  jal         func_1A08D0
    ctx->pc = 0x1FC948u;
    SET_GPR_U32(ctx, 31, 0x1FC950u);
    ctx->pc = 0x1FC94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC948u;
    // 0x1fc94c: 0xe4402118  swc1        $f0, 0x2118($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8472), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08D0u, 0x1FC948u, 0x1FC950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC950u;
label_1fc950:
    // 0x1fc950: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x1FC950u;
    {
        const bool branch_taken_0x1fc950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc950) {
            ctx->pc = 0x1FCA8Cu;
            goto label_1fca8c;
        }
    }
    ctx->pc = 0x1FC958u;
label_1fc958:
    // 0x1fc958: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1fc958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1fc95c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fc95cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fc960: 0xc07da88  jal         func_1F6A20
    ctx->pc = 0x1FC960u;
    SET_GPR_U32(ctx, 31, 0x1FC968u);
    ctx->pc = 0x1FC964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC960u;
    // 0x1fc964: 0xa0432142  sb          $v1, 0x2142($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 8514), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6A20u, 0x1FC960u, 0x1FC968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC968u;
label_1fc968:
    // 0x1fc968: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1fc968u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1fc96c: 0xc068234  jal         func_1A08D0
    ctx->pc = 0x1FC96Cu;
    SET_GPR_U32(ctx, 31, 0x1FC974u);
    ctx->pc = 0x1FC970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC96Cu;
    // 0x1fc970: 0x24842110  addiu       $a0, $a0, 0x2110 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08D0u, 0x1FC96Cu, 0x1FC974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC974u;
label_1fc974:
    // 0x1fc974: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1fc974u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1fc978: 0xc068268  jal         func_1A09A0
    ctx->pc = 0x1FC978u;
    SET_GPR_U32(ctx, 31, 0x1FC980u);
    ctx->pc = 0x1FC97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC978u;
    // 0x1fc97c: 0x24842120  addiu       $a0, $a0, 0x2120 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09A0u, 0x1FC978u, 0x1FC980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC980u;
label_1fc980:
    // 0x1fc980: 0x3c024609  lui         $v0, 0x4609
    ctx->pc = 0x1fc980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17929 << 16));
    // 0x1fc984: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x1fc984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1fc988: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1fc988u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fc98c: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x1FC98Cu;
    SET_GPR_U32(ctx, 31, 0x1FC994u);
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x1FC98Cu, 0x1FC994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC994u;
label_1fc994:
    // 0x1fc994: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1fc994u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1fc998: 0x90632143  lbu         $v1, 0x2143($v1)
    ctx->pc = 0x1fc998u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x572143u));
    // 0x1fc99c: 0x2463fffa  addiu       $v1, $v1, -0x6
    ctx->pc = 0x1fc99cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967290));
    // 0x1fc9a0: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x1fc9a0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1fc9a4: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FC9A4u;
    {
        const bool branch_taken_0x1fc9a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc9a4) {
            ctx->pc = 0x1FC9B8u;
            goto label_1fc9b8;
        }
    }
    ctx->pc = 0x1FC9ACu;
    // 0x1fc9ac: 0x3c0344f5  lui         $v1, 0x44F5
    ctx->pc = 0x1fc9acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17653 << 16));
    // 0x1fc9b0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1FC9B0u;
    {
        const bool branch_taken_0x1fc9b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC9B0u;
        // 0x1fc9b4: 0xaf839cd4  sw          $v1, -0x632C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941908), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc9b0) {
            ctx->pc = 0x1FC9C4u;
            goto label_1fc9c4;
        }
    }
    ctx->pc = 0x1FC9B8u;
label_1fc9b8:
    // 0x1fc9b8: 0x3c0344b2  lui         $v1, 0x44B2
    ctx->pc = 0x1fc9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17586 << 16));
    // 0x1fc9bc: 0x3463c000  ori         $v1, $v1, 0xC000
    ctx->pc = 0x1fc9bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49152);
    // 0x1fc9c0: 0xaf839cd4  sw          $v1, -0x632C($gp)
    ctx->pc = 0x1fc9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941908), GPR_U32(ctx, 3));
label_1fc9c4:
    // 0x1fc9c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1fc9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fc9c8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1fc9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1fc9cc: 0x1000ff8f  b           . + 4 + (-0x71 << 2)
    ctx->pc = 0x1FC9CCu;
    {
        const bool branch_taken_0x1fc9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC9CCu;
        // 0x1fc9d0: 0xa0642140  sb          $a0, 0x2140($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 8512), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc9cc) {
            ctx->pc = 0x1FC80Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fc80c;
        }
    }
    ctx->pc = 0x1FC9D4u;
label_1fc9d4:
    // 0x1fc9d4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fc9d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fc9d8: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FC9D8u;
    {
        const bool branch_taken_0x1fc9d8 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x1FC9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC9D8u;
        // 0x1fc9dc: 0x46800120  cvt.s.w     $f4, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc9d8) {
            ctx->pc = 0x1FC9ECu;
            goto label_1fc9ec;
        }
    }
    ctx->pc = 0x1FC9E0u;
    // 0x1fc9e0: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1fc9e0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fc9e4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FC9E4u;
    {
        const bool branch_taken_0x1fc9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC9E4u;
        // 0x1fc9e8: 0x468000e0  cvt.s.w     $f3, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc9e4) {
            ctx->pc = 0x1FCA04u;
            goto label_1fca04;
        }
    }
    ctx->pc = 0x1FC9ECu;
label_1fc9ec:
    // 0x1fc9ec: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x1fc9ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x1fc9f0: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x1fc9f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1fc9f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fc9f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fc9f8: 0x0  nop
    ctx->pc = 0x1fc9f8u;
    // NOP
    // 0x1fc9fc: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x1fc9fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1fca00: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x1fca00u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_1fca04:
    // 0x1fca04: 0xc7829cd4  lwc1        $f2, -0x632C($gp)
    ctx->pc = 0x1fca04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941908)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1fca08: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1fca08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1fca0c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fca0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fca10: 0x240400b4  addiu       $a0, $zero, 0xB4
    ctx->pc = 0x1fca10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x1fca14: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1fca14u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fca18: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x1fca18u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x1fca1c: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x1fca1cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1fca20: 0x0  nop
    ctx->pc = 0x1fca20u;
    // NOP
    // 0x1fca24: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x1fca24u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x1fca28: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x1FCA28u;
    SET_GPR_U32(ctx, 31, 0x1FCA30u);
    ctx->pc = 0x1FCA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCA28u;
    // 0x1fca2c: 0x46042d1c  madd.s      $f20, $f5, $f4 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[4]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x1FCA28u, 0x1FCA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCA30u;
label_1fca30:
    // 0x1fca30: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fca30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fca34: 0x0  nop
    ctx->pc = 0x1fca34u;
    // NOP
    // 0x1fca38: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1fca38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fca3c: 0x4600a003  div.s       $f0, $f20, $f0
    ctx->pc = 0x1fca3cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1fca40: 0x0  nop
    ctx->pc = 0x1fca40u;
    // NOP
    // 0x1fca44: 0x0  nop
    ctx->pc = 0x1fca44u;
    // NOP
    // 0x1fca48: 0x1000ff5e  b           . + 4 + (-0xA2 << 2)
    ctx->pc = 0x1FCA48u;
    {
        const bool branch_taken_0x1fca48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCA48u;
        // 0x1fca4c: 0xe7809cd0  swc1        $f0, -0x6330($gp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294941904), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fca48) {
            ctx->pc = 0x1FC7C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fc7c4;
        }
    }
    ctx->pc = 0x1FCA50u;
label_1fca50:
    // 0x1fca50: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1fca50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1fca54: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fca54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fca58: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fca58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fca5c: 0x24842120  addiu       $a0, $a0, 0x2120
    ctx->pc = 0x1fca5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8480));
    // 0x1fca60: 0xc068250  jal         func_1A0940
    ctx->pc = 0x1FCA60u;
    SET_GPR_U32(ctx, 31, 0x1FCA68u);
    ctx->pc = 0x1FCA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCA60u;
    // 0x1fca64: 0xa043214e  sb          $v1, 0x214E($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 8526), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0940u, 0x1FCA60u, 0x1FCA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCA68u;
label_1fca68:
    // 0x1fca68: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1fca68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1fca6c: 0xc06821c  jal         func_1A0870
    ctx->pc = 0x1FCA6Cu;
    SET_GPR_U32(ctx, 31, 0x1FCA74u);
    ctx->pc = 0x1FCA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCA6Cu;
    // 0x1fca70: 0x24842110  addiu       $a0, $a0, 0x2110 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0870u, 0x1FCA6Cu, 0x1FCA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCA74u;
label_1fca74:
    // 0x1fca74: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x1FCA74u;
    SET_GPR_U32(ctx, 31, 0x1FCA7Cu);
    ctx->pc = 0x1FCA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCA74u;
    // 0x1fca78: 0xc78c9cd4  lwc1        $f12, -0x632C($gp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941908)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x1FCA74u, 0x1FCA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCA7Cu;
label_1fca7c:
    // 0x1fca7c: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1fca7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fca80: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1fca80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1fca84: 0x1000ff61  b           . + 4 + (-0x9F << 2)
    ctx->pc = 0x1FCA84u;
    {
        const bool branch_taken_0x1fca84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCA84u;
        // 0x1fca88: 0xa0642140  sb          $a0, 0x2140($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 8512), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fca84) {
            ctx->pc = 0x1FC80Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fc80c;
        }
    }
    ctx->pc = 0x1FCA8Cu;
label_1fca8c:
    // 0x1fca8c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1fca8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1fca90:
    // 0x1fca90: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1fca90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1fca94: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1fca94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fca98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1fca98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fca9c: 0x3e00008  jr          $ra
    ctx->pc = 0x1FCA9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FCAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCA9Cu;
        // 0x1fcaa0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FCA9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FCAA4u;
    // 0x1fcaa4: 0x0  nop
    ctx->pc = 0x1fcaa4u;
    // NOP
    // 0x1fcaa8: 0x0  nop
    ctx->pc = 0x1fcaa8u;
    // NOP
    // 0x1fcaac: 0x0  nop
    ctx->pc = 0x1fcaacu;
    // NOP
    ctx->pc = 0x1fcab0u;
}
