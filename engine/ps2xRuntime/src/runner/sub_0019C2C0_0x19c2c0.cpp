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

// Function: sub_0019C2C0
// Address: 0x19c2c0 - 0x19c3c0
void sub_0019C2C0_0x19c2c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019C2C0_0x19c2c0");
#endif

    switch (ctx->pc) {
        case 0x19c2f8u: goto label_19c2f8;
        case 0x19c300u: goto label_19c300;
        case 0x19c338u: goto label_19c338;
        case 0x19c344u: goto label_19c344;
        case 0x19c35cu: goto label_19c35c;
        case 0x19c378u: goto label_19c378;
        default: break;
    }

    ctx->pc = 0x19c2c0u;

    // 0x19c2c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x19c2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19c2c4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19c2c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x19c2c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19c2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19c2cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19c2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19c2d0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x19c2d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c2d4: 0x12400034  beqz        $s2, . + 4 + (0x34 << 2)
    ctx->pc = 0x19C2D4u;
    {
        const bool branch_taken_0x19c2d4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C2D4u;
        // 0x19c2d8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c2d4) {
            ctx->pc = 0x19C3A8u;
            goto label_19c3a8;
        }
    }
    ctx->pc = 0x19C2DCu;
    // 0x19c2dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19c2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c2e0: 0x10a30015  beq         $a1, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x19C2E0u;
    {
        const bool branch_taken_0x19c2e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x19c2e0) {
            ctx->pc = 0x19C338u;
            goto label_19c338;
        }
    }
    ctx->pc = 0x19C2E8u;
    // 0x19c2e8: 0x50a00003  beql        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x19C2E8u;
    {
        const bool branch_taken_0x19c2e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c2e8) {
            ctx->pc = 0x19C2ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19C2E8u;
            // 0x19c2ec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19C2F8u;
            goto label_19c2f8;
        }
    }
    ctx->pc = 0x19C2F0u;
    // 0x19c2f0: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x19C2F0u;
    {
        const bool branch_taken_0x19c2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c2f0) {
            ctx->pc = 0x19C3A8u;
            goto label_19c3a8;
        }
    }
    ctx->pc = 0x19C2F8u;
label_19c2f8:
    // 0x19c2f8: 0xc066c94  jal         func_19B250
    ctx->pc = 0x19C2F8u;
    SET_GPR_U32(ctx, 31, 0x19C300u);
    ctx->pc = 0x19C2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C2F8u;
    // 0x19c2fc: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B250u, 0x19C2F8u, 0x19C300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C300u;
label_19c300:
    // 0x19c300: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x19c300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19c304: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x19c304u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x19c308: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x19c308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19c30c: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x19c30cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x19c310: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x19c310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19c314: 0x2a0300eb  slti        $v1, $s0, 0xEB
    ctx->pc = 0x19c314u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)235) ? 1 : 0);
    // 0x19c318: 0xe6420000  swc1        $f2, 0x0($s2)
    ctx->pc = 0x19c318u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x19c31c: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x19c31cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x19c320: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x19c320u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x19c324: 0xae44000c  sw          $a0, 0xC($s2)
    ctx->pc = 0x19c324u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 4));
    // 0x19c328: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x19C328u;
    {
        const bool branch_taken_0x19c328 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C328u;
        // 0x19c32c: 0x26520030  addiu       $s2, $s2, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c328) {
            ctx->pc = 0x19C2F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19c2f8;
        }
    }
    ctx->pc = 0x19C330u;
    // 0x19c330: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x19C330u;
    {
        const bool branch_taken_0x19c330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c330) {
            ctx->pc = 0x19C3A8u;
            goto label_19c3a8;
        }
    }
    ctx->pc = 0x19C338u;
label_19c338:
    // 0x19c338: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x19c338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x19c33c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x19c33cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c340: 0x9451ec10  lhu         $s1, -0x13F0($v0)
    ctx->pc = 0x19c340u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)FAST_READ16(0x3AEC10u));
label_19c344:
    // 0x19c344: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x19c344u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x19c348: 0x28620011  slti        $v0, $v1, 0x11
    ctx->pc = 0x19c348u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x19c34c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19C34Cu;
    {
        const bool branch_taken_0x19c34c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19c34c) {
            ctx->pc = 0x19C35Cu;
            goto label_19c35c;
        }
    }
    ctx->pc = 0x19C354u;
    // 0x19c354: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x19C354u;
    {
        const bool branch_taken_0x19c354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C354u;
        // 0x19c358: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c354) {
            ctx->pc = 0x19C370u;
            goto label_19c370;
        }
    }
    ctx->pc = 0x19C35Cu;
label_19c35c:
    // 0x19c35c: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x19c35cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x19c360: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x19c360u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x19c364: 0x2442ec10  addiu       $v0, $v0, -0x13F0
    ctx->pc = 0x19c364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962192));
    // 0x19c368: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19c368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19c36c: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x19c36cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_19c370:
    // 0x19c370: 0xc066c94  jal         func_19B250
    ctx->pc = 0x19C370u;
    SET_GPR_U32(ctx, 31, 0x19C378u);
    ctx->pc = 0x19B250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B250u, 0x19C370u, 0x19C378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C378u;
label_19c378:
    // 0x19c378: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x19c378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19c37c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x19c37cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x19c380: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x19c380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19c384: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x19c384u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x19c388: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x19c388u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19c38c: 0x2a030011  slti        $v1, $s0, 0x11
    ctx->pc = 0x19c38cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x19c390: 0xe6420000  swc1        $f2, 0x0($s2)
    ctx->pc = 0x19c390u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x19c394: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x19c394u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x19c398: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x19c398u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x19c39c: 0xae44000c  sw          $a0, 0xC($s2)
    ctx->pc = 0x19c39cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 4));
    // 0x19c3a0: 0x1460ffe8  bnez        $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x19C3A0u;
    {
        const bool branch_taken_0x19c3a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C3A0u;
        // 0x19c3a4: 0x26520030  addiu       $s2, $s2, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c3a0) {
            ctx->pc = 0x19C344u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19c344;
        }
    }
    ctx->pc = 0x19C3A8u;
label_19c3a8:
    // 0x19c3a8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19c3a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19c3ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19c3acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19c3b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19c3b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19c3b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19c3b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c3b8: 0x3e00008  jr          $ra
    ctx->pc = 0x19C3B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C3B8u;
        // 0x19c3bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C3B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C3C0u;
}
