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

// Function: sub_002330A0
// Address: 0x2330a0 - 0x233170
void sub_002330A0_0x2330a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002330A0_0x2330a0");
#endif

    switch (ctx->pc) {
        case 0x2330d0u: goto label_2330d0;
        case 0x2330e0u: goto label_2330e0;
        case 0x233144u: goto label_233144;
        default: break;
    }

    ctx->pc = 0x2330a0u;

    // 0x2330a0: 0x27bdfe10  addiu       $sp, $sp, -0x1F0
    ctx->pc = 0x2330a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966800));
    // 0x2330a4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2330a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2330a8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2330a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2330ac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2330acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2330b0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2330b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2330b4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2330b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2330b8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2330b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2330bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2330bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2330c0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2330c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2330c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2330c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2330c8: 0x27b10060  addiu       $s1, $sp, 0x60
    ctx->pc = 0x2330c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2330cc: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x2330ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_2330d0:
    // 0x2330d0: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x2330d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2330d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2330d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2330d8: 0xc086784  jal         func_219E10
    ctx->pc = 0x2330D8u;
    SET_GPR_U32(ctx, 31, 0x2330E0u);
    ctx->pc = 0x2330DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2330D8u;
    // 0x2330dc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219E10u, 0x2330D8u, 0x2330E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2330E0u;
label_2330e0:
    // 0x2330e0: 0xc4430000  lwc1        $f3, 0x0($v0)
    ctx->pc = 0x2330e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2330e4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2330e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2330e8: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x2330e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2330ec: 0x2a43000b  slti        $v1, $s2, 0xB
    ctx->pc = 0x2330ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2330f0: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x2330f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2330f4: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x2330f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2330f8: 0xe6230000  swc1        $f3, 0x0($s1)
    ctx->pc = 0x2330f8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2330fc: 0xe6220004  swc1        $f2, 0x4($s1)
    ctx->pc = 0x2330fcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x233100: 0xe6210008  swc1        $f1, 0x8($s1)
    ctx->pc = 0x233100u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x233104: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x233104u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x233108: 0xc4430010  lwc1        $f3, 0x10($v0)
    ctx->pc = 0x233108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x23310c: 0xc4420014  lwc1        $f2, 0x14($v0)
    ctx->pc = 0x23310cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x233110: 0xc4410018  lwc1        $f1, 0x18($v0)
    ctx->pc = 0x233110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x233114: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x233114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x233118: 0xe6230010  swc1        $f3, 0x10($s1)
    ctx->pc = 0x233118u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x23311c: 0xe6220014  swc1        $f2, 0x14($s1)
    ctx->pc = 0x23311cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x233120: 0xe6210018  swc1        $f1, 0x18($s1)
    ctx->pc = 0x233120u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x233124: 0xe620001c  swc1        $f0, 0x1C($s1)
    ctx->pc = 0x233124u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x233128: 0xc4400020  lwc1        $f0, 0x20($v0)
    ctx->pc = 0x233128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x23312c: 0xe6200020  swc1        $f0, 0x20($s1)
    ctx->pc = 0x23312cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
    // 0x233130: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x233130u;
    {
        const bool branch_taken_0x233130 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x233134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233130u;
        // 0x233134: 0x26310024  addiu       $s1, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233130) {
            ctx->pc = 0x2330D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2330d0;
        }
    }
    ctx->pc = 0x233138u;
    // 0x233138: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x233138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23313c: 0xc08cc5c  jal         func_233170
    ctx->pc = 0x23313Cu;
    SET_GPR_U32(ctx, 31, 0x233144u);
    ctx->pc = 0x233140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23313Cu;
    // 0x233140: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x233170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x233170u, 0x23313Cu, 0x233144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233144u;
label_233144:
    // 0x233144: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x233144u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x233148: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x233148u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23314c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x23314cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x233150: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x233150u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x233154: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x233154u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x233158: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x233158u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23315c: 0x3e00008  jr          $ra
    ctx->pc = 0x23315Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x233160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23315Cu;
        // 0x233160: 0x27bd01f0  addiu       $sp, $sp, 0x1F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23315Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x233164u;
    // 0x233164: 0x0  nop
    ctx->pc = 0x233164u;
    // NOP
    // 0x233168: 0x0  nop
    ctx->pc = 0x233168u;
    // NOP
    // 0x23316c: 0x0  nop
    ctx->pc = 0x23316cu;
    // NOP
    ctx->pc = 0x233170u;
}
