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

// Function: sub_001E46D0
// Address: 0x1e46d0 - 0x1e4b80
void sub_001E46D0_0x1e46d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E46D0_0x1e46d0");
#endif

    switch (ctx->pc) {
        case 0x1e46e8u: goto label_1e46e8;
        case 0x1e472cu: goto label_1e472c;
        case 0x1e4748u: goto label_1e4748;
        case 0x1e47a4u: goto label_1e47a4;
        case 0x1e47acu: goto label_1e47ac;
        case 0x1e47c4u: goto label_1e47c4;
        case 0x1e47dcu: goto label_1e47dc;
        case 0x1e483cu: goto label_1e483c;
        case 0x1e4858u: goto label_1e4858;
        case 0x1e4890u: goto label_1e4890;
        case 0x1e48f0u: goto label_1e48f0;
        case 0x1e4900u: goto label_1e4900;
        case 0x1e4908u: goto label_1e4908;
        case 0x1e4914u: goto label_1e4914;
        case 0x1e4930u: goto label_1e4930;
        case 0x1e4938u: goto label_1e4938;
        case 0x1e4958u: goto label_1e4958;
        case 0x1e49b8u: goto label_1e49b8;
        case 0x1e49c8u: goto label_1e49c8;
        case 0x1e49d0u: goto label_1e49d0;
        case 0x1e49dcu: goto label_1e49dc;
        case 0x1e49f8u: goto label_1e49f8;
        case 0x1e4a00u: goto label_1e4a00;
        case 0x1e4a2cu: goto label_1e4a2c;
        case 0x1e4a34u: goto label_1e4a34;
        case 0x1e4a60u: goto label_1e4a60;
        case 0x1e4a74u: goto label_1e4a74;
        case 0x1e4a84u: goto label_1e4a84;
        case 0x1e4a8cu: goto label_1e4a8c;
        case 0x1e4ac4u: goto label_1e4ac4;
        case 0x1e4ad4u: goto label_1e4ad4;
        case 0x1e4adcu: goto label_1e4adc;
        case 0x1e4b04u: goto label_1e4b04;
        case 0x1e4b14u: goto label_1e4b14;
        case 0x1e4b1cu: goto label_1e4b1c;
        case 0x1e4b44u: goto label_1e4b44;
        case 0x1e4b54u: goto label_1e4b54;
        case 0x1e4b5cu: goto label_1e4b5c;
        default: break;
    }

    ctx->pc = 0x1e46d0u;

    // 0x1e46d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e46d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e46d4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e46d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e46d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e46d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e46dc: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1e46dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1e46e0: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1E46E0u;
    SET_GPR_U32(ctx, 31, 0x1E46E8u);
    ctx->pc = 0x1E46E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E46E0u;
    // 0x1e46e4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1E46E0u, 0x1E46E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E46E8u;
label_1e46e8:
    // 0x1e46e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e46e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e46ec: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E46ECu;
    {
        const bool branch_taken_0x1e46ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e46ec) {
            ctx->pc = 0x1E46FCu;
            goto label_1e46fc;
        }
    }
    ctx->pc = 0x1E46F4u;
    // 0x1e46f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e46f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e46f8: 0xa2020038  sb          $v0, 0x38($s0)
    ctx->pc = 0x1e46f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 56), (uint8_t)GPR_U32(ctx, 2));
label_1e46fc:
    // 0x1e46fc: 0x12000024  beqz        $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1E46FCu;
    {
        const bool branch_taken_0x1e46fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e46fc) {
            ctx->pc = 0x1E4790u;
            goto label_1e4790;
        }
    }
    ctx->pc = 0x1E4704u;
    // 0x1e4704: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e4704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1e4708: 0x2442ac80  addiu       $v0, $v0, -0x5380
    ctx->pc = 0x1e4708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945920));
    // 0x1e470c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1E470Cu;
    {
        const bool branch_taken_0x1e470c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e470c) {
            ctx->pc = 0x1E4790u;
            goto label_1e4790;
        }
    }
    ctx->pc = 0x1E4714u;
    // 0x1e4714: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e4714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1e4718: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x1e4718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e471c: 0xc440ac80  lwc1        $f0, -0x5380($v0)
    ctx->pc = 0x1e471cu;
    { uint32_t bits = FAST_READ32(0x50AC80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e4720: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e4720u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e4724: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x1E4724u;
    {
        const bool branch_taken_0x1e4724 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e4724) {
            ctx->pc = 0x1E4748u;
            goto label_1e4748;
        }
    }
    ctx->pc = 0x1E472Cu;
label_1e472c:
    // 0x1e472c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e472cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1e4730: 0x7842ac80  lq          $v0, -0x5380($v0)
    ctx->pc = 0x1e4730u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x50AC80u));
    // 0x1e4734: 0x7e020020  sq          $v0, 0x20($s0)
    ctx->pc = 0x1e4734u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 2));
    // 0x1e4738: 0x9202003a  lbu         $v0, 0x3A($s0)
    ctx->pc = 0x1e4738u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 58)));
    // 0x1e473c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1e473cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x1e4740: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1E4740u;
    {
        const bool branch_taken_0x1e4740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4740u;
        // 0x1e4744: 0xa202003a  sb          $v0, 0x3A($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 58), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4740) {
            ctx->pc = 0x1E4790u;
            goto label_1e4790;
        }
    }
    ctx->pc = 0x1E4748u;
