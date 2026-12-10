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

// Function: sub_00253820
// Address: 0x253820 - 0x253940
void sub_00253820_0x253820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00253820_0x253820");
#endif

    switch (ctx->pc) {
        case 0x25384cu: goto label_25384c;
        case 0x253878u: goto label_253878;
        case 0x253884u: goto label_253884;
        case 0x2538d4u: goto label_2538d4;
        case 0x2538e0u: goto label_2538e0;
        case 0x2538f0u: goto label_2538f0;
        default: break;
    }

    ctx->pc = 0x253820u;

    // 0x253820: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x253820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x253824: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x253824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x253828: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x253828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x25382c: 0x27a30080  addiu       $v1, $sp, 0x80
    ctx->pc = 0x25382cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x253830: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x253830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x253834: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x253834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x253838: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x253838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x25383c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25383cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x253840: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x253840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x253844: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x253844u;
    {
        const bool branch_taken_0x253844 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x253848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253844u;
        // 0x253848: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253844) {
            ctx->pc = 0x253868u;
            goto label_253868;
        }
    }
    ctx->pc = 0x25384Cu;
label_25384c:
    // 0x25384c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x25384cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x253850: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x253850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x253854: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x253854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x253858: 0x0  nop
    ctx->pc = 0x253858u;
    // NOP
    // 0x25385c: 0x0  nop
    ctx->pc = 0x25385cu;
    // NOP
    // 0x253860: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x253860u;
    {
        const bool branch_taken_0x253860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x253860) {
            ctx->pc = 0x25384Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25384c;
        }
    }
    ctx->pc = 0x253868u;
label_253868:
    // 0x253868: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x253868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25386c: 0x8c44ca38  lw          $a0, -0x35C8($v0)
    ctx->pc = 0x25386cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CA38u));
    // 0x253870: 0xc0792f4  jal         func_1E4BD0
    ctx->pc = 0x253870u;
    SET_GPR_U32(ctx, 31, 0x253878u);
    ctx->pc = 0x253874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253870u;
    // 0x253874: 0x27a500c0  addiu       $a1, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4BD0u, 0x253870u, 0x253878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253878u;
label_253878:
    // 0x253878: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x253878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25387c: 0xc095648  jal         func_255920
    ctx->pc = 0x25387Cu;
    SET_GPR_U32(ctx, 31, 0x253884u);
    ctx->pc = 0x253880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25387Cu;
    // 0x253880: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x255920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255920u, 0x25387Cu, 0x253884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253884u;
label_253884:
    // 0x253884: 0xc7a40074  lwc1        $f4, 0x74($sp)
    ctx->pc = 0x253884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x253888: 0x3c120057  lui         $s2, 0x57
    ctx->pc = 0x253888u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)87 << 16));
    // 0x25388c: 0xc7a3007c  lwc1        $f3, 0x7C($sp)
    ctx->pc = 0x25388cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x253890: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x253890u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253894: 0xc7a20070  lwc1        $f2, 0x70($sp)
    ctx->pc = 0x253894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x253898: 0x2652c9e0  addiu       $s2, $s2, -0x3620
    ctx->pc = 0x253898u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294953440));
    // 0x25389c: 0xc7a10078  lwc1        $f1, 0x78($sp)
    ctx->pc = 0x25389cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2538a0: 0x27b10080  addiu       $s1, $sp, 0x80
    ctx->pc = 0x2538a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2538a4: 0xc7a500c0  lwc1        $f5, 0xC0($sp)
    ctx->pc = 0x2538a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2538a8: 0xc7a000c4  lwc1        $f0, 0xC4($sp)
    ctx->pc = 0x2538a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2538ac: 0xe7a40084  swc1        $f4, 0x84($sp)
    ctx->pc = 0x2538acu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x2538b0: 0x460320c0  add.s       $f3, $f4, $f3
    ctx->pc = 0x2538b0u;
    ctx->f[3] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x2538b4: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x2538b4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x2538b8: 0xe7a50090  swc1        $f5, 0x90($sp)
    ctx->pc = 0x2538b8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x2538bc: 0xe7a50080  swc1        $f5, 0x80($sp)
    ctx->pc = 0x2538bcu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x2538c0: 0xe7a200a0  swc1        $f2, 0xA0($sp)
    ctx->pc = 0x2538c0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x2538c4: 0xe7a000b4  swc1        $f0, 0xB4($sp)
    ctx->pc = 0x2538c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
    // 0x2538c8: 0xe7a30094  swc1        $f3, 0x94($sp)
    ctx->pc = 0x2538c8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x2538cc: 0xe7a000a4  swc1        $f0, 0xA4($sp)
    ctx->pc = 0x2538ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 164), bits); }
    // 0x2538d0: 0xe7a100b0  swc1        $f1, 0xB0($sp)
    ctx->pc = 0x2538d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
label_2538d4:
    // 0x2538d4: 0x8e53015c  lw          $s3, 0x15C($s2)
    ctx->pc = 0x2538d4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 348)));
    // 0x2538d8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2538d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2538dc: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x2538dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2538e0:
    // 0x2538e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2538e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2538e4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2538e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2538e8: 0xc078ecc  jal         func_1E3B30
    ctx->pc = 0x2538E8u;
    SET_GPR_U32(ctx, 31, 0x2538F0u);
    ctx->pc = 0x2538ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2538E8u;
    // 0x2538ec: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3B30u, 0x2538E8u, 0x2538F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2538F0u;
label_2538f0:
    // 0x2538f0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2538f0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2538f4: 0x2a830002  slti        $v1, $s4, 0x2
    ctx->pc = 0x2538f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2538f8: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2538F8u;
    {
        const bool branch_taken_0x2538f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2538FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2538F8u;
        // 0x2538fc: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2538f8) {
            ctx->pc = 0x2538E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2538e0;
        }
    }
    ctx->pc = 0x253900u;
    // 0x253900: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x253900u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x253904: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x253904u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x253908: 0x2aa30002  slti        $v1, $s5, 0x2
    ctx->pc = 0x253908u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x25390c: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x25390Cu;
    {
        const bool branch_taken_0x25390c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x253910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25390Cu;
        // 0x253910: 0x26310020  addiu       $s1, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25390c) {
            ctx->pc = 0x2538D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2538d4;
        }
    }
    ctx->pc = 0x253914u;
    // 0x253914: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x253914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x253918: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x253918u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25391c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x25391cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x253920: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x253920u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x253924: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x253924u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x253928: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x253928u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25392c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25392cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x253930: 0x3e00008  jr          $ra
    ctx->pc = 0x253930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x253934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253930u;
        // 0x253934: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253938u;
    // 0x253938: 0x0  nop
    ctx->pc = 0x253938u;
    // NOP
    // 0x25393c: 0x0  nop
    ctx->pc = 0x25393cu;
    // NOP
    ctx->pc = 0x253940u;
}
