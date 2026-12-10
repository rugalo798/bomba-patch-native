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

// Function: sub_001FAED0
// Address: 0x1faed0 - 0x1fb000
void sub_001FAED0_0x1faed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FAED0_0x1faed0");
#endif

    switch (ctx->pc) {
        case 0x1faef0u: goto label_1faef0;
        case 0x1faf1cu: goto label_1faf1c;
        case 0x1faf24u: goto label_1faf24;
        case 0x1faf2cu: goto label_1faf2c;
        case 0x1faf4cu: goto label_1faf4c;
        case 0x1faf84u: goto label_1faf84;
        case 0x1faf90u: goto label_1faf90;
        case 0x1faf98u: goto label_1faf98;
        case 0x1fafa0u: goto label_1fafa0;
        case 0x1fafa4u: goto label_1fafa4;
        case 0x1fafacu: goto label_1fafac;
        case 0x1fafd4u: goto label_1fafd4;
        case 0x1fafe8u: goto label_1fafe8;
        default: break;
    }

    ctx->pc = 0x1faed0u;

    // 0x1faed0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1faed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1faed4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1faed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1faed8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1faed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1faedc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1faedcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1faee0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1faee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1faee4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1faee4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1faee8: 0xc0a3dc0  jal         func_28F700
    ctx->pc = 0x1FAEE8u;
    SET_GPR_U32(ctx, 31, 0x1FAEF0u);
    ctx->pc = 0x1FAEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAEE8u;
    // 0x1faeec: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F700u, 0x1FAEE8u, 0x1FAEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAEF0u;
label_1faef0:
    // 0x1faef0: 0x1440012e  bnez        $v0, . + 4 + (0x12E << 2)
    ctx->pc = 0x1FAEF0u;
    {
        const bool branch_taken_0x1faef0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1faef0) {
            ctx->pc = 0x1FB3ACu;
            return;
        }
    }
    ctx->pc = 0x1FAEF8u;
    // 0x1faef8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1faef8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1faefc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1faefcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1faf00: 0x90632140  lbu         $v1, 0x2140($v1)
    ctx->pc = 0x1faf00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x572140u));
    // 0x1faf04: 0x1064009c  beq         $v1, $a0, . + 4 + (0x9C << 2)
    ctx->pc = 0x1FAF04u;
    {
        const bool branch_taken_0x1faf04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1faf04) {
            ctx->pc = 0x1FB178u;
            return;
        }
    }
    ctx->pc = 0x1FAF0Cu;
    // 0x1faf0c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FAF0Cu;
    {
        const bool branch_taken_0x1faf0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1faf0c) {
            ctx->pc = 0x1FAF1Cu;
            goto label_1faf1c;
        }
    }
    ctx->pc = 0x1FAF14u;
    // 0x1faf14: 0x10000123  b           . + 4 + (0x123 << 2)
    ctx->pc = 0x1FAF14u;
    {
        const bool branch_taken_0x1faf14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1faf14) {
            ctx->pc = 0x1FB3A4u;
            return;
        }
    }
    ctx->pc = 0x1FAF1Cu;
label_1faf1c:
    // 0x1faf1c: 0xc0aa958  jal         func_2AA560
    ctx->pc = 0x1FAF1Cu;
    SET_GPR_U32(ctx, 31, 0x1FAF24u);
    ctx->pc = 0x2AA560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA560u, 0x1FAF1Cu, 0x1FAF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAF24u;
label_1faf24:
    // 0x1faf24: 0xc2ffe04  jal         func_BFF810
    ctx->pc = 0x1FAF24u;
    SET_GPR_U32(ctx, 31, 0x1FAF2Cu);
    ctx->pc = 0xBFF810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFF810u, 0x1FAF24u, 0x1FAF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAF2Cu;
label_1faf2c:
    // 0x1faf2c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1faf2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1faf30: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1faf30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1faf34: 0x904215e4  lbu         $v0, 0x15E4($v0)
    ctx->pc = 0x1faf34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x1faf38: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FAF38u;
    {
        const bool branch_taken_0x1faf38 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1FAF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAF38u;
        // 0x1faf3c: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faf38) {
            ctx->pc = 0x1FAF4Cu;
            goto label_1faf4c;
        }
    }
    ctx->pc = 0x1FAF40u;
    // 0x1faf40: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1faf40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1faf44: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1FAF44u;
    {
        const bool branch_taken_0x1faf44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAF44u;
        // 0x1faf48: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faf44) {
            ctx->pc = 0x1FAF68u;
            goto label_1faf68;
        }
    }
    ctx->pc = 0x1FAF4Cu;