label_1e4748:
    // 0x1e4748: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e4748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1e474c: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x1e474cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e4750: 0xc440ac84  lwc1        $f0, -0x537C($v0)
    ctx->pc = 0x1e4750u;
    { uint32_t bits = FAST_READ32(0x50AC84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e4754: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e4754u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e4758: 0x4500fff4  bc1f        . + 4 + (-0xC << 2)
    ctx->pc = 0x1E4758u;
    {
        const bool branch_taken_0x1e4758 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e4758) {
            ctx->pc = 0x1E472Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e472c;
        }
    }
    ctx->pc = 0x1E4760u;
    // 0x1e4760: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e4760u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1e4764: 0xc6010028  lwc1        $f1, 0x28($s0)
    ctx->pc = 0x1e4764u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e4768: 0xc440ac88  lwc1        $f0, -0x5378($v0)
    ctx->pc = 0x1e4768u;
    { uint32_t bits = FAST_READ32(0x50AC88u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e476c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e476cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e4770: 0x4500ffee  bc1f        . + 4 + (-0x12 << 2)
    ctx->pc = 0x1E4770u;
    {
        const bool branch_taken_0x1e4770 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e4770) {
            ctx->pc = 0x1E472Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e472c;
        }
    }
    ctx->pc = 0x1E4778u;
    // 0x1e4778: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e4778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1e477c: 0xc601002c  lwc1        $f1, 0x2C($s0)
    ctx->pc = 0x1e477cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e4780: 0xc440ac8c  lwc1        $f0, -0x5374($v0)
    ctx->pc = 0x1e4780u;
    { uint32_t bits = FAST_READ32(0x50AC8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e4784: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e4784u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e4788: 0x4500ffe8  bc1f        . + 4 + (-0x18 << 2)
    ctx->pc = 0x1E4788u;
    {
        const bool branch_taken_0x1e4788 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e4788) {
            ctx->pc = 0x1E472Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e472c;
        }
    }
    ctx->pc = 0x1E4790u;
label_1e4790:
    // 0x1e4790: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E4790u;
    {
        const bool branch_taken_0x1e4790 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4790) {
            ctx->pc = 0x1E479Cu;
            goto label_1e479c;
        }
    }
    ctx->pc = 0x1E4798u;
    // 0x1e4798: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x1e4798u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_1e479c:
    // 0x1e479c: 0xc0789bc  jal         func_1E26F0
    ctx->pc = 0x1E479Cu;
    SET_GPR_U32(ctx, 31, 0x1E47A4u);
    ctx->pc = 0x1E47A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E479Cu;
    // 0x1e47a0: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E26F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E26F0u, 0x1E479Cu, 0x1E47A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E47A4u;
label_1e47a4:
    // 0x1e47a4: 0xc078ad0  jal         func_1E2B40
    ctx->pc = 0x1E47A4u;
    SET_GPR_U32(ctx, 31, 0x1E47ACu);
    ctx->pc = 0x1E47A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E47A4u;
    // 0x1e47a8: 0xa2020039  sb          $v0, 0x39($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 57), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2B40u, 0x1E47A4u, 0x1E47ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E47ACu;
label_1e47ac:
    // 0x1e47ac: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x1e47acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x1e47b0: 0x3c06001e  lui         $a2, 0x1E
    ctx->pc = 0x1e47b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)30 << 16));
    // 0x1e47b4: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1e47b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1e47b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1e47b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e47bc: 0xc078ab0  jal         func_1E2AC0
    ctx->pc = 0x1E47BCu;
    SET_GPR_U32(ctx, 31, 0x1E47C4u);
    ctx->pc = 0x1E47C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E47BCu;
    // 0x1e47c0: 0x24c630a0  addiu       $a2, $a2, 0x30A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2AC0u, 0x1E47BCu, 0x1E47C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E47C4u;
