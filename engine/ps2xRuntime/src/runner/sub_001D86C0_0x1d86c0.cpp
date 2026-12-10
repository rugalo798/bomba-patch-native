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

// Function: sub_001D86C0
// Address: 0x1d86c0 - 0x1d8940
void sub_001D86C0_0x1d86c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D86C0_0x1d86c0");
#endif

    switch (ctx->pc) {
        case 0x1d86e8u: goto label_1d86e8;
        case 0x1d8704u: goto label_1d8704;
        case 0x1d8758u: goto label_1d8758;
        case 0x1d875cu: goto label_1d875c;
        case 0x1d8778u: goto label_1d8778;
        case 0x1d8780u: goto label_1d8780;
        case 0x1d8790u: goto label_1d8790;
        case 0x1d87d8u: goto label_1d87d8;
        case 0x1d8858u: goto label_1d8858;
        case 0x1d88acu: goto label_1d88ac;
        case 0x1d88b8u: goto label_1d88b8;
        case 0x1d88c8u: goto label_1d88c8;
        case 0x1d88dcu: goto label_1d88dc;
        case 0x1d88f8u: goto label_1d88f8;
        case 0x1d890cu: goto label_1d890c;
        default: break;
    }

    ctx->pc = 0x1d86c0u;

    // 0x1d86c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1d86c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1d86c4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1d86c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1d86c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d86c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d86cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d86ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d86d0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1d86d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d86d4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d86d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d86d8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1d86d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d86dc: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x1d86dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1d86e0: 0xc074e08  jal         func_1D3820
    ctx->pc = 0x1D86E0u;
    SET_GPR_U32(ctx, 31, 0x1D86E8u);
    ctx->pc = 0x1D86E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D86E0u;
    // 0x1d86e4: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3820u, 0x1D86E0u, 0x1D86E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D86E8u;
label_1d86e8:
    // 0x1d86e8: 0x1040008d  beqz        $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x1D86E8u;
    {
        const bool branch_taken_0x1d86e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d86e8) {
            ctx->pc = 0x1D8920u;
            goto label_1d8920;
        }
    }
    ctx->pc = 0x1D86F0u;
    // 0x1d86f0: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d86f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d86f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d86f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d86f8: 0x2484a900  addiu       $a0, $a0, -0x5700
    ctx->pc = 0x1d86f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945024));
    // 0x1d86fc: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1D86FCu;
    SET_GPR_U32(ctx, 31, 0x1D8704u);
    ctx->pc = 0x1D8700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D86FCu;
    // 0x1d8700: 0x24060048  addiu       $a2, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1D86FCu, 0x1D8704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8704u;
label_1d8704:
    // 0x1d8704: 0x8e4b0008  lw          $t3, 0x8($s2)
    ctx->pc = 0x1d8704u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1d8708: 0x3c0a0051  lui         $t2, 0x51
    ctx->pc = 0x1d8708u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)81 << 16));
    // 0x1d870c: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d870cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d8710: 0x3c090051  lui         $t1, 0x51
    ctx->pc = 0x1d8710u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)81 << 16));
    // 0x1d8714: 0x3c080051  lui         $t0, 0x51
    ctx->pc = 0x1d8714u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)81 << 16));
    // 0x1d8718: 0x3c070051  lui         $a3, 0x51
    ctx->pc = 0x1d8718u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)81 << 16));
    // 0x1d871c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d871cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d8720: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d8720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d8724: 0x2484a8f0  addiu       $a0, $a0, -0x5710
    ctx->pc = 0x1d8724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945008));
    // 0x1d8728: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d8728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d872c: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x1d872cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d8730: 0xad4ba91c  sw          $t3, -0x56E4($t2)
    ctx->pc = 0x1d8730u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x50A91Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A91Cu, _value); } while (0);
    // 0x1d8734: 0x8e4a0018  lw          $t2, 0x18($s2)
    ctx->pc = 0x1d8734u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1d8738: 0xad2aa924  sw          $t2, -0x56DC($t1)
    ctx->pc = 0x1d8738u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x50A924u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A924u, _value); } while (0);
    // 0x1d873c: 0xad00a92c  sw          $zero, -0x56D4($t0)
    ctx->pc = 0x1d873cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50A92Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A92Cu, _value); } while (0);
    // 0x1d8740: 0xace0a930  sw          $zero, -0x56D0($a3)
    ctx->pc = 0x1d8740u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50A930u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A930u, _value); } while (0);
    // 0x1d8744: 0xc640002c  lwc1        $f0, 0x2C($s2)
    ctx->pc = 0x1d8744u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8748: 0xe460a934  swc1        $f0, -0x56CC($v1)
    ctx->pc = 0x1d8748u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x50A934u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A934u, _value); } while (0); }
    // 0x1d874c: 0xc6400030  lwc1        $f0, 0x30($s2)
    ctx->pc = 0x1d874cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8750: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1D8750u;
    SET_GPR_U32(ctx, 31, 0x1D8758u);
    ctx->pc = 0x1D8754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8750u;
    // 0x1d8754: 0xe440a938  swc1        $f0, -0x56C8($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4294945080), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1D8750u, 0x1D8758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8758u;
