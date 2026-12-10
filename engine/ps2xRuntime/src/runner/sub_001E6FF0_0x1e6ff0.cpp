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

// Function: sub_001E6FF0
// Address: 0x1e6ff0 - 0x1e70f0
void sub_001E6FF0_0x1e6ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6FF0_0x1e6ff0");
#endif

    switch (ctx->pc) {
        case 0x1e701cu: goto label_1e701c;
        case 0x1e7030u: goto label_1e7030;
        case 0x1e7038u: goto label_1e7038;
        case 0x1e7044u: goto label_1e7044;
        case 0x1e7058u: goto label_1e7058;
        case 0x1e7064u: goto label_1e7064;
        case 0x1e70c0u: goto label_1e70c0;
        case 0x1e70c8u: goto label_1e70c8;
        case 0x1e70d0u: goto label_1e70d0;
        default: break;
    }

    ctx->pc = 0x1e6ff0u;

    // 0x1e6ff0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1e6ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1e6ff4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1e6ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1e6ff8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1e6ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1e6ffc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1e6ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1e7000: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1e7000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1e7004: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1e7004u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7008: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1e7008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1e700c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1e700cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1e7010: 0x8c900048  lw          $s0, 0x48($a0)
    ctx->pc = 0x1e7010u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x1e7014: 0xc0771e8  jal         func_1DC7A0
    ctx->pc = 0x1E7014u;
    SET_GPR_U32(ctx, 31, 0x1E701Cu);
    ctx->pc = 0x1E7018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7014u;
    // 0x1e7018: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC7A0u, 0x1E7014u, 0x1E701Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E701Cu;
label_1e701c:
    // 0x1e701c: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x1e701cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1e7020: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e7020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e7024: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E7024u;
    {
        const bool branch_taken_0x1e7024 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e7024) {
            ctx->pc = 0x1E7028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E7024u;
            // 0x1e7028: 0x92450002  lbu         $a1, 0x2($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E7038u;
            goto label_1e7038;
        }
    }
    ctx->pc = 0x1E702Cu;
    // 0x1e702c: 0xa2400001  sb          $zero, 0x1($s2)
    ctx->pc = 0x1e702cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 0));
label_1e7030:
    // 0x1e7030: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1E7030u;
    {
        const bool branch_taken_0x1e7030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7030u;
        // 0x1e7034: 0x8e020050  lw          $v0, 0x50($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7030) {
            ctx->pc = 0x1E70D0u;
            goto label_1e70d0;
        }
    }
    ctx->pc = 0x1E7038u;
label_1e7038:
    // 0x1e7038: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e7038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e703c: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1E703Cu;
    SET_GPR_U32(ctx, 31, 0x1E7044u);
    ctx->pc = 0x1E7040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E703Cu;
    // 0x1e7040: 0x26530002  addiu       $s3, $s2, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1E703Cu, 0x1E7044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7044u;
label_1e7044:
    // 0x1e7044: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x1e7044u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1e7048: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E7048u;
    {
        const bool branch_taken_0x1e7048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e7048) {
            ctx->pc = 0x1E704Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E7048u;
            // 0x1e704c: 0xc6340008  lwc1        $f20, 0x8($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E7058u;
            goto label_1e7058;
        }
    }
    ctx->pc = 0x1E7050u;
    // 0x1e7050: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1E7050u;
    {
        const bool branch_taken_0x1e7050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7050u;
        // 0x1e7054: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7050) {
            ctx->pc = 0x1E70D0u;
            goto label_1e70d0;
        }
    }
    ctx->pc = 0x1E7058u;
label_1e7058:
    // 0x1e7058: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e7058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e705c: 0xc073738  jal         func_1CDCE0
    ctx->pc = 0x1E705Cu;
    SET_GPR_U32(ctx, 31, 0x1E7064u);
    ctx->pc = 0x1E7060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E705Cu;
    // 0x1e7060: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDCE0u, 0x1E705Cu, 0x1E7064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7064u;
label_1e7064:
    // 0x1e7064: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x1e7064u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x1e7068: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1e7068u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1e706c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1E706Cu;
    {
        const bool branch_taken_0x1e706c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e706c) {
            ctx->pc = 0x1E70C0u;
            goto label_1e70c0;
        }
    }
    ctx->pc = 0x1E7074u;
    // 0x1e7074: 0xc6440008  lwc1        $f4, 0x8($s2)
    ctx->pc = 0x1e7074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1e7078: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e7078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e707c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1e707cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e7080: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1e7080u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e7084: 0xc643000c  lwc1        $f3, 0xC($s2)
    ctx->pc = 0x1e7084u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1e7088: 0xc6420010  lwc1        $f2, 0x10($s2)
    ctx->pc = 0x1e7088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e708c: 0xc6410014  lwc1        $f1, 0x14($s2)
    ctx->pc = 0x1e708cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e7090: 0xe7a40070  swc1        $f4, 0x70($sp)
    ctx->pc = 0x1e7090u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x1e7094: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x1e7094u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x1e7098: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x1e7098u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1e709c: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x1e709cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e70a0: 0xe7a30074  swc1        $f3, 0x74($sp)
    ctx->pc = 0x1e70a0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x1e70a4: 0xe7a20078  swc1        $f2, 0x78($sp)
    ctx->pc = 0x1e70a4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x1e70a8: 0xe7a1007c  swc1        $f1, 0x7C($sp)
    ctx->pc = 0x1e70a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x1e70ac: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x1e70acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x1e70b0: 0xafa0006c  sw          $zero, 0x6C($sp)
    ctx->pc = 0x1e70b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    // 0x1e70b4: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x1e70b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x1e70b8: 0xc073850  jal         func_1CE140
    ctx->pc = 0x1E70B8u;
    SET_GPR_U32(ctx, 31, 0x1E70C0u);
    ctx->pc = 0x1E70BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E70B8u;
    // 0x1e70bc: 0xe7b40068  swc1        $f20, 0x68($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE140u, 0x1E70B8u, 0x1E70C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E70C0u;
label_1e70c0:
    // 0x1e70c0: 0xc073e1c  jal         func_1CF870
    ctx->pc = 0x1E70C0u;
    SET_GPR_U32(ctx, 31, 0x1E70C8u);
    ctx->pc = 0x1E70C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E70C0u;
    // 0x1e70c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CF870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF870u, 0x1E70C0u, 0x1E70C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E70C8u;
label_1e70c8:
    // 0x1e70c8: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x1E70C8u;
    {
        const bool branch_taken_0x1e70c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E70CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E70C8u;
        // 0x1e70cc: 0xa2400001  sb          $zero, 0x1($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e70c8) {
            ctx->pc = 0x1E7030u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e7030;
        }
    }
    ctx->pc = 0x1E70D0u;
label_1e70d0:
    // 0x1e70d0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1e70d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e70d4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1e70d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1e70d8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1e70d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e70dc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1e70dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e70e0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1e70e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e70e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1e70e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e70e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E70E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E70ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E70E8u;
        // 0x1e70ec: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E70E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E70F0u;
}