label_1e47c4:
    // 0x1e47c4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1e47c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e47c8: 0x3c05001e  lui         $a1, 0x1E
    ctx->pc = 0x1e47c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30 << 16));
    // 0x1e47cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e47ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e47d0: 0xa202003a  sb          $v0, 0x3A($s0)
    ctx->pc = 0x1e47d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 58), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e47d4: 0xc0785f4  jal         func_1E17D0
    ctx->pc = 0x1E47D4u;
    SET_GPR_U32(ctx, 31, 0x1E47DCu);
    ctx->pc = 0x1E47D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E47D4u;
    // 0x1e47d8: 0x24a56170  addiu       $a1, $a1, 0x6170 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E17D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E17D0u, 0x1E47D4u, 0x1E47DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E47DCu;
label_1e47dc:
    // 0x1e47dc: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x1e47dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x1e47e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e47e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e47e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e47e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e47e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e47e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e47ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1E47ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E47F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E47ECu;
        // 0x1e47f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E47ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E47F4u;
    // 0x1e47f4: 0x0  nop
    ctx->pc = 0x1e47f4u;
    // NOP
    // 0x1e47f8: 0x0  nop
    ctx->pc = 0x1e47f8u;
    // NOP
    // 0x1e47fc: 0x0  nop
    ctx->pc = 0x1e47fcu;
    // NOP
    // 0x1e4800: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1e4800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1e4804: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1e4804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1e4808: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1e4808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1e480c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1e480cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1e4810: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1e4810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1e4814: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1e4814u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4818: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1e4818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1e481c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1e481cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1e4820: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1e4820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1e4824: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1e4824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1e4828: 0x10800080  beqz        $a0, . + 4 + (0x80 << 2)
    ctx->pc = 0x1E4828u;
    {
        const bool branch_taken_0x1e4828 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E482Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4828u;
        // 0x1e482c: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4828) {
            ctx->pc = 0x1E4A2Cu;
            goto label_1e4a2c;
        }
    }
    ctx->pc = 0x1E4830u;
    // 0x1e4830: 0x12a0007e  beqz        $s5, . + 4 + (0x7E << 2)
    ctx->pc = 0x1E4830u;
    {
        const bool branch_taken_0x1e4830 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4830) {
            ctx->pc = 0x1E4A2Cu;
            goto label_1e4a2c;
        }
    }
    ctx->pc = 0x1E4838u;
    // 0x1e4838: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e4838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e483c:
    // 0x1e483c: 0x1060007d  beqz        $v1, . + 4 + (0x7D << 2)
    ctx->pc = 0x1E483Cu;
    {
        const bool branch_taken_0x1e483c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e483c) {
            ctx->pc = 0x1E4A34u;
            goto label_1e4a34;
        }
    }
    ctx->pc = 0x1E4844u;
    // 0x1e4844: 0x8c9000d0  lw          $s0, 0xD0($a0)
    ctx->pc = 0x1e4844u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 208)));
    // 0x1e4848: 0x1200007a  beqz        $s0, . + 4 + (0x7A << 2)
    ctx->pc = 0x1E4848u;
    {
        const bool branch_taken_0x1e4848 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4848) {
            ctx->pc = 0x1E4A34u;
            goto label_1e4a34;
        }
    }
    ctx->pc = 0x1E4850u;
    // 0x1e4850: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e4850u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4854: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1e4854u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e4858:
    // 0x1e4858: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1e4858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1e485c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1e485cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e4860: 0xde2200d8  ld          $v0, 0xD8($s1)
    ctx->pc = 0x1e4860u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 17), 216)));
    // 0x1e4864: 0x2412000a  addiu       $s2, $zero, 0xA
    ctx->pc = 0x1e4864u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1e4868: 0x94650014  lhu         $a1, 0x14($v1)
    ctx->pc = 0x1e4868u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x1e486c: 0x2253a  dsrl        $a0, $v0, 20
    ctx->pc = 0x1e486cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> 20);
    // 0x1e4870: 0x2113a  dsrl        $v0, $v0, 4
    ctx->pc = 0x1e4870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 4);
    // 0x1e4874: 0x308403ff  andi        $a0, $a0, 0x3FF
    ctx->pc = 0x1e4874u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1023);
    // 0x1e4878: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x1e4878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x1e487c: 0x4b43c  dsll32      $s6, $a0, 16
    ctx->pc = 0x1e487cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1e4880: 0x24c3c  dsll32      $t1, $v0, 16
    ctx->pc = 0x1e4880u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e4884: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x1e4884u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x1e4888: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x1e4888u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x1e488c: 0x0  nop
    ctx->pc = 0x1e488cu;
    // NOP