label_1faf4c:
    // 0x1faf4c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1faf4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1faf50: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1faf50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1faf54: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1faf54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1faf58: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1faf58u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1faf5c: 0x0  nop
    ctx->pc = 0x1faf5cu;
    // NOP
    // 0x1faf60: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1faf60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1faf64: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1faf64u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1faf68:
    // 0x1faf68: 0x0  nop
    ctx->pc = 0x1faf68u;
    // NOP
    // 0x1faf6c: 0x0  nop
    ctx->pc = 0x1faf6cu;
    // NOP
    // 0x1faf70: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1faf70u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1faf74: 0x0  nop
    ctx->pc = 0x1faf74u;
    // NOP
    // 0x1faf78: 0x0  nop
    ctx->pc = 0x1faf78u;
    // NOP
    // 0x1faf7c: 0xc0aa6e8  jal         func_2A9BA0
    ctx->pc = 0x1FAF7Cu;
    SET_GPR_U32(ctx, 31, 0x1FAF84u);
    ctx->pc = 0x2A9BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9BA0u, 0x1FAF7Cu, 0x1FAF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAF84u;
label_1faf84:
    // 0x1faf84: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x1faf84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x1faf88: 0xc0aa6ec  jal         func_2A9BB0
    ctx->pc = 0x1FAF88u;
    SET_GPR_U32(ctx, 31, 0x1FAF90u);
    ctx->pc = 0x1FAF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAF88u;
    // 0x1faf8c: 0x2484b390  addiu       $a0, $a0, -0x4C70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A9BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9BB0u, 0x1FAF88u, 0x1FAF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAF90u;
label_1faf90:
    // 0x1faf90: 0xc2ffe30  jal         func_BFF8C0
    ctx->pc = 0x1FAF90u;
    SET_GPR_U32(ctx, 31, 0x1FAF98u);
    ctx->pc = 0xBFF8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFF8C0u, 0x1FAF90u, 0x1FAF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAF98u;
label_1faf98:
    // 0x1faf98: 0xc0aa6e0  jal         func_2A9B80
    ctx->pc = 0x1FAF98u;
    SET_GPR_U32(ctx, 31, 0x1FAFA0u);
    ctx->pc = 0x1FAF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAF98u;
    // 0x1faf9c: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A9B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9B80u, 0x1FAF98u, 0x1FAFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAFA0u;
label_1fafa0:
    // 0x1fafa0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1fafa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fafa4:
    // 0x1fafa4: 0xc2ffe28  jal         func_BFF8A0
    ctx->pc = 0x1FAFA4u;
    SET_GPR_U32(ctx, 31, 0x1FAFACu);
    ctx->pc = 0x1FAFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAFA4u;
    // 0x1fafa8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBFF8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFF8A0u, 0x1FAFA4u, 0x1FAFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAFACu;
label_1fafac:
    // 0x1fafac: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1fafacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1fafb0: 0x10430102  beq         $v0, $v1, . + 4 + (0x102 << 2)
    ctx->pc = 0x1FAFB0u;
    {
        const bool branch_taken_0x1fafb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fafb0) {
            ctx->pc = 0x1FB3BCu;
            return;
        }
    }
    ctx->pc = 0x1FAFB8u;
    // 0x1fafb8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1fafb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1fafbc: 0x104300ff  beq         $v0, $v1, . + 4 + (0xFF << 2)
    ctx->pc = 0x1FAFBCu;
    {
        const bool branch_taken_0x1fafbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fafbc) {
            ctx->pc = 0x1FB3BCu;
            return;
        }
    }
    ctx->pc = 0x1FAFC4u;
    // 0x1fafc4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1fafc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1fafc8: 0x104300fc  beq         $v0, $v1, . + 4 + (0xFC << 2)
    ctx->pc = 0x1FAFC8u;
    {
        const bool branch_taken_0x1fafc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fafc8) {
            ctx->pc = 0x1FB3BCu;
            return;
        }
    }
    ctx->pc = 0x1FAFD0u;
    // 0x1fafd0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1fafd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1fafd4:
    // 0x1fafd4: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x1fafd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1fafd8: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1FAFD8u;
    {
        const bool branch_taken_0x1fafd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fafd8) {
            ctx->pc = 0x1FAFA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fafa4;
        }
    }
    ctx->pc = 0x1FAFE0u;
    // 0x1fafe0: 0xc2ffe30  jal         func_BFF8C0
    ctx->pc = 0x1FAFE0u;
    SET_GPR_U32(ctx, 31, 0x1FAFE8u);
    ctx->pc = 0xBFF8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFF8C0u, 0x1FAFE0u, 0x1FAFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAFE8u;
label_1fafe8:
    // 0x1fafe8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fafe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fafec: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FAFECu;
    {
        const bool branch_taken_0x1fafec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fafec) {
            ctx->pc = 0x1FB010u;
            return;
        }
    }
    ctx->pc = 0x1FAFF4u;
    // 0x1faff4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FAFF4u;
    {
        const bool branch_taken_0x1faff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1faff4) {
            ctx->pc = 0x1FB004u;
            return;
        }
    }
    ctx->pc = 0x1FAFFCu;
    // 0x1faffc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1FAFFCu;
    {
        const bool branch_taken_0x1faffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1faffc) {
            ctx->pc = 0x1FB018u;
            return;
        }
    }
    ctx->pc = 0x1FB004u;
}
