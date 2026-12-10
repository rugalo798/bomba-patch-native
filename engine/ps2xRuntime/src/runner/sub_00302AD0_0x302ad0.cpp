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

// Function: sub_00302AD0
// Address: 0x302ad0 - 0x302b30
void sub_00302AD0_0x302ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00302AD0_0x302ad0");
#endif

    switch (ctx->pc) {
        case 0x302aecu: goto label_302aec;
        case 0x302b08u: goto label_302b08;
        case 0x302b14u: goto label_302b14;
        default: break;
    }

    ctx->pc = 0x302ad0u;

    // 0x302ad0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x302ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x302ad4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x302ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x302ad8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x302ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x302adc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x302adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x302ae0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x302ae0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302ae4: 0xc0c5c9c  jal         func_317270
    ctx->pc = 0x302AE4u;
    SET_GPR_U32(ctx, 31, 0x302AECu);
    ctx->pc = 0x302AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302AE4u;
    // 0x302ae8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317270u, 0x302AE4u, 0x302AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302AECu;
label_302aec:
    // 0x302aec: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x302aecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x302af0: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x302af0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x302af4: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x302af4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x302af8: 0x24a528b0  addiu       $a1, $a1, 0x28B0
    ctx->pc = 0x302af8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10416));
    // 0x302afc: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x302afcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x302b00: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x302B00u;
    SET_GPR_U32(ctx, 31, 0x302B08u);
    ctx->pc = 0x302B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302B00u;
    // 0x302b04: 0x24e72620  addiu       $a3, $a3, 0x2620 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x302B00u, 0x302B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302B08u;
label_302b08:
    // 0x302b08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x302b08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302b0c: 0xc0c71b8  jal         func_31C6E0
    ctx->pc = 0x302B0Cu;
    SET_GPR_U32(ctx, 31, 0x302B14u);
    ctx->pc = 0x302B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302B0Cu;
    // 0x302b10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6E0u, 0x302B0Cu, 0x302B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302B14u;
label_302b14:
    // 0x302b14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x302b14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x302b18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x302b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x302b1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x302b1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x302b20: 0x3e00008  jr          $ra
    ctx->pc = 0x302B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x302B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302B20u;
        // 0x302b24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302B20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x302B28u;
    // 0x302b28: 0x0  nop
    ctx->pc = 0x302b28u;
    // NOP
    // 0x302b2c: 0x0  nop
    ctx->pc = 0x302b2cu;
    // NOP
    ctx->pc = 0x302b30u;
}