label_1d8758:
    // 0x1d8758: 0xa6400046  sh          $zero, 0x46($s2)
    ctx->pc = 0x1d8758u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 70), (uint16_t)GPR_U32(ctx, 0));
label_1d875c:
    // 0x1d875c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d875cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d8760: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d8760u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d8764: 0x8c63a940  lw          $v1, -0x56C0($v1)
    ctx->pc = 0x1d8764u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A940u));
    // 0x1d8768: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d8768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d876c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d876cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d8770: 0xc0762fc  jal         func_1D8BF0
    ctx->pc = 0x1D8770u;
    SET_GPR_U32(ctx, 31, 0x1D8778u);
    ctx->pc = 0x1D8774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8770u;
    // 0x1d8774: 0xac43a940  sw          $v1, -0x56C0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294945088), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8BF0u, 0x1D8770u, 0x1D8778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8778u;
label_1d8778:
    // 0x1d8778: 0xc076290  jal         func_1D8A40
    ctx->pc = 0x1D8778u;
    SET_GPR_U32(ctx, 31, 0x1D8780u);
    ctx->pc = 0x1D877Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8778u;
    // 0x1d877c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8A40u, 0x1D8778u, 0x1D8780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8780u;
label_1d8780:
    // 0x1d8780: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d8780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d8784: 0x8c42a940  lw          $v0, -0x56C0($v0)
    ctx->pc = 0x1d8784u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A940u));
    // 0x1d8788: 0x10510054  beq         $v0, $s1, . + 4 + (0x54 << 2)
    ctx->pc = 0x1D8788u;
    {
        const bool branch_taken_0x1d8788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x1d8788) {
            ctx->pc = 0x1D88DCu;
            goto label_1d88dc;
        }
    }
    ctx->pc = 0x1D8790u;
label_1d8790:
    // 0x1d8790: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d8790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d8794: 0x8c46a920  lw          $a2, -0x56E0($v0)
    ctx->pc = 0x1d8794u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x50A920u));
    // 0x1d8798: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d8798u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d879c: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x1d879cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1d87a0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d87a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d87a4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d87a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d87a8: 0x8c45a928  lw          $a1, -0x56D8($v0)
    ctx->pc = 0x1d87a8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x50A928u));
    // 0x1d87ac: 0xac86a91c  sw          $a2, -0x56E4($a0)
    ctx->pc = 0x1d87acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x50A91Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A91Cu, _value); } while (0);
    // 0x1d87b0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d87b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d87b4: 0xac65a924  sw          $a1, -0x56DC($v1)
    ctx->pc = 0x1d87b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x50A924u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A924u, _value); } while (0);
    // 0x1d87b8: 0xac40a92c  sw          $zero, -0x56D4($v0)
    ctx->pc = 0x1d87b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50A92Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A92Cu, _value); } while (0);
    // 0x1d87bc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x1d87bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1d87c0: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x1d87c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1d87c4: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D87C4u;
    {
        const bool branch_taken_0x1d87c4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1d87c4) {
            ctx->pc = 0x1D87C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D87C4u;
            // 0x1d87c8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D87D8u;
            goto label_1d87d8;
        }
    }
    ctx->pc = 0x1D87CCu;
    // 0x1d87cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d87ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d87d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D87D0u;
    {
        const bool branch_taken_0x1d87d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D87D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D87D0u;
        // 0x1d87d4: 0x46800120  cvt.s.w     $f4, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d87d0) {
            ctx->pc = 0x1D87F0u;
            goto label_1d87f0;
        }
    }
    ctx->pc = 0x1D87D8u;
