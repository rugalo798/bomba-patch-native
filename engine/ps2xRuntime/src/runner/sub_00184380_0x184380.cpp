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

// Function: sub_00184380
// Address: 0x184380 - 0x184410
void sub_00184380_0x184380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184380_0x184380");
#endif

    switch (ctx->pc) {
        case 0x1843b0u: goto label_1843b0;
        case 0x1843ecu: goto label_1843ec;
        case 0x184400u: goto label_184400;
        default: break;
    }

    ctx->pc = 0x184380u;

    // 0x184380: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x184380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x184384: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x184384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x184388: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x184388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18438c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18438cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x184390: 0x8c42fb18  lw          $v0, -0x4E8($v0)
    ctx->pc = 0x184390u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFB18u));
    // 0x184394: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x184394u;
    {
        const bool branch_taken_0x184394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x184398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184394u;
        // 0x184398: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184394) {
            ctx->pc = 0x1843ECu;
            goto label_1843ec;
        }
    }
    ctx->pc = 0x18439Cu;
    // 0x18439c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x18439cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1843a0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1843A0u;
    {
        const bool branch_taken_0x1843a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1843a0) {
            ctx->pc = 0x1843ECu;
            goto label_1843ec;
        }
    }
    ctx->pc = 0x1843A8u;
    // 0x1843a8: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x1843A8u;
    SET_GPR_U32(ctx, 31, 0x1843B0u);
    ctx->pc = 0x1843ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1843A8u;
    // 0x1843ac: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x1843A8u, 0x1843B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1843B0u;
label_1843b0:
    // 0x1843b0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1843b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1843b4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1843b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1843b8: 0x8c44fb18  lw          $a0, -0x4E8($v0)
    ctx->pc = 0x1843b8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFB18u));
    // 0x1843bc: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1843bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1843c0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1843c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1843c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1843c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1843c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1843c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1843cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1843ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1843d0: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x1843d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1843d4: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1843d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1843d8: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1843d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1843dc: 0xe6020000  swc1        $f2, 0x0($s0)
    ctx->pc = 0x1843dcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1843e0: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x1843e0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x1843e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1843E4u;
    {
        const bool branch_taken_0x1843e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1843E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1843E4u;
        // 0x1843e8: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1843e4) {
            ctx->pc = 0x1843F0u;
            goto label_1843f0;
        }
    }
    ctx->pc = 0x1843ECu;
label_1843ec:
    // 0x1843ec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1843ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1843f0:
    // 0x1843f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1843f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1843f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1843f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1843f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1843F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1843FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1843F8u;
        // 0x1843fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1843F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184400u;
label_184400:
    // 0x184400: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184400u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184404: 0x3e00008  jr          $ra
    ctx->pc = 0x184404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x184408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184404u;
        // 0x184408: 0xac64fb18  sw          $a0, -0x4E8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294966040), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18440Cu;
    // 0x18440c: 0x0  nop
    ctx->pc = 0x18440cu;
    // NOP
    ctx->pc = 0x184410u;
}