label_1e4890:
    // 0x1e4890: 0x1210b8  dsll        $v0, $s2, 2
    ctx->pc = 0x1e4890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << 2);
    // 0x1e4894: 0x52102d  daddu       $v0, $v0, $s2
    ctx->pc = 0x1e4894u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 18));
    // 0x1e4898: 0x64c6ffff  daddiu      $a2, $a2, -0x1
    ctx->pc = 0x1e4898u;
    SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 6) + (int64_t)(int32_t)4294967295);
    // 0x1e489c: 0x29078  dsll        $s2, $v0, 1
    ctx->pc = 0x1e489cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << 1);
    // 0x1e48a0: 0x0  nop
    ctx->pc = 0x1e48a0u;
    // NOP
    // 0x1e48a4: 0x14c0fffa  bnez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E48A4u;
    {
        const bool branch_taken_0x1e48a4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e48a4) {
            ctx->pc = 0x1E4890u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4890;
        }
    }
    ctx->pc = 0x1E48ACu;
    // 0x1e48ac: 0x9383c  dsll32      $a3, $t1, 0
    ctx->pc = 0x1e48acu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 9) << (32 + 0));
    // 0x1e48b0: 0x12303c  dsll32      $a2, $s2, 0
    ctx->pc = 0x1e48b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) << (32 + 0));
    // 0x1e48b4: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x1e48b4u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x1e48b8: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x1e48b8u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x1e48bc: 0x5407a  dsrl        $t0, $a1, 1
    ctx->pc = 0x1e48bcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) >> 1);
    // 0x1e48c0: 0xe62019  .word       0x00E62019                   # multu       $a3, $a2 # 00002000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x1e48c0u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 7) * (uint64_t)GPR_U32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1e48c4: 0x1810  mfhi        $v1
    ctx->pc = 0x1e48c4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1e48c8: 0x12103f  dsra32      $v0, $s2, 0
    ctx->pc = 0x1e48c8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 18) >> (32 + 0));
    // 0x1e48cc: 0x70642488  pextlw      $a0, $v1, $a0
    ctx->pc = 0x1e48ccu;
    SET_GPR_VEC(ctx, 4, PS2_PEXTLW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 4)));
    // 0x1e48d0: 0x70471818  mult1       $v1, $v0, $a3
    ctx->pc = 0x1e48d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e48d4: 0x9103f  dsra32      $v0, $t1, 0
    ctx->pc = 0x1e48d4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x1e48d8: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x1e48d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e48dc: 0x62102d  daddu       $v0, $v1, $v0
    ctx->pc = 0x1e48dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 2));
    // 0x1e48e0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1e48e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1e48e4: 0x44102d  daddu       $v0, $v0, $a0
    ctx->pc = 0x1e48e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 4));
    // 0x1e48e8: 0xc04785c  jal         func_11E170
    ctx->pc = 0x1E48E8u;
    SET_GPR_U32(ctx, 31, 0x1E48F0u);
    ctx->pc = 0x1E48ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E48E8u;
    // 0x1e48ec: 0x102202d  daddu       $a0, $t0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E170u, 0x1E48E8u, 0x1E48F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E48F0u;
label_1e48f0:
    // 0x1e48f0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1e48f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e48f4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1e48f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e48f8: 0xc0479bc  jal         func_11E6F0
    ctx->pc = 0x1E48F8u;
    SET_GPR_U32(ctx, 31, 0x1E4900u);
    ctx->pc = 0x1E48FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E48F8u;
    // 0x1e48fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E6F0u, 0x1E48F8u, 0x1E4900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4900u;
label_1e4900:
    // 0x1e4900: 0xc04008c  jal         func_100230
    ctx->pc = 0x1E4900u;
    SET_GPR_U32(ctx, 31, 0x1E4908u);
    ctx->pc = 0x1E4904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4900u;
    // 0x1e4904: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x1E4900u, 0x1E4908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4908u;
label_1e4908:
    // 0x1e4908: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1e4908u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1e490c: 0xc04008c  jal         func_100230
    ctx->pc = 0x1E490Cu;
    SET_GPR_U32(ctx, 31, 0x1E4914u);
    ctx->pc = 0x1E4910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E490Cu;
    // 0x1e4910: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x1E490Cu, 0x1E4914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4914u;
