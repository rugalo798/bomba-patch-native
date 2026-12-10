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

// Function: sub_001D46A0
// Address: 0x1d46a0 - 0x1d4830
void sub_001D46A0_0x1d46a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D46A0_0x1d46a0");
#endif

    switch (ctx->pc) {
        case 0x1d46b4u: goto label_1d46b4;
        case 0x1d46e0u: goto label_1d46e0;
        case 0x1d4710u: goto label_1d4710;
        case 0x1d472cu: goto label_1d472c;
        case 0x1d4734u: goto label_1d4734;
        case 0x1d4750u: goto label_1d4750;
        case 0x1d477cu: goto label_1d477c;
        case 0x1d4780u: goto label_1d4780;
        case 0x1d4794u: goto label_1d4794;
        case 0x1d479cu: goto label_1d479c;
        case 0x1d47a4u: goto label_1d47a4;
        case 0x1d47c4u: goto label_1d47c4;
        case 0x1d47ecu: goto label_1d47ec;
        case 0x1d4800u: goto label_1d4800;
        case 0x1d4808u: goto label_1d4808;
        case 0x1d4810u: goto label_1d4810;
        default: break;
    }

    ctx->pc = 0x1d46a0u;

    // 0x1d46a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d46a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d46a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d46a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d46a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d46a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d46ac: 0xc07aa8c  jal         func_1EAA30
    ctx->pc = 0x1D46ACu;
    SET_GPR_U32(ctx, 31, 0x1D46B4u);
    ctx->pc = 0x1D46B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D46ACu;
    // 0x1d46b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAA30u, 0x1D46ACu, 0x1D46B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D46B4u;
label_1d46b4:
    // 0x1d46b4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D46B4u;
    {
        const bool branch_taken_0x1d46b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d46b4) {
            ctx->pc = 0x1D46C0u;
            goto label_1d46c0;
        }
    }
    ctx->pc = 0x1D46BCu;
    // 0x1d46bc: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1d46bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1d46c0:
    // 0x1d46c0: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x1d46c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1d46c4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d46c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d46c8: 0x8c42a898  lw          $v0, -0x5768($v0)
    ctx->pc = 0x1d46c8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A898u));
    // 0x1d46cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d46ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d46d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d46d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d46d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d46d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d46d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D46D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D46DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D46D8u;
        // 0x1d46dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D46D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D46E0u;
label_1d46e0:
    // 0x1d46e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d46e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d46e4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1d46e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1d46e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1d46e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1d46ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d46ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d46f0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1d46f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d46f4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1d46f4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1d46f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d46f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d46fc: 0x12000025  beqz        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1D46FCu;
    {
        const bool branch_taken_0x1d46fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D46FCu;
        // 0x1d4700: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d46fc) {
            ctx->pc = 0x1D4794u;
            goto label_1d4794;
        }
    }
    ctx->pc = 0x1D4704u;
    // 0x1d4704: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1d4704u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x1d4708: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x1D4708u;
    SET_GPR_U32(ctx, 31, 0x1D4710u);
    ctx->pc = 0x1D470Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4708u;
    // 0x1d470c: 0x24a54630  addiu       $a1, $a1, 0x4630 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x1D4708u, 0x1D4710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4710u;
label_1d4710:
    // 0x1d4710: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1D4710u;
    {
        const bool branch_taken_0x1d4710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4710) {
            ctx->pc = 0x1D4794u;
            goto label_1d4794;
        }
    }
    ctx->pc = 0x1D4718u;
    // 0x1d4718: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d4718u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d471c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d471cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4720: 0x2484a8a0  addiu       $a0, $a0, -0x5760
    ctx->pc = 0x1d4720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944928));
    // 0x1d4724: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1D4724u;
    SET_GPR_U32(ctx, 31, 0x1D472Cu);
    ctx->pc = 0x1D4728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4724u;
    // 0x1d4728: 0x2406003c  addiu       $a2, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1D4724u, 0x1D472Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D472Cu;
label_1d472c:
    // 0x1d472c: 0xc074e60  jal         func_1D3980
    ctx->pc = 0x1D472Cu;
    SET_GPR_U32(ctx, 31, 0x1D4734u);
    ctx->pc = 0x1D4730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D472Cu;
    // 0x1d4730: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3980u, 0x1D472Cu, 0x1D4734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4734u;
label_1d4734:
    // 0x1d4734: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d4734u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d4738: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1D4738u;
    {
        const bool branch_taken_0x1d4738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D473Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4738u;
        // 0x1d473c: 0xac62a8a0  sw          $v0, -0x5760($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294944928), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4738) {
            ctx->pc = 0x1D479Cu;
            goto label_1d479c;
        }
    }
    ctx->pc = 0x1D4740u;
    // 0x1d4740: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4744: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d4744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4748: 0xc07aa8c  jal         func_1EAA30
    ctx->pc = 0x1D4748u;
    SET_GPR_U32(ctx, 31, 0x1D4750u);
    ctx->pc = 0x1D474Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4748u;
    // 0x1d474c: 0xac51a8b8  sw          $s1, -0x5748($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294944952), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAA30u, 0x1D4748u, 0x1D4750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4750u;
