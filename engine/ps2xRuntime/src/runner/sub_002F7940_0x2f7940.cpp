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

// Function: sub_002F7940
// Address: 0x2f7940 - 0x2f7a20
void sub_002F7940_0x2f7940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F7940_0x2f7940");
#endif

    switch (ctx->pc) {
        case 0x2f7958u: goto label_2f7958;
        case 0x2f7964u: goto label_2f7964;
        case 0x2f7974u: goto label_2f7974;
        case 0x2f7984u: goto label_2f7984;
        case 0x2f798cu: goto label_2f798c;
        case 0x2f799cu: goto label_2f799c;
        case 0x2f79a4u: goto label_2f79a4;
        case 0x2f79b4u: goto label_2f79b4;
        case 0x2f79bcu: goto label_2f79bc;
        case 0x2f79ccu: goto label_2f79cc;
        case 0x2f79e4u: goto label_2f79e4;
        case 0x2f79ecu: goto label_2f79ec;
        case 0x2f7a04u: goto label_2f7a04;
        default: break;
    }

    ctx->pc = 0x2f7940u;

    // 0x2f7940: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2f7940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2f7944: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f7944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f7948: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f7948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f794c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f794cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7950: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x2F7950u;
    SET_GPR_U32(ctx, 31, 0x2F7958u);
    ctx->pc = 0x2F7954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7950u;
    // 0x2f7954: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x2F7950u, 0x2F7958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7958u;
label_2f7958:
    // 0x2f7958: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2F7958u;
    {
        const bool branch_taken_0x2f7958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f7958) {
            ctx->pc = 0x2F7984u;
            goto label_2f7984;
        }
    }
    ctx->pc = 0x2F7960u;
    // 0x2f7960: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f7960u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f7964:
    // 0x2f7964: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2F7964u;
    {
        const bool branch_taken_0x2f7964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f7964) {
            ctx->pc = 0x2F79CCu;
            goto label_2f79cc;
        }
    }
    ctx->pc = 0x2F796Cu;
    // 0x2f796c: 0xc0c5afc  jal         func_316BF0
    ctx->pc = 0x2F796Cu;
    SET_GPR_U32(ctx, 31, 0x2F7974u);
    ctx->pc = 0x316BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316BF0u, 0x2F796Cu, 0x2F7974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7974u;
label_2f7974:
    // 0x2f7974: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x2F7974u;
    {
        const bool branch_taken_0x2f7974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f7974) {
            ctx->pc = 0x2F79ECu;
            goto label_2f79ec;
        }
    }
    ctx->pc = 0x2F797Cu;
    // 0x2f797c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2F797Cu;
    {
        const bool branch_taken_0x2f797c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F7980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F797Cu;
        // 0x2f7980: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f797c) {
            ctx->pc = 0x2F7A08u;
            goto label_2f7a08;
        }
    }
    ctx->pc = 0x2F7984u;
label_2f7984:
    // 0x2f7984: 0xc0bcf40  jal         func_2F3D00
    ctx->pc = 0x2F7984u;
    SET_GPR_U32(ctx, 31, 0x2F798Cu);
    ctx->pc = 0x2F3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3D00u, 0x2F7984u, 0x2F798Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F798Cu;
label_2f798c:
    // 0x2f798c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F798Cu;
    {
        const bool branch_taken_0x2f798c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f798c) {
            ctx->pc = 0x2F799Cu;
            goto label_2f799c;
        }
    }
    ctx->pc = 0x2F7994u;
    // 0x2f7994: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2F7994u;
    {
        const bool branch_taken_0x2f7994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F7998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7994u;
        // 0x2f7998: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7994) {
            ctx->pc = 0x2F7964u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f7964;
        }
    }
    ctx->pc = 0x2F799Cu;
label_2f799c:
    // 0x2f799c: 0xc0bc978  jal         func_2F25E0
    ctx->pc = 0x2F799Cu;
    SET_GPR_U32(ctx, 31, 0x2F79A4u);
    ctx->pc = 0x2F25E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F25E0u, 0x2F799Cu, 0x2F79A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F79A4u;