label_1e4914:
    // 0x1e4914: 0x0  nop
    ctx->pc = 0x1e4914u;
    // NOP
    // 0x1e4918: 0x0  nop
    ctx->pc = 0x1e4918u;
    // NOP
    // 0x1e491c: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x1e491cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1e4920: 0x0  nop
    ctx->pc = 0x1e4920u;
    // NOP
    // 0x1e4924: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1e4924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4928: 0xc04785c  jal         func_11E170
    ctx->pc = 0x1E4928u;
    SET_GPR_U32(ctx, 31, 0x1E4930u);
    ctx->pc = 0x1E492Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4928u;
    // 0x1e492c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E170u, 0x1E4928u, 0x1E4930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4930u;
label_1e4930:
    // 0x1e4930: 0xc04008c  jal         func_100230
    ctx->pc = 0x1E4930u;
    SET_GPR_U32(ctx, 31, 0x1E4938u);
    ctx->pc = 0x1E4934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4930u;
    // 0x1e4934: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x1E4930u, 0x1E4938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4938u;
label_1e4938:
    // 0x1e4938: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x1e4938u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x1e493c: 0x164c3c  dsll32      $t1, $s6, 16
    ctx->pc = 0x1e493cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 22) << (32 + 16));
    // 0x1e4940: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x1e4940u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x1e4944: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1e4944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e4948: 0x2412000a  addiu       $s2, $zero, 0xA
    ctx->pc = 0x1e4948u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1e494c: 0xe6a00000  swc1        $f0, 0x0($s5)
    ctx->pc = 0x1e494cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x1e4950: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x1e4950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1e4954: 0x94450016  lhu         $a1, 0x16($v0)
    ctx->pc = 0x1e4954u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
label_1e4958:
    // 0x1e4958: 0x1210b8  dsll        $v0, $s2, 2
    ctx->pc = 0x1e4958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << 2);
    // 0x1e495c: 0x52102d  daddu       $v0, $v0, $s2
    ctx->pc = 0x1e495cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 18));
    // 0x1e4960: 0x6463ffff  daddiu      $v1, $v1, -0x1
    ctx->pc = 0x1e4960u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)4294967295);
    // 0x1e4964: 0x29078  dsll        $s2, $v0, 1
    ctx->pc = 0x1e4964u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << 1);
    // 0x1e4968: 0x0  nop
    ctx->pc = 0x1e4968u;
    // NOP
    // 0x1e496c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E496Cu;
    {
        const bool branch_taken_0x1e496c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e496c) {
            ctx->pc = 0x1E4958u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4958;
        }
    }
    ctx->pc = 0x1E4974u;
    // 0x1e4974: 0x9383c  dsll32      $a3, $t1, 0
    ctx->pc = 0x1e4974u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 9) << (32 + 0));
    // 0x1e4978: 0x12303c  dsll32      $a2, $s2, 0
    ctx->pc = 0x1e4978u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) << (32 + 0));
    // 0x1e497c: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x1e497cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x1e4980: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x1e4980u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x1e4984: 0x5407a  dsrl        $t0, $a1, 1
    ctx->pc = 0x1e4984u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) >> 1);
    // 0x1e4988: 0xe62019  .word       0x00E62019                   # multu       $a3, $a2 # 00002000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x1e4988u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 7) * (uint64_t)GPR_U32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1e498c: 0x1810  mfhi        $v1
    ctx->pc = 0x1e498cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1e4990: 0x12103f  dsra32      $v0, $s2, 0
    ctx->pc = 0x1e4990u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 18) >> (32 + 0));
    // 0x1e4994: 0x70642488  pextlw      $a0, $v1, $a0
    ctx->pc = 0x1e4994u;
    SET_GPR_VEC(ctx, 4, PS2_PEXTLW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 4)));
    // 0x1e4998: 0x70471818  mult1       $v1, $v0, $a3
    ctx->pc = 0x1e4998u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e499c: 0x9103f  dsra32      $v0, $t1, 0
    ctx->pc = 0x1e499cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x1e49a0: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x1e49a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e49a4: 0x62102d  daddu       $v0, $v1, $v0
    ctx->pc = 0x1e49a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 2));
    // 0x1e49a8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1e49a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1e49ac: 0x44102d  daddu       $v0, $v0, $a0
    ctx->pc = 0x1e49acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 4));
    // 0x1e49b0: 0xc04785c  jal         func_11E170
    ctx->pc = 0x1E49B0u;
    SET_GPR_U32(ctx, 31, 0x1E49B8u);
    ctx->pc = 0x1E49B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E49B0u;
    // 0x1e49b4: 0x102202d  daddu       $a0, $t0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E170u, 0x1E49B0u, 0x1E49B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E49B8u;
