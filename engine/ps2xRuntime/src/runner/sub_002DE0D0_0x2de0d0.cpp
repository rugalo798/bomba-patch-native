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

// Function: sub_002DE0D0
// Address: 0x2de0d0 - 0x2de1f0
void sub_002DE0D0_0x2de0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DE0D0_0x2de0d0");
#endif

    switch (ctx->pc) {
        case 0x2de110u: goto label_2de110;
        case 0x2de11cu: goto label_2de11c;
        case 0x2de128u: goto label_2de128;
        case 0x2de144u: goto label_2de144;
        case 0x2de1c0u: goto label_2de1c0;
        case 0x2de1c8u: goto label_2de1c8;
        case 0x2de1d4u: goto label_2de1d4;
        case 0x2de1dcu: goto label_2de1dc;
        default: break;
    }

    ctx->pc = 0x2de0d0u;

    // 0x2de0d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2de0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2de0d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2de0d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2de0d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2de0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2de0dc: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x2de0dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2de0e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2de0e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2de0e4: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x2de0e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2de0e8: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x2de0e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2de0ec: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x2de0ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2de0f0: 0xe7a30020  swc1        $f3, 0x20($sp)
    ctx->pc = 0x2de0f0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x2de0f4: 0xe7a20024  swc1        $f2, 0x24($sp)
    ctx->pc = 0x2de0f4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x2de0f8: 0xe7a10028  swc1        $f1, 0x28($sp)
    ctx->pc = 0x2de0f8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x2de0fc: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2DE0FCu;
    {
        const bool branch_taken_0x2de0fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE0FCu;
        // 0x2de100: 0xe7a0002c  swc1        $f0, 0x2C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de0fc) {
            ctx->pc = 0x2DE144u;
            goto label_2de144;
        }
    }
    ctx->pc = 0x2DE104u;
    // 0x2de104: 0x8e0209fc  lw          $v0, 0x9FC($s0)
    ctx->pc = 0x2de104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2556)));
    // 0x2de108: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2DE108u;
    {
        const bool branch_taken_0x2de108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de108) {
            ctx->pc = 0x2DE128u;
            goto label_2de128;
        }
    }
    ctx->pc = 0x2DE110u;
label_2de110:
    // 0x2de110: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x2de110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x2de114: 0xc0b684c  jal         func_2DA130
    ctx->pc = 0x2DE114u;
    SET_GPR_U32(ctx, 31, 0x2DE11Cu);
    ctx->pc = 0x2DE118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE114u;
    // 0x2de118: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DA130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DA130u, 0x2DE114u, 0x2DE11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE11Cu;
label_2de11c:
    // 0x2de11c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2de11cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2de120: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2DE120u;
    {
        const bool branch_taken_0x2de120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE120u;
        // 0x2de124: 0xa2030001  sb          $v1, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de120) {
            ctx->pc = 0x2DE144u;
            goto label_2de144;
        }
    }
    ctx->pc = 0x2DE128u;
label_2de128:
    // 0x2de128: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x2de128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2de12c: 0x3c0240c0  lui         $v0, 0x40C0
    ctx->pc = 0x2de12cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
    // 0x2de130: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2de130u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2de134: 0x0  nop
    ctx->pc = 0x2de134u;
    // NOP
    // 0x2de138: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2de138u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2de13c: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x2DE13Cu;
    {
        const bool branch_taken_0x2de13c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE13Cu;
        // 0x2de140: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de13c) {
            ctx->pc = 0x2DE110u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2de110;
        }
    }
    ctx->pc = 0x2DE144u;
label_2de144:
    // 0x2de144: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2de144u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2de148: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2de148u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2de14c: 0x3e00008  jr          $ra
    ctx->pc = 0x2DE14Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DE150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE14Cu;
        // 0x2de150: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE14Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DE154u;
    // 0x2de154: 0x0  nop
    ctx->pc = 0x2de154u;
    // NOP
    // 0x2de158: 0x0  nop
    ctx->pc = 0x2de158u;
    // NOP
    // 0x2de15c: 0x0  nop
    ctx->pc = 0x2de15cu;
    // NOP
    // 0x2de160: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2DE160u;
    {
        const bool branch_taken_0x2de160 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de160) {
            ctx->pc = 0x2DE16Cu;
            goto label_2de16c;
        }
    }
    ctx->pc = 0x2DE168u;
    // 0x2de168: 0xa0850003  sb          $a1, 0x3($a0)
    ctx->pc = 0x2de168u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 5));
label_2de16c:
    // 0x2de16c: 0x3e00008  jr          $ra
    ctx->pc = 0x2DE16Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE16Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DE174u;
    // 0x2de174: 0x0  nop
    ctx->pc = 0x2de174u;
    // NOP
    // 0x2de178: 0x0  nop
    ctx->pc = 0x2de178u;
    // NOP
    // 0x2de17c: 0x0  nop
    ctx->pc = 0x2de17cu;
    // NOP
    // 0x2de180: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2de180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2de184: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2de184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2de188: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2de188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2de18c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2de18cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2de190: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2de190u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2de194: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x2DE194u;
    {
        const bool branch_taken_0x2de194 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE194u;
        // 0x2de198: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de194) {
            ctx->pc = 0x2DE1DCu;
            goto label_2de1dc;
        }
    }
    ctx->pc = 0x2DE19Cu;
    // 0x2de19c: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x2de19cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2de1a0: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2DE1A0u;
    {
        const bool branch_taken_0x2de1a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de1a0) {
            ctx->pc = 0x2DE1C8u;
            goto label_2de1c8;
        }
    }
    ctx->pc = 0x2DE1A8u;
    // 0x2de1a8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2de1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2de1ac: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2DE1ACu;
    {
        const bool branch_taken_0x2de1ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2de1ac) {
            ctx->pc = 0x2DE1C8u;
            goto label_2de1c8;
        }
    }
    ctx->pc = 0x2DE1B4u;
    // 0x2de1b4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2de1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2de1b8: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DE1B8u;
    {
        const bool branch_taken_0x2de1b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2de1b8) {
            ctx->pc = 0x2DE1C8u;
            goto label_2de1c8;
        }
    }
    ctx->pc = 0x2DE1C0u;
label_2de1c0:
    // 0x2de1c0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2DE1C0u;
    {
        const bool branch_taken_0x2de1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE1C0u;
        // 0x2de1c4: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de1c0) {
            ctx->pc = 0x2DE1E0u;
            goto label_2de1e0;
        }
    }
    ctx->pc = 0x2DE1C8u;
label_2de1c8:
    // 0x2de1c8: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x2de1c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x2de1cc: 0xc0b6950  jal         func_2DA540
    ctx->pc = 0x2DE1CCu;
    SET_GPR_U32(ctx, 31, 0x2DE1D4u);
    ctx->pc = 0x2DE1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE1CCu;
    // 0x2de1d0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DA540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DA540u, 0x2DE1CCu, 0x2DE1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE1D4u;
label_2de1d4:
    // 0x2de1d4: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x2DE1D4u;
    {
        const bool branch_taken_0x2de1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE1D4u;
        // 0x2de1d8: 0xa2300006  sb          $s0, 0x6($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de1d4) {
            ctx->pc = 0x2DE1C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2de1c0;
        }
    }
    ctx->pc = 0x2DE1DCu;
label_2de1dc:
    // 0x2de1dc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2de1dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2de1e0:
    // 0x2de1e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2de1e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2de1e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2de1e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2de1e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2DE1E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DE1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE1E8u;
        // 0x2de1ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE1E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DE1F0u;
}