label_2f79a4:
    // 0x2f79a4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F79A4u;
    {
        const bool branch_taken_0x2f79a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f79a4) {
            ctx->pc = 0x2F79A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F79A4u;
            // 0x2f79a8: 0x27a4002f  addiu       $a0, $sp, 0x2F (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 47));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F79B4u;
            goto label_2f79b4;
        }
    }
    ctx->pc = 0x2F79ACu;
    // 0x2f79ac: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x2F79ACu;
    {
        const bool branch_taken_0x2f79ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F79B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F79ACu;
        // 0x2f79b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f79ac) {
            ctx->pc = 0x2F7964u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f7964;
        }
    }
    ctx->pc = 0x2F79B4u;
label_2f79b4:
    // 0x2f79b4: 0xc0bcef0  jal         func_2F3BC0
    ctx->pc = 0x2F79B4u;
    SET_GPR_U32(ctx, 31, 0x2F79BCu);
    ctx->pc = 0x2F3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3BC0u, 0x2F79B4u, 0x2F79BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F79BCu;
label_2f79bc:
    // 0x2f79bc: 0x5040ffe9  beql        $v0, $zero, . + 4 + (-0x17 << 2)
    ctx->pc = 0x2F79BCu;
    {
        const bool branch_taken_0x2f79bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f79bc) {
            ctx->pc = 0x2F79C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F79BCu;
            // 0x2f79c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F7964u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f7964;
        }
    }
    ctx->pc = 0x2F79C4u;
    // 0x2f79c4: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x2F79C4u;
    {
        const bool branch_taken_0x2f79c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F79C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F79C4u;
        // 0x2f79c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f79c4) {
            ctx->pc = 0x2F7964u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f7964;
        }
    }
    ctx->pc = 0x2F79CCu;
label_2f79cc:
    // 0x2f79cc: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2f79ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2f79d0: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x2f79d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x2f79d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f79d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f79d8: 0x24a57900  addiu       $a1, $a1, 0x7900
    ctx->pc = 0x2f79d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30976));
    // 0x2f79dc: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x2F79DCu;
    SET_GPR_U32(ctx, 31, 0x2F79E4u);
    ctx->pc = 0x2F79E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F79DCu;
    // 0x2f79e0: 0x24c62560  addiu       $a2, $a2, 0x2560 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x2F79DCu, 0x2F79E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F79E4u;
label_2f79e4:
    // 0x2f79e4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2F79E4u;
    {
        const bool branch_taken_0x2f79e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F79E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F79E4u;
        // 0x2f79e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f79e4) {
            ctx->pc = 0x2F7A08u;
            goto label_2f7a08;
        }
    }
    ctx->pc = 0x2F79ECu;
label_2f79ec:
    // 0x2f79ec: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2f79ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2f79f0: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x2f79f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x2f79f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f79f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f79f8: 0x24a581a0  addiu       $a1, $a1, -0x7E60
    ctx->pc = 0x2f79f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934944));
    // 0x2f79fc: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x2F79FCu;
    SET_GPR_U32(ctx, 31, 0x2F7A04u);
    ctx->pc = 0x2F7A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F79FCu;
    // 0x2f7a00: 0x24c62560  addiu       $a2, $a2, 0x2560 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x2F79FCu, 0x2F7A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7A04u;
label_2f7a04:
    // 0x2f7a04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f7a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f7a08:
    // 0x2f7a08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f7a08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f7a0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f7a0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f7a10: 0x3e00008  jr          $ra
    ctx->pc = 0x2F7A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F7A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7A10u;
        // 0x2f7a14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F7A10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F7A18u;
    // 0x2f7a18: 0x0  nop
    ctx->pc = 0x2f7a18u;
    // NOP
    // 0x2f7a1c: 0x0  nop
    ctx->pc = 0x2f7a1cu;
    // NOP
    ctx->pc = 0x2f7a20u;
}
