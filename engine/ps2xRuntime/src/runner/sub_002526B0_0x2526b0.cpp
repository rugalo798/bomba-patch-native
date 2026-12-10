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

// Function: sub_002526B0
// Address: 0x2526b0 - 0x2527d0
void sub_002526B0_0x2526b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002526B0_0x2526b0");
#endif

    switch (ctx->pc) {
        case 0x2526f4u: goto label_2526f4;
        case 0x25272cu: goto label_25272c;
        case 0x25275cu: goto label_25275c;
        case 0x252768u: goto label_252768;
        case 0x252770u: goto label_252770;
        case 0x252778u: goto label_252778;
        case 0x252780u: goto label_252780;
        case 0x2527b0u: goto label_2527b0;
        case 0x2527b8u: goto label_2527b8;
        default: break;
    }

    ctx->pc = 0x2526b0u;

    // 0x2526b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2526b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2526b4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2526b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2526b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2526b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2526bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2526bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2526c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2526c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2526c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2526c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2526c8: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x2526c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x2526cc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2526ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2526d0: 0x712023  subu        $a0, $v1, $s1
    ctx->pc = 0x2526d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2526d4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2526d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2526d8: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x2526d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2526dc: 0x2463c9e0  addiu       $v1, $v1, -0x3620
    ctx->pc = 0x2526dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953440));
    // 0x2526e0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x2526e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2526e4: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x2526e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2526e8: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x2526e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2526ec: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2526ECu;
    {
        const bool branch_taken_0x2526ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2526F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2526ECu;
        // 0x2526f0: 0x24a6001c  addiu       $a2, $a1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2526ec) {
            ctx->pc = 0x252710u;
            goto label_252710;
        }
    }
    ctx->pc = 0x2526F4u;
label_2526f4:
    // 0x2526f4: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x2526f4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2526f8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2526f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2526fc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2526fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x252700: 0x0  nop
    ctx->pc = 0x252700u;
    // NOP
    // 0x252704: 0x0  nop
    ctx->pc = 0x252704u;
    // NOP
    // 0x252708: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x252708u;
    {
        const bool branch_taken_0x252708 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x252708) {
            ctx->pc = 0x2526F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2526f4;
        }
    }
    ctx->pc = 0x252710u;
label_252710:
    // 0x252710: 0x12000029  beqz        $s0, . + 4 + (0x29 << 2)
    ctx->pc = 0x252710u;
    {
        const bool branch_taken_0x252710 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x252710) {
            ctx->pc = 0x2527B8u;
            goto label_2527b8;
        }
    }
    ctx->pc = 0x252718u;
    // 0x252718: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x252718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x25271c: 0x16230003  bne         $s1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x25271Cu;
    {
        const bool branch_taken_0x25271c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        if (branch_taken_0x25271c) {
            ctx->pc = 0x25272Cu;
            goto label_25272c;
        }
    }
    ctx->pc = 0x252724u;
    // 0x252724: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x252724u;
    {
        const bool branch_taken_0x252724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x252728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252724u;
        // 0x252728: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252724) {
            ctx->pc = 0x2527BCu;
            goto label_2527bc;
        }
    }
    ctx->pc = 0x25272Cu;
label_25272c:
    // 0x25272c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x25272cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x252730: 0x27b20044  addiu       $s2, $sp, 0x44
    ctx->pc = 0x252730u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x252734: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x252734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x252738: 0xe4c00018  swc1        $f0, 0x18($a2)
    ctx->pc = 0x252738u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 24), bits); }
    // 0x25273c: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x25273cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x252740: 0xe4c0001c  swc1        $f0, 0x1C($a2)
    ctx->pc = 0x252740u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 28), bits); }
    // 0x252744: 0xc4c10018  lwc1        $f1, 0x18($a2)
    ctx->pc = 0x252744u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x252748: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x252748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x25274c: 0xc4c0001c  lwc1        $f0, 0x1C($a2)
    ctx->pc = 0x25274cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x252750: 0xe7a10040  swc1        $f1, 0x40($sp)
    ctx->pc = 0x252750u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x252754: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x252754u;
    SET_GPR_U32(ctx, 31, 0x25275Cu);
    ctx->pc = 0x252758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252754u;
    // 0x252758: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x252754u, 0x25275Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25275Cu;
label_25275c:
    // 0x25275c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x25275cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x252760: 0x12230003  beq         $s1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x252760u;
    {
        const bool branch_taken_0x252760 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x252760) {
            ctx->pc = 0x252770u;
            goto label_252770;
        }
    }
    ctx->pc = 0x252768u;
label_252768:
    // 0x252768: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x252768u;
    {
        const bool branch_taken_0x252768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x252768) {
            ctx->pc = 0x2527B8u;
            goto label_2527b8;
        }
    }
    ctx->pc = 0x252770u;
label_252770:
    // 0x252770: 0xc094e08  jal         func_253820
    ctx->pc = 0x252770u;
    SET_GPR_U32(ctx, 31, 0x252778u);
    ctx->pc = 0x253820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253820u, 0x252770u, 0x252778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252778u;
label_252778:
    // 0x252778: 0xc094d5c  jal         func_253570
    ctx->pc = 0x252778u;
    SET_GPR_U32(ctx, 31, 0x252780u);
    ctx->pc = 0x253570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253570u, 0x252778u, 0x252780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252780u;
label_252780:
    // 0x252780: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x252780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x252784: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x252784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x252788: 0x2442cab0  addiu       $v0, $v0, -0x3550
    ctx->pc = 0x252788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953648));
    // 0x25278c: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x25278cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x252790: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x252790u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CAB0u));
    // 0x252794: 0xe4400018  swc1        $f0, 0x18($v0)
    ctx->pc = 0x252794u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x56CAC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CAC8u, _value); } while (0); }
    // 0x252798: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x252798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x25279c: 0xc4400018  lwc1        $f0, 0x18($v0)
    ctx->pc = 0x25279cu;
    { uint32_t bits = FAST_READ32(0x56CAC8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2527a0: 0xe441001c  swc1        $f1, 0x1C($v0)
    ctx->pc = 0x2527a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x56CACCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CACCu, _value); } while (0); }
    // 0x2527a4: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x2527a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2527a8: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x2527A8u;
    SET_GPR_U32(ctx, 31, 0x2527B0u);
    ctx->pc = 0x2527ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2527A8u;
    // 0x2527ac: 0xe7a00040  swc1        $f0, 0x40($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x2527A8u, 0x2527B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2527B0u;
label_2527b0:
    // 0x2527b0: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x2527B0u;
    {
        const bool branch_taken_0x2527b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2527b0) {
            ctx->pc = 0x252768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_252768;
        }
    }
    ctx->pc = 0x2527B8u;
label_2527b8:
    // 0x2527b8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2527b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2527bc:
    // 0x2527bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2527bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2527c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2527c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2527c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2527c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2527c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2527C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2527CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2527C8u;
        // 0x2527cc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2527C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2527D0u;
}
