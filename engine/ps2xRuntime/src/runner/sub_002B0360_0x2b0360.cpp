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

// Function: sub_002B0360
// Address: 0x2b0360 - 0x2b0410
void sub_002B0360_0x2b0360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B0360_0x2b0360");
#endif

    switch (ctx->pc) {
        case 0x2b03acu: goto label_2b03ac;
        case 0x2b03b4u: goto label_2b03b4;
        case 0x2b03bcu: goto label_2b03bc;
        case 0x2b03d8u: goto label_2b03d8;
        case 0x2b03e0u: goto label_2b03e0;
        case 0x2b03e8u: goto label_2b03e8;
        case 0x2b03f8u: goto label_2b03f8;
        default: break;
    }

    ctx->pc = 0x2b0360u;

    // 0x2b0360: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2b0360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2b0364: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b0364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b0368: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2b0368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2b036c: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x2b036cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2b0370: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b0370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b0374: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b0374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b0378: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b0378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b037c: 0xa382a013  sb          $v0, -0x5FED($gp)
    ctx->pc = 0x2b037cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b0380: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2b0380u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0384: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2b0384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2b0388: 0xa386a010  sb          $a2, -0x5FF0($gp)
    ctx->pc = 0x2b0388u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942736), (uint8_t)GPR_U32(ctx, 6));
    // 0x2b038c: 0x2442b090  addiu       $v0, $v0, -0x4F70
    ctx->pc = 0x2b038cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946960));
    // 0x2b0390: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2b0390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b0394: 0x8c720000  lw          $s2, 0x0($v1)
    ctx->pc = 0x2b0394u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b0398: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x2b0398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2b039c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B039Cu;
    {
        const bool branch_taken_0x2b039c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B03A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B039Cu;
        // 0x2b03a0: 0xa384a012  sb          $a0, -0x5FEE($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b039c) {
            ctx->pc = 0x2B03B4u;
            goto label_2b03b4;
        }
    }
    ctx->pc = 0x2B03A4u;
    // 0x2b03a4: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2B03A4u;
    SET_GPR_U32(ctx, 31, 0x2B03ACu);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B03A4u, 0x2B03ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B03ACu;
label_2b03ac:
    // 0x2b03ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B03ACu;
    {
        const bool branch_taken_0x2b03ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B03B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B03ACu;
        // 0x2b03b0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b03ac) {
            ctx->pc = 0x2B03C0u;
            goto label_2b03c0;
        }
    }
    ctx->pc = 0x2B03B4u;
label_2b03b4:
    // 0x2b03b4: 0xc2ff3bc  jal         func_BFCEF0
    ctx->pc = 0x2B03B4u;
    SET_GPR_U32(ctx, 31, 0x2B03BCu);
    ctx->pc = 0xBFCEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFCEF0u, 0x2B03B4u, 0x2B03BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B03BCu;
label_2b03bc:
    // 0x2b03bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b03bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b03c0:
    // 0x2b03c0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x2b03c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2b03c4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b03c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b03c8: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B03C8u;
    {
        const bool branch_taken_0x2b03c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b03c8) {
            ctx->pc = 0x2B03CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B03C8u;
            // 0x2b03cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B03E0u;
            goto label_2b03e0;
        }
    }
    ctx->pc = 0x2B03D0u;
    // 0x2b03d0: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x2B03D0u;
    SET_GPR_U32(ctx, 31, 0x2B03D8u);
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2B03D0u, 0x2B03D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B03D8u;
label_2b03d8:
    // 0x2b03d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B03D8u;
    {
        const bool branch_taken_0x2b03d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B03DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B03D8u;
        // 0x2b03dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b03d8) {
            ctx->pc = 0x2B03ECu;
            goto label_2b03ec;
        }
    }
    ctx->pc = 0x2B03E0u;
label_2b03e0:
    // 0x2b03e0: 0xc2ff3bc  jal         func_BFCEF0
    ctx->pc = 0x2B03E0u;
    SET_GPR_U32(ctx, 31, 0x2B03E8u);
    ctx->pc = 0xBFCEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFCEF0u, 0x2B03E0u, 0x2B03E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B03E8u;
label_2b03e8:
    // 0x2b03e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2b03e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2b03ec:
    // 0x2b03ec: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2b03ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b03f0: 0xc2f737c  jal         func_BDCDF0
    ctx->pc = 0x2B03F0u;
    SET_GPR_U32(ctx, 31, 0x2B03F8u);
    ctx->pc = 0x2B03F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B03F0u;
    // 0x2b03f4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCDF0u, 0x2B03F0u, 0x2B03F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B03F8u;
label_2b03f8:
    // 0x2b03f8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2b03f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b03fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b03fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b0400: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b0400u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b0404: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b0404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b0408: 0x3e00008  jr          $ra
    ctx->pc = 0x2B0408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B040Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0408u;
        // 0x2b040c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B0410u;
}
