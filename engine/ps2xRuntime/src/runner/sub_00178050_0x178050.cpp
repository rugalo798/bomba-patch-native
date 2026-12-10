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

// Function: sub_00178050
// Address: 0x178050 - 0x1780b0
void sub_00178050_0x178050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00178050_0x178050");
#endif

    switch (ctx->pc) {
        case 0x178088u: goto label_178088;
        case 0x178098u: goto label_178098;
        default: break;
    }

    ctx->pc = 0x178050u;

    // 0x178050: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x178050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x178054: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x178054u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x178058: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x178058u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x17805c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x17805cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x178060: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x178060u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x178064: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x178064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x178068: 0x24630cd0  addiu       $v1, $v1, 0xCD0
    ctx->pc = 0x178068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3280));
    // 0x17806c: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x17806cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x178070: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x178070u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178074: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x178074u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x178078: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x178078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17807c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x17807cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178080: 0xc040f8e  jal         func_103E38
    ctx->pc = 0x178080u;
    SET_GPR_U32(ctx, 31, 0x178088u);
    ctx->pc = 0x178084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178080u;
    // 0x178084: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E38u, 0x178080u, 0x178088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178088u;
label_178088:
    // 0x178088: 0xc60d0004  lwc1        $f13, 0x4($s0)
    ctx->pc = 0x178088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x17808c: 0xc60e0008  lwc1        $f14, 0x8($s0)
    ctx->pc = 0x17808cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x178090: 0xc0494b0  jal         func_1252C0
    ctx->pc = 0x178090u;
    SET_GPR_U32(ctx, 31, 0x178098u);
    ctx->pc = 0x178094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178090u;
    // 0x178094: 0xc60c0000  lwc1        $f12, 0x0($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1252C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1252C0u, 0x178090u, 0x178098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178098u;
label_178098:
    // 0x178098: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x178098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17809c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17809cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1780a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1780A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1780A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1780A0u;
        // 0x1780a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1780A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1780A8u;
    // 0x1780a8: 0x0  nop
    ctx->pc = 0x1780a8u;
    // NOP
    // 0x1780ac: 0x0  nop
    ctx->pc = 0x1780acu;
    // NOP
    ctx->pc = 0x1780b0u;
}