label_1e49b8:
    // 0x1e49b8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1e49b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e49bc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1e49bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e49c0: 0xc0479bc  jal         func_11E6F0
    ctx->pc = 0x1E49C0u;
    SET_GPR_U32(ctx, 31, 0x1E49C8u);
    ctx->pc = 0x1E49C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E49C0u;
    // 0x1e49c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E6F0u, 0x1E49C0u, 0x1E49C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E49C8u;
label_1e49c8:
    // 0x1e49c8: 0xc04008c  jal         func_100230
    ctx->pc = 0x1E49C8u;
    SET_GPR_U32(ctx, 31, 0x1E49D0u);
    ctx->pc = 0x1E49CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E49C8u;
    // 0x1e49cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x1E49C8u, 0x1E49D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E49D0u;
label_1e49d0:
    // 0x1e49d0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1e49d0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1e49d4: 0xc04008c  jal         func_100230
    ctx->pc = 0x1E49D4u;
    SET_GPR_U32(ctx, 31, 0x1E49DCu);
    ctx->pc = 0x1E49D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E49D4u;
    // 0x1e49d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x1E49D4u, 0x1E49DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E49DCu;
label_1e49dc:
    // 0x1e49dc: 0x0  nop
    ctx->pc = 0x1e49dcu;
    // NOP
    // 0x1e49e0: 0x0  nop
    ctx->pc = 0x1e49e0u;
    // NOP
    // 0x1e49e4: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x1e49e4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1e49e8: 0x0  nop
    ctx->pc = 0x1e49e8u;
    // NOP
    // 0x1e49ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1e49ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e49f0: 0xc04785c  jal         func_11E170
    ctx->pc = 0x1E49F0u;
    SET_GPR_U32(ctx, 31, 0x1E49F8u);
    ctx->pc = 0x1E49F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E49F0u;
    // 0x1e49f4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E170u, 0x1E49F0u, 0x1E49F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E49F8u;
label_1e49f8:
    // 0x1e49f8: 0xc04008c  jal         func_100230
    ctx->pc = 0x1E49F8u;
    SET_GPR_U32(ctx, 31, 0x1E4A00u);
    ctx->pc = 0x1E49FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E49F8u;
    // 0x1e49fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x1E49F8u, 0x1E4A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4A00u;
label_1e4a00:
    // 0x1e4a00: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x1e4a00u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x1e4a04: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1e4a04u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1e4a08: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1e4a08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x1e4a0c: 0x2a830004  slti        $v1, $s4, 0x4
    ctx->pc = 0x1e4a0cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1e4a10: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x1e4a10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1e4a14: 0xe6a00004  swc1        $f0, 0x4($s5)
    ctx->pc = 0x1e4a14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 4), bits); }
    // 0x1e4a18: 0xaea40008  sw          $a0, 0x8($s5)
    ctx->pc = 0x1e4a18u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 4));
    // 0x1e4a1c: 0x1460ff8e  bnez        $v1, . + 4 + (-0x72 << 2)
    ctx->pc = 0x1E4A1Cu;
    {
        const bool branch_taken_0x1e4a1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4A1Cu;
        // 0x1e4a20: 0x26b5000c  addiu       $s5, $s5, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4a1c) {
            ctx->pc = 0x1E4858u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4858;
        }
    }
    ctx->pc = 0x1E4A24u;
    // 0x1e4a24: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E4A24u;
    {
        const bool branch_taken_0x1e4a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4A24u;
        // 0x1e4a28: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4a24) {
            ctx->pc = 0x1E4A38u;
            goto label_1e4a38;
        }
    }
    ctx->pc = 0x1E4A2Cu;
label_1e4a2c:
    // 0x1e4a2c: 0x1000ff83  b           . + 4 + (-0x7D << 2)
    ctx->pc = 0x1E4A2Cu;
    {
        const bool branch_taken_0x1e4a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4A2Cu;
        // 0x1e4a30: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4a2c) {
            ctx->pc = 0x1E483Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e483c;
        }
    }
    ctx->pc = 0x1E4A34u;
label_1e4a34:
    // 0x1e4a34: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1e4a34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_1e4a38:
    // 0x1e4a38: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1e4a38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1e4a3c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1e4a3cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e4a40: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1e4a40u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e4a44: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1e4a44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e4a48: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1e4a48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e4a4c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1e4a4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e4a50: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1e4a50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e4a54: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1e4a54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e4a58: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E4A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4A58u;
        // 0x1e4a5c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4A60u;