label_1d87d8:
    // 0x1d87d8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d87d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d87dc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d87dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d87e0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d87e0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d87e4: 0x0  nop
    ctx->pc = 0x1d87e4u;
    // NOP
    // 0x1d87e8: 0x46800120  cvt.s.w     $f4, $f0
    ctx->pc = 0x1d87e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x1d87ec: 0x46042100  add.s       $f4, $f4, $f4
    ctx->pc = 0x1d87ecu;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[4]);
label_1d87f0:
    // 0x1d87f0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d87f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d87f4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d87f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d87f8: 0xc442a938  lwc1        $f2, -0x56C8($v0)
    ctx->pc = 0x1d87f8u;
    { uint32_t bits = FAST_READ32(0x50A938u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d87fc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1d87fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d8800: 0xc6430038  lwc1        $f3, 0x38($s2)
    ctx->pc = 0x1d8800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1d8804: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d8804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d8808: 0xc440a930  lwc1        $f0, -0x56D0($v0)
    ctx->pc = 0x1d8808u;
    { uint32_t bits = FAST_READ32(0x50A930u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d880c: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x1d880cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x1d8810: 0x4603205c  madd.s      $f1, $f4, $f3
    ctx->pc = 0x1d8810u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[3]));
    // 0x1d8814: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d8814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d8818: 0x8c42a900  lw          $v0, -0x5700($v0)
    ctx->pc = 0x1d8818u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A900u));
    // 0x1d881c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d881cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d8820: 0x1440ffce  bnez        $v0, . + 4 + (-0x32 << 2)
    ctx->pc = 0x1D8820u;
    {
        const bool branch_taken_0x1d8820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8820u;
        // 0x1d8824: 0xe460a930  swc1        $f0, -0x56D0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294945072), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8820) {
            ctx->pc = 0x1D875Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d875c;
        }
    }
    ctx->pc = 0x1D8828u;
    // 0x1d8828: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d8828u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d882c: 0x8c42a904  lw          $v0, -0x56FC($v0)
    ctx->pc = 0x1d882cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A904u));
    // 0x1d8830: 0x1440ffca  bnez        $v0, . + 4 + (-0x36 << 2)
    ctx->pc = 0x1D8830u;
    {
        const bool branch_taken_0x1d8830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d8830) {
            ctx->pc = 0x1D875Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d875c;
        }
    }
    ctx->pc = 0x1D8838u;
    // 0x1d8838: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d8838u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d883c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d883cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d8840: 0x8c45a940  lw          $a1, -0x56C0($v0)
    ctx->pc = 0x1d8840u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x50A940u));
    // 0x1d8844: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d8844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8848: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d8848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d884c: 0xac65a8f8  sw          $a1, -0x5708($v1)
    ctx->pc = 0x1d884cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x50A8F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8F8u, _value); } while (0);
    // 0x1d8850: 0xc076250  jal         func_1D8940
    ctx->pc = 0x1D8850u;
    SET_GPR_U32(ctx, 31, 0x1D8858u);
    ctx->pc = 0x1D8854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8850u;
    // 0x1d8854: 0xe440a8f4  swc1        $f0, -0x570C($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4294945012), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8940u, 0x1D8850u, 0x1D8858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8858u;
