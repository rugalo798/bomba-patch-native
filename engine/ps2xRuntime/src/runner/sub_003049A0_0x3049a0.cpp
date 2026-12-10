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

// Function: sub_003049A0
// Address: 0x3049a0 - 0x304a20
void sub_003049A0_0x3049a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003049A0_0x3049a0");
#endif

    switch (ctx->pc) {
        case 0x3049d8u: goto label_3049d8;
        case 0x3049e4u: goto label_3049e4;
        case 0x304a00u: goto label_304a00;
        case 0x304a0cu: goto label_304a0c;
        default: break;
    }

    ctx->pc = 0x3049a0u;

    // 0x3049a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3049a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3049a4: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x3049a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x3049a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3049a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3049ac: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x3049acu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x3049b0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3049b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3049b4: 0x24a54850  addiu       $a1, $a1, 0x4850
    ctx->pc = 0x3049b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18512));
    // 0x3049b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3049b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3049bc: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x3049bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3049c0: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x3049c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x3049c4: 0x24e72628  addiu       $a3, $a3, 0x2628
    ctx->pc = 0x3049c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9768));
    // 0x3049c8: 0xa380a154  sb          $zero, -0x5EAC($gp)
    ctx->pc = 0x3049c8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943060), (uint8_t)GPR_U32(ctx, 0));
    // 0x3049cc: 0xa380a150  sb          $zero, -0x5EB0($gp)
    ctx->pc = 0x3049ccu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943056), (uint8_t)GPR_U32(ctx, 0));
    // 0x3049d0: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x3049D0u;
    SET_GPR_U32(ctx, 31, 0x3049D8u);
    ctx->pc = 0x3049D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3049D0u;
    // 0x3049d4: 0xa380a151  sb          $zero, -0x5EAF($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943057), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x3049D0u, 0x3049D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3049D8u;
label_3049d8:
    // 0x3049d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3049d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3049dc: 0xc0c71b8  jal         func_31C6E0
    ctx->pc = 0x3049DCu;
    SET_GPR_U32(ctx, 31, 0x3049E4u);
    ctx->pc = 0x3049E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3049DCu;
    // 0x3049e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6E0u, 0x3049DCu, 0x3049E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3049E4u;
label_3049e4:
    // 0x3049e4: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x3049e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x3049e8: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x3049e8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x3049ec: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x3049ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3049f0: 0x24a545c0  addiu       $a1, $a1, 0x45C0
    ctx->pc = 0x3049f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17856));
    // 0x3049f4: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x3049f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3049f8: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x3049F8u;
    SET_GPR_U32(ctx, 31, 0x304A00u);
    ctx->pc = 0x3049FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3049F8u;
    // 0x3049fc: 0x24e72628  addiu       $a3, $a3, 0x2628 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x3049F8u, 0x304A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304A00u;
label_304a00:
    // 0x304a00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x304a00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304a04: 0xc0c71b8  jal         func_31C6E0
    ctx->pc = 0x304A04u;
    SET_GPR_U32(ctx, 31, 0x304A0Cu);
    ctx->pc = 0x304A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304A04u;
    // 0x304a08: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6E0u, 0x304A04u, 0x304A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304A0Cu;
label_304a0c:
    // 0x304a0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x304a0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x304a10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x304a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x304a14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x304a14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x304a18: 0x3e00008  jr          $ra
    ctx->pc = 0x304A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x304A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304A18u;
        // 0x304a1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x304A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x304A20u;
}