label_1d4750:
    // 0x1d4750: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1D4750u;
    {
        const bool branch_taken_0x1d4750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4750) {
            ctx->pc = 0x1D47A4u;
            goto label_1d47a4;
        }
    }
    ctx->pc = 0x1D4758u;
    // 0x1d4758: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1d4758u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d475c: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1d475cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1d4760: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d4760u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d4764: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d4764u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d4768: 0xaca6a8b4  sw          $a2, -0x574C($a1)
    ctx->pc = 0x1d4768u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x50A8B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8B4u, _value); } while (0);
    // 0x1d476c: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x1d476cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d4770: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x1d4770u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d4774: 0xe481a8a4  swc1        $f1, -0x575C($a0)
    ctx->pc = 0x1d4774u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x50A8A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8A4u, _value); } while (0); }
    // 0x1d4778: 0xe460a8a8  swc1        $f0, -0x5758($v1)
    ctx->pc = 0x1d4778u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x50A8A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8A8u, _value); } while (0); }
label_1d477c:
    // 0x1d477c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d477cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d4780:
    // 0x1d4780: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1D4780u;
    {
        const bool branch_taken_0x1d4780 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d4780) {
            ctx->pc = 0x1D47C4u;
            goto label_1d47c4;
        }
    }
    ctx->pc = 0x1D4788u;
    // 0x1d4788: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d4788u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d478c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1D478Cu;
    {
        const bool branch_taken_0x1d478c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D478Cu;
        // 0x1d4790: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d478c) {
            ctx->pc = 0x1D481Cu;
            goto label_1d481c;
        }
    }
    ctx->pc = 0x1D4794u;
label_1d4794:
    // 0x1d4794: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D4794u;
    {
        const bool branch_taken_0x1d4794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4794u;
        // 0x1d4798: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4794) {
            ctx->pc = 0x1D4780u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4780;
        }
    }
    ctx->pc = 0x1D479Cu;
label_1d479c:
    // 0x1d479c: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x1D479Cu;
    {
        const bool branch_taken_0x1d479c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D47A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D479Cu;
        // 0x1d47a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d479c) {
            ctx->pc = 0x1D4780u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4780;
        }
    }
    ctx->pc = 0x1D47A4u;
label_1d47a4:
    // 0x1d47a4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d47a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d47a8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1d47a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1d47ac: 0xac51a8b4  sw          $s1, -0x574C($v0)
    ctx->pc = 0x1d47acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x50A8B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8B4u, _value); } while (0);
    // 0x1d47b0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d47b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d47b4: 0xac43a8a4  sw          $v1, -0x575C($v0)
    ctx->pc = 0x1d47b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x50A8A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8A4u, _value); } while (0);
    // 0x1d47b8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d47b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d47bc: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1D47BCu;
    {
        const bool branch_taken_0x1d47bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D47C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D47BCu;
        // 0x1d47c0: 0xac43a8a8  sw          $v1, -0x5758($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294944936), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d47bc) {
            ctx->pc = 0x1D477Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d477c;
        }
    }
    ctx->pc = 0x1D47C4u;
label_1d47c4:
    // 0x1d47c4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d47c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d47c8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d47c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d47cc: 0xac70a8ac  sw          $s0, -0x5754($v1)
    ctx->pc = 0x1d47ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x50A8ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8ACu, _value); } while (0);
    // 0x1d47d0: 0xac40a8b0  sw          $zero, -0x5750($v0)
    ctx->pc = 0x1d47d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50A8B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8B0u, _value); } while (0);
    // 0x1d47d4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1d47d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1d47d8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d47d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d47dc: 0xa043a8c0  sb          $v1, -0x5740($v0)
    ctx->pc = 0x1d47dcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x50A8C0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x50A8C0u, _value); } while (0);
    // 0x1d47e0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d47e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d47e4: 0xc0753c4  jal         func_1D4F10
    ctx->pc = 0x1D47E4u;
    SET_GPR_U32(ctx, 31, 0x1D47ECu);
    ctx->pc = 0x1D47E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D47E4u;
    // 0x1d47e8: 0xe454a8bc  swc1        $f20, -0x5744($v0) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4294944956), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4F10u, 0x1D47E4u, 0x1D47ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D47ECu;
label_1d47ec:
    // 0x1d47ec: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1d47ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1d47f0: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D47F0u;
    {
        const bool branch_taken_0x1d47f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d47f0) {
            ctx->pc = 0x1D4808u;
            goto label_1d4808;
        }
    }
    ctx->pc = 0x1D47F8u;
    // 0x1d47f8: 0xc075378  jal         func_1D4DE0
    ctx->pc = 0x1D47F8u;
    SET_GPR_U32(ctx, 31, 0x1D4800u);
    ctx->pc = 0x1D4DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4DE0u, 0x1D47F8u, 0x1D4800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4800u;
label_1d4800:
    // 0x1d4800: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D4800u;
    {
        const bool branch_taken_0x1d4800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4800) {
            ctx->pc = 0x1D4810u;
            goto label_1d4810;
        }
    }
    ctx->pc = 0x1D4808u;
label_1d4808:
    // 0x1d4808: 0xc07532c  jal         func_1D4CB0
    ctx->pc = 0x1D4808u;
    SET_GPR_U32(ctx, 31, 0x1D4810u);
    ctx->pc = 0x1D4CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4CB0u, 0x1D4808u, 0x1D4810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4810u;
label_1d4810:
    // 0x1d4810: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4814: 0xc440a8cc  lwc1        $f0, -0x5734($v0)
    ctx->pc = 0x1d4814u;
    { uint32_t bits = FAST_READ32(0x50A8CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d4818: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1d4818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1d481c:
    // 0x1d481c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d481cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d4820: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1d4820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d4824: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d4824u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d4828: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D482Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4828u;
        // 0x1d482c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4830u;
}