label_1e4a60:
    // 0x1e4a60: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E4A60u;
    {
        const bool branch_taken_0x1e4a60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4a60) {
            ctx->pc = 0x1E4A84u;
            goto label_1e4a84;
        }
    }
    ctx->pc = 0x1E4A68u;
    // 0x1e4a68: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E4A68u;
    {
        const bool branch_taken_0x1e4a68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4a68) {
            ctx->pc = 0x1E4A84u;
            goto label_1e4a84;
        }
    }
    ctx->pc = 0x1E4A70u;
    // 0x1e4a70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e4a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e4a74:
    // 0x1e4a74: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E4A74u;
    {
        const bool branch_taken_0x1e4a74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e4a74) {
            ctx->pc = 0x1E4A78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E4A74u;
            // 0x1e4a78: 0xc4820110  lwc1        $f2, 0x110($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E4A8Cu;
            goto label_1e4a8c;
        }
    }
    ctx->pc = 0x1E4A7Cu;
    // 0x1e4a7c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E4A7Cu;
    {
        const bool branch_taken_0x1e4a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4a7c) {
            ctx->pc = 0x1E4AA0u;
            goto label_1e4aa0;
        }
    }
    ctx->pc = 0x1E4A84u;
label_1e4a84:
    // 0x1e4a84: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1E4A84u;
    {
        const bool branch_taken_0x1e4a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4A84u;
        // 0x1e4a88: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4a84) {
            ctx->pc = 0x1E4A74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4a74;
        }
    }
    ctx->pc = 0x1E4A8Cu;
label_1e4a8c:
    // 0x1e4a8c: 0xc4810114  lwc1        $f1, 0x114($a0)
    ctx->pc = 0x1e4a8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e4a90: 0xc4800118  lwc1        $f0, 0x118($a0)
    ctx->pc = 0x1e4a90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e4a94: 0xe4a20000  swc1        $f2, 0x0($a1)
    ctx->pc = 0x1e4a94u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x1e4a98: 0xe4a10004  swc1        $f1, 0x4($a1)
    ctx->pc = 0x1e4a98u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x1e4a9c: 0xe4a00008  swc1        $f0, 0x8($a1)
    ctx->pc = 0x1e4a9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
label_1e4aa0:
    // 0x1e4aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4AA8u;
    // 0x1e4aa8: 0x0  nop
    ctx->pc = 0x1e4aa8u;
    // NOP
    // 0x1e4aac: 0x0  nop
    ctx->pc = 0x1e4aacu;
    // NOP
    // 0x1e4ab0: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E4AB0u;
    {
        const bool branch_taken_0x1e4ab0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4ab0) {
            ctx->pc = 0x1E4AD4u;
            goto label_1e4ad4;
        }
    }
    ctx->pc = 0x1E4AB8u;
    // 0x1e4ab8: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E4AB8u;
    {
        const bool branch_taken_0x1e4ab8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4ab8) {
            ctx->pc = 0x1E4AD4u;
            goto label_1e4ad4;
        }
    }
    ctx->pc = 0x1E4AC0u;
    // 0x1e4ac0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e4ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e4ac4:
    // 0x1e4ac4: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E4AC4u;
    {
        const bool branch_taken_0x1e4ac4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e4ac4) {
            ctx->pc = 0x1E4AC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E4AC4u;
            // 0x1e4ac8: 0x78830100  lq          $v1, 0x100($a0) (Delay Slot)
            SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 4), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E4ADCu;
            goto label_1e4adc;
        }
    }
    ctx->pc = 0x1E4ACCu;
    // 0x1e4acc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E4ACCu;
    {
        const bool branch_taken_0x1e4acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4acc) {
            ctx->pc = 0x1E4AE0u;
            goto label_1e4ae0;
        }
    }
    ctx->pc = 0x1E4AD4u;
label_1e4ad4:
    // 0x1e4ad4: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1E4AD4u;
    {
        const bool branch_taken_0x1e4ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4AD4u;
        // 0x1e4ad8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4ad4) {
            ctx->pc = 0x1E4AC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4ac4;
        }
    }
    ctx->pc = 0x1E4ADCu;
label_1e4adc:
    // 0x1e4adc: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1e4adcu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