label_1d8858:
    // 0x1d8858: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1d8858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1d885c: 0x8e500008  lw          $s0, 0x8($s2)
    ctx->pc = 0x1d885cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1d8860: 0xc443bac0  lwc1        $f3, -0x4540($v0)
    ctx->pc = 0x1d8860u;
    { uint32_t bits = FAST_READ32(0x37BAC0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1d8864: 0x27a40044  addiu       $a0, $sp, 0x44
    ctx->pc = 0x1d8864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x1d8868: 0x27a30048  addiu       $v1, $sp, 0x48
    ctx->pc = 0x1d8868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1d886c: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1d886cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1d8870: 0xc442bac4  lwc1        $f2, -0x453C($v0)
    ctx->pc = 0x1d8870u;
    { uint32_t bits = FAST_READ32(0x37BAC4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d8874: 0xe7a30040  swc1        $f3, 0x40($sp)
    ctx->pc = 0x1d8874u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1d8878: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1d8878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1d887c: 0xc441bac8  lwc1        $f1, -0x4538($v0)
    ctx->pc = 0x1d887cu;
    { uint32_t bits = FAST_READ32(0x37BAC8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d8880: 0xe4820000  swc1        $f2, 0x0($a0)
    ctx->pc = 0x1d8880u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1d8884: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1d8884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1d8888: 0xc440bacc  lwc1        $f0, -0x4534($v0)
    ctx->pc = 0x1d8888u;
    { uint32_t bits = FAST_READ32(0x37BACCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d888c: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x1d888cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1d8890: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x1d8890u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x1d8894: 0xc640001c  lwc1        $f0, 0x1C($s2)
    ctx->pc = 0x1d8894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8898: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x1d8898u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1d889c: 0xc6400020  lwc1        $f0, 0x20($s2)
    ctx->pc = 0x1d889cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d88a0: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1d88a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1d88a4: 0xc6400054  lwc1        $f0, 0x54($s2)
    ctx->pc = 0x1d88a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d88a8: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1d88a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_1d88ac:
    // 0x1d88ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d88acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d88b0: 0xc076d04  jal         func_1DB410
    ctx->pc = 0x1D88B0u;
    SET_GPR_U32(ctx, 31, 0x1D88B8u);
    ctx->pc = 0x1D88B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D88B0u;
    // 0x1d88b4: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB410u, 0x1D88B0u, 0x1D88B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D88B8u;
label_1d88b8:
    // 0x1d88b8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d88b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d88bc: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1D88BCu;
    {
        const bool branch_taken_0x1d88bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D88C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D88BCu;
        // 0x1d88c0: 0xa20200a6  sb          $v0, 0xA6($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 166), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d88bc) {
            ctx->pc = 0x1D88F8u;
            goto label_1d88f8;
        }
    }
    ctx->pc = 0x1D88C4u;
    // 0x1d88c4: 0x0  nop
    ctx->pc = 0x1d88c4u;
    // NOP
label_1d88c8:
    // 0x1d88c8: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x1d88c8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d88cc: 0x1600fff7  bnez        $s0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1D88CCu;
    {
        const bool branch_taken_0x1d88cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d88cc) {
            ctx->pc = 0x1D88ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d88ac;
        }
    }
    ctx->pc = 0x1D88D4u;
    // 0x1d88d4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1D88D4u;
    {
        const bool branch_taken_0x1d88d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d88d4) {
            ctx->pc = 0x1D8920u;
            goto label_1d8920;
        }
    }
    ctx->pc = 0x1D88DCu;
label_1d88dc:
    // 0x1d88dc: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d88dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d88e0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d88e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d88e4: 0x8c63a924  lw          $v1, -0x56DC($v1)
    ctx->pc = 0x1d88e4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A924u));
    // 0x1d88e8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x1d88e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x1d88ec: 0x8c42a928  lw          $v0, -0x56D8($v0)
    ctx->pc = 0x1d88ecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A928u));
    // 0x1d88f0: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
    ctx->pc = 0x1D88F0u;
    {
        const bool branch_taken_0x1d88f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D88F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D88F0u;
        // 0x1d88f4: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d88f0) {
            ctx->pc = 0x1D8790u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8790;
        }
    }
    ctx->pc = 0x1D88F8u;
label_1d88f8:
    // 0x1d88f8: 0x26040050  addiu       $a0, $s0, 0x50
    ctx->pc = 0x1d88f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x1d88fc: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x1d88fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1d8900: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x1d8900u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1d8904: 0xc078954  jal         func_1E2550
    ctx->pc = 0x1D8904u;
    SET_GPR_U32(ctx, 31, 0x1D890Cu);
    ctx->pc = 0x1D8908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8904u;
    // 0x1d8908: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2550u, 0x1D8904u, 0x1D890Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D890Cu;
label_1d890c:
    // 0x1d890c: 0x96430046  lhu         $v1, 0x46($s2)
    ctx->pc = 0x1d890cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 70)));
    // 0x1d8910: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d8910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d8914: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1D8914u;
    {
        const bool branch_taken_0x1d8914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8914u;
        // 0x1d8918: 0xa6430046  sh          $v1, 0x46($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 70), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8914) {
            ctx->pc = 0x1D88C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d88c8;
        }
    }
    ctx->pc = 0x1D891Cu;
    // 0x1d891c: 0x0  nop
    ctx->pc = 0x1d891cu;
    // NOP
label_1d8920:
    // 0x1d8920: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1d8920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d8924: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d8924u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d8928: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d8928u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d892c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d892cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d8930: 0x3e00008  jr          $ra
    ctx->pc = 0x1D8930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D8934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8930u;
        // 0x1d8934: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8938u;
    // 0x1d8938: 0x0  nop
    ctx->pc = 0x1d8938u;
    // NOP
    // 0x1d893c: 0x0  nop
    ctx->pc = 0x1d893cu;
    // NOP
    ctx->pc = 0x1d8940u;
}
