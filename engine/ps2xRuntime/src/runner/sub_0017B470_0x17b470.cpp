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

// Function: sub_0017B470
// Address: 0x17b470 - 0x17b510
void sub_0017B470_0x17b470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017B470_0x17b470");
#endif

    switch (ctx->pc) {
        case 0x17b4a4u: goto label_17b4a4;
        case 0x17b4b4u: goto label_17b4b4;
        case 0x17b4b8u: goto label_17b4b8;
        case 0x17b4c0u: goto label_17b4c0;
        case 0x17b4c8u: goto label_17b4c8;
        case 0x17b4d0u: goto label_17b4d0;
        case 0x17b4ecu: goto label_17b4ec;
        case 0x17b4f4u: goto label_17b4f4;
        default: break;
    }

    ctx->pc = 0x17b470u;

    // 0x17b470: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x17b470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x17b474: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x17b474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17b478: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x17b478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x17b47c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17b47cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17b480: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17b480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17b484: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x17b484u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b488: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17b488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17b48c: 0x8c900060  lw          $s0, 0x60($a0)
    ctx->pc = 0x17b48cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x17b490: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x17b490u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x17b494: 0x1045000c  beq         $v0, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x17B494u;
    {
        const bool branch_taken_0x17b494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x17B498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B494u;
        // 0x17b498: 0x26110020  addiu       $s1, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b494) {
            ctx->pc = 0x17B4C8u;
            goto label_17b4c8;
        }
    }
    ctx->pc = 0x17B49Cu;
    // 0x17b49c: 0xc05ea64  jal         func_17A990
    ctx->pc = 0x17B49Cu;
    SET_GPR_U32(ctx, 31, 0x17B4A4u);
    ctx->pc = 0x17B4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B49Cu;
    // 0x17b4a0: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A990u, 0x17B49Cu, 0x17B4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B4A4u;
label_17b4a4:
    // 0x17b4a4: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x17b4a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x17b4a8: 0x8e440064  lw          $a0, 0x64($s2)
    ctx->pc = 0x17b4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
    // 0x17b4ac: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x17B4ACu;
    SET_GPR_U32(ctx, 31, 0x17B4B4u);
    ctx->pc = 0x17B4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B4ACu;
    // 0x17b4b0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x17B4ACu, 0x17B4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B4B4u;
label_17b4b4:
    // 0x17b4b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x17b4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_17b4b8:
    // 0x17b4b8: 0xc05ea40  jal         func_17A900
    ctx->pc = 0x17B4B8u;
    SET_GPR_U32(ctx, 31, 0x17B4C0u);
    ctx->pc = 0x17B4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B4B8u;
    // 0x17b4bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A900u, 0x17B4B8u, 0x17B4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B4C0u;
label_17b4c0:
    // 0x17b4c0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x17B4C0u;
    {
        const bool branch_taken_0x17b4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17B4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B4C0u;
        // 0x17b4c4: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b4c0) {
            ctx->pc = 0x17B4F4u;
            goto label_17b4f4;
        }
    }
    ctx->pc = 0x17B4C8u;
label_17b4c8:
    // 0x17b4c8: 0xc05ea64  jal         func_17A990
    ctx->pc = 0x17B4C8u;
    SET_GPR_U32(ctx, 31, 0x17B4D0u);
    ctx->pc = 0x17B4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B4C8u;
    // 0x17b4cc: 0x8e060008  lw          $a2, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A990u, 0x17B4C8u, 0x17B4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B4D0u;
label_17b4d0:
    // 0x17b4d0: 0x8e450064  lw          $a1, 0x64($s2)
    ctx->pc = 0x17b4d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
    // 0x17b4d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x17b4d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b4d8: 0x9e020008  lwu         $v0, 0x8($s0)
    ctx->pc = 0x17b4d8u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x17b4dc: 0xffa20048  sd          $v0, 0x48($sp)
    ctx->pc = 0x17b4dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 2));
    // 0x17b4e0: 0x9e060004  lwu         $a2, 0x4($s0)
    ctx->pc = 0x17b4e0u;
    SET_GPR_ZE32(ctx, 6, READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x17b4e4: 0xc051864  jal         func_146190
    ctx->pc = 0x17B4E4u;
    SET_GPR_U32(ctx, 31, 0x17B4ECu);
    ctx->pc = 0x17B4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B4E4u;
    // 0x17b4e8: 0x27a70048  addiu       $a3, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146190u, 0x17B4E4u, 0x17B4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B4ECu;
label_17b4ec:
    // 0x17b4ec: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x17B4ECu;
    {
        const bool branch_taken_0x17b4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17B4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B4ECu;
        // 0x17b4f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b4ec) {
            ctx->pc = 0x17B4B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17b4b8;
        }
    }
    ctx->pc = 0x17B4F4u;
label_17b4f4:
    // 0x17b4f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17b4f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17b4f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17b4f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17b4fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17b4fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17b500: 0x3e00008  jr          $ra
    ctx->pc = 0x17B500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17B504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B500u;
        // 0x17b504: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B508u;
    // 0x17b508: 0x0  nop
    ctx->pc = 0x17b508u;
    // NOP
    // 0x17b50c: 0x0  nop
    ctx->pc = 0x17b50cu;
    // NOP
    ctx->pc = 0x17b510u;
}