label_1e4ae0:
    // 0x1e4ae0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4AE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4AE8u;
    // 0x1e4ae8: 0x0  nop
    ctx->pc = 0x1e4ae8u;
    // NOP
    // 0x1e4aec: 0x0  nop
    ctx->pc = 0x1e4aecu;
    // NOP
    // 0x1e4af0: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E4AF0u;
    {
        const bool branch_taken_0x1e4af0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4af0) {
            ctx->pc = 0x1E4B14u;
            goto label_1e4b14;
        }
    }
    ctx->pc = 0x1E4AF8u;
    // 0x1e4af8: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E4AF8u;
    {
        const bool branch_taken_0x1e4af8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4af8) {
            ctx->pc = 0x1E4B14u;
            goto label_1e4b14;
        }
    }
    ctx->pc = 0x1E4B00u;
    // 0x1e4b00: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e4b00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e4b04:
    // 0x1e4b04: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E4B04u;
    {
        const bool branch_taken_0x1e4b04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e4b04) {
            ctx->pc = 0x1E4B08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E4B04u;
            // 0x1e4b08: 0x908300a3  lbu         $v1, 0xA3($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 163)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E4B1Cu;
            goto label_1e4b1c;
        }
    }
    ctx->pc = 0x1E4B0Cu;
    // 0x1e4b0c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E4B0Cu;
    {
        const bool branch_taken_0x1e4b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4b0c) {
            ctx->pc = 0x1E4B20u;
            goto label_1e4b20;
        }
    }
    ctx->pc = 0x1E4B14u;
label_1e4b14:
    // 0x1e4b14: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1E4B14u;
    {
        const bool branch_taken_0x1e4b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4B14u;
        // 0x1e4b18: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4b14) {
            ctx->pc = 0x1E4B04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4b04;
        }
    }
    ctx->pc = 0x1E4B1Cu;
label_1e4b1c:
    // 0x1e4b1c: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x1e4b1cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
label_1e4b20:
    // 0x1e4b20: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4B20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4B28u;
    // 0x1e4b28: 0x0  nop
    ctx->pc = 0x1e4b28u;
    // NOP
    // 0x1e4b2c: 0x0  nop
    ctx->pc = 0x1e4b2cu;
    // NOP
    // 0x1e4b30: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E4B30u;
    {
        const bool branch_taken_0x1e4b30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4b30) {
            ctx->pc = 0x1E4B54u;
            goto label_1e4b54;
        }
    }
    ctx->pc = 0x1E4B38u;
    // 0x1e4b38: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E4B38u;
    {
        const bool branch_taken_0x1e4b38 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4b38) {
            ctx->pc = 0x1E4B54u;
            goto label_1e4b54;
        }
    }
    ctx->pc = 0x1E4B40u;
    // 0x1e4b40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e4b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e4b44:
    // 0x1e4b44: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E4B44u;
    {
        const bool branch_taken_0x1e4b44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e4b44) {
            ctx->pc = 0x1E4B48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E4B44u;
            // 0x1e4b48: 0x908800a0  lbu         $t0, 0xA0($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E4B5Cu;
            goto label_1e4b5c;
        }
    }
    ctx->pc = 0x1E4B4Cu;
    // 0x1e4b4c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1E4B4Cu;
    {
        const bool branch_taken_0x1e4b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4b4c) {
            ctx->pc = 0x1E4B78u;
            goto label_1e4b78;
        }
    }
    ctx->pc = 0x1E4B54u;
label_1e4b54:
    // 0x1e4b54: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1E4B54u;
    {
        const bool branch_taken_0x1e4b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4B54u;
        // 0x1e4b58: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4b54) {
            ctx->pc = 0x1E4B44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4b44;
        }
    }
    ctx->pc = 0x1E4B5Cu;
label_1e4b5c:
    // 0x1e4b5c: 0x908700a1  lbu         $a3, 0xA1($a0)
    ctx->pc = 0x1e4b5cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 161)));
    // 0x1e4b60: 0x908600a2  lbu         $a2, 0xA2($a0)
    ctx->pc = 0x1e4b60u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 162)));
    // 0x1e4b64: 0x908300a3  lbu         $v1, 0xA3($a0)
    ctx->pc = 0x1e4b64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 163)));
    // 0x1e4b68: 0xa0a80000  sb          $t0, 0x0($a1)
    ctx->pc = 0x1e4b68u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x1e4b6c: 0xa0a70001  sb          $a3, 0x1($a1)
    ctx->pc = 0x1e4b6cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x1e4b70: 0xa0a60002  sb          $a2, 0x2($a1)
    ctx->pc = 0x1e4b70u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 6));
    // 0x1e4b74: 0xa0a30003  sb          $v1, 0x3($a1)
    ctx->pc = 0x1e4b74u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 3));
label_1e4b78:
    // 0x1e4b78: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4B80u;
}
