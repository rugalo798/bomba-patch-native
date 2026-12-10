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

// Function: sub_00311A90
// Address: 0x311a90 - 0x311b20
void sub_00311A90_0x311a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00311A90_0x311a90");
#endif

    switch (ctx->pc) {
        case 0x311ab4u: goto label_311ab4;
        case 0x311ac0u: goto label_311ac0;
        case 0x311ae8u: goto label_311ae8;
        case 0x311af4u: goto label_311af4;
        case 0x311b0cu: goto label_311b0c;
        default: break;
    }

    ctx->pc = 0x311a90u;

    // 0x311a90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x311a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x311a94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x311a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x311a98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x311a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x311a9c: 0x8c82003c  lw          $v0, 0x3C($a0)
    ctx->pc = 0x311a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x311aa0: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x311aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x311aa4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x311AA4u;
    {
        const bool branch_taken_0x311aa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x311AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311AA4u;
        // 0x311aa8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311aa4) {
            ctx->pc = 0x311AB4u;
            goto label_311ab4;
        }
    }
    ctx->pc = 0x311AACu;
    // 0x311aac: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x311AACu;
    {
        const bool branch_taken_0x311aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x311AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311AACu;
        // 0x311ab0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311aac) {
            ctx->pc = 0x311B10u;
            goto label_311b10;
        }
    }
    ctx->pc = 0x311AB4u;
label_311ab4:
    // 0x311ab4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x311ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x311ab8: 0xc0c706c  jal         func_31C1B0
    ctx->pc = 0x311AB8u;
    SET_GPR_U32(ctx, 31, 0x311AC0u);
    ctx->pc = 0x311ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311AB8u;
    // 0x311abc: 0x3444000b  ori         $a0, $v0, 0xB (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C1B0u, 0x311AB8u, 0x311AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311AC0u;
label_311ac0:
    // 0x311ac0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x311AC0u;
    {
        const bool branch_taken_0x311ac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x311ac0) {
            ctx->pc = 0x311AF4u;
            goto label_311af4;
        }
    }
    ctx->pc = 0x311AC8u;
    // 0x311ac8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x311ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x311acc: 0x3c050031  lui         $a1, 0x31
    ctx->pc = 0x311accu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49 << 16));
    // 0x311ad0: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x311ad0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x311ad4: 0x24a50ff0  addiu       $a1, $a1, 0xFF0
    ctx->pc = 0x311ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4080));
    // 0x311ad8: 0x3444000b  ori         $a0, $v0, 0xB
    ctx->pc = 0x311ad8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11);
    // 0x311adc: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x311adcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x311ae0: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x311AE0u;
    SET_GPR_U32(ctx, 31, 0x311AE8u);
    ctx->pc = 0x311AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311AE0u;
    // 0x311ae4: 0x24e72810  addiu       $a3, $a3, 0x2810 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x311AE0u, 0x311AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311AE8u;
label_311ae8:
    // 0x311ae8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x311ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311aec: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x311AECu;
    SET_GPR_U32(ctx, 31, 0x311AF4u);
    ctx->pc = 0x311AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311AECu;
    // 0x311af0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x311AECu, 0x311AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311AF4u;
label_311af4:
    // 0x311af4: 0x3c050031  lui         $a1, 0x31
    ctx->pc = 0x311af4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49 << 16));
    // 0x311af8: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x311af8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x311afc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x311afcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311b00: 0x24a51b20  addiu       $a1, $a1, 0x1B20
    ctx->pc = 0x311b00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6944));
    // 0x311b04: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x311B04u;
    SET_GPR_U32(ctx, 31, 0x311B0Cu);
    ctx->pc = 0x311B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311B04u;
    // 0x311b08: 0x24c62810  addiu       $a2, $a2, 0x2810 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x311B04u, 0x311B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311B0Cu;
label_311b0c:
    // 0x311b0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x311b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_311b10:
    // 0x311b10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x311b10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x311b14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x311b14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x311b18: 0x3e00008  jr          $ra
    ctx->pc = 0x311B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x311B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311B18u;
        // 0x311b1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x311B18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x311B20u;
}
