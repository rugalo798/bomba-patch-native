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

// Function: sub_001BB930
// Address: 0x1bb930 - 0x1bba00
void sub_001BB930_0x1bb930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB930_0x1bb930");
#endif

    switch (ctx->pc) {
        case 0x1bb96cu: goto label_1bb96c;
        case 0x1bb978u: goto label_1bb978;
        case 0x1bb980u: goto label_1bb980;
        case 0x1bb9acu: goto label_1bb9ac;
        case 0x1bb9b4u: goto label_1bb9b4;
        case 0x1bb9c8u: goto label_1bb9c8;
        case 0x1bb9d4u: goto label_1bb9d4;
        default: break;
    }

    ctx->pc = 0x1bb930u;

    // 0x1bb930: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1bb930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1bb934: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1bb934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1bb938: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1bb938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1bb93c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1bb93cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1bb940: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bb940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bb944: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x1bb944u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x1bb948: 0x2610add0  addiu       $s0, $s0, -0x5230
    ctx->pc = 0x1bb948u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946256));
    // 0x1bb94c: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x1bb94cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x37AE04u));
    // 0x1bb950: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1BB950u;
    {
        const bool branch_taken_0x1bb950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb950) {
            ctx->pc = 0x1BB9CCu;
            goto label_1bb9cc;
        }
    }
    ctx->pc = 0x1BB958u;
    // 0x1bb958: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x1bb958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1bb95c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BB95Cu;
    {
        const bool branch_taken_0x1bb95c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb95c) {
            ctx->pc = 0x1BB970u;
            goto label_1bb970;
        }
    }
    ctx->pc = 0x1BB964u;
    // 0x1bb964: 0xc0734a8  jal         func_1CD2A0
    ctx->pc = 0x1BB964u;
    SET_GPR_U32(ctx, 31, 0x1BB96Cu);
    ctx->pc = 0x1CD2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD2A0u, 0x1BB964u, 0x1BB96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB96Cu;
label_1bb96c:
    // 0x1bb96c: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x1bb96cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_1bb970:
    // 0x1bb970: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1bb970u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb974: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x1bb974u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1bb978:
    // 0x1bb978: 0xc0738dc  jal         func_1CE370
    ctx->pc = 0x1BB978u;
    SET_GPR_U32(ctx, 31, 0x1BB980u);
    ctx->pc = 0x1BB97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB978u;
    // 0x1bb97c: 0x8e240034  lw          $a0, 0x34($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE370u, 0x1BB978u, 0x1BB980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB980u;
label_1bb980:
    // 0x1bb980: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1bb980u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1bb984: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1bb984u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1bb988: 0x2e420004  sltiu       $v0, $s2, 0x4
    ctx->pc = 0x1bb988u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1bb98c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1BB98Cu;
    {
        const bool branch_taken_0x1bb98c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bb98c) {
            ctx->pc = 0x1BB978u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb978;
        }
    }
    ctx->pc = 0x1BB994u;
    // 0x1bb994: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1bb994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bb998: 0x26040034  addiu       $a0, $s0, 0x34
    ctx->pc = 0x1bb998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    // 0x1bb99c: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x1bb99cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    // 0x1bb9a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1bb9a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb9a4: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1BB9A4u;
    SET_GPR_U32(ctx, 31, 0x1BB9ACu);
    ctx->pc = 0x1BB9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB9A4u;
    // 0x1bb9a8: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1BB9A4u, 0x1BB9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB9ACu;
label_1bb9ac:
    // 0x1bb9ac: 0xc0d48b0  jal         func_3522C0
    ctx->pc = 0x1BB9ACu;
    SET_GPR_U32(ctx, 31, 0x1BB9B4u);
    ctx->pc = 0x3522C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3522C0u, 0x1BB9ACu, 0x1BB9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB9B4u;
label_1bb9b4:
    // 0x1bb9b4: 0x8e04005c  lw          $a0, 0x5C($s0)
    ctx->pc = 0x1bb9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x1bb9b8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BB9B8u;
    {
        const bool branch_taken_0x1bb9b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb9b8) {
            ctx->pc = 0x1BB9CCu;
            goto label_1bb9cc;
        }
    }
    ctx->pc = 0x1BB9C0u;
    // 0x1bb9c0: 0xc0790e4  jal         func_1E4390
    ctx->pc = 0x1BB9C0u;
    SET_GPR_U32(ctx, 31, 0x1BB9C8u);
    ctx->pc = 0x1E4390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4390u, 0x1BB9C0u, 0x1BB9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB9C8u;
label_1bb9c8:
    // 0x1bb9c8: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x1bb9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
label_1bb9cc:
    // 0x1bb9cc: 0xc06ebd8  jal         func_1BAF60
    ctx->pc = 0x1BB9CCu;
    SET_GPR_U32(ctx, 31, 0x1BB9D4u);
    ctx->pc = 0x1BB9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB9CCu;
    // 0x1bb9d0: 0x26040064  addiu       $a0, $s0, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BAF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAF60u, 0x1BB9CCu, 0x1BB9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB9D4u;
label_1bb9d4:
    // 0x1bb9d4: 0xaf809c3c  sw          $zero, -0x63C4($gp)
    ctx->pc = 0x1bb9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941756), GPR_U32(ctx, 0));
    // 0x1bb9d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bb9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb9dc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1bb9dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bb9e0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1bb9e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bb9e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1bb9e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bb9e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bb9e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb9ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB9ECu;
        // 0x1bb9f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB9ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB9F4u;
    // 0x1bb9f4: 0x0  nop
    ctx->pc = 0x1bb9f4u;
    // NOP
    // 0x1bb9f8: 0x0  nop
    ctx->pc = 0x1bb9f8u;
    // NOP
    // 0x1bb9fc: 0x0  nop
    ctx->pc = 0x1bb9fcu;
    // NOP
    ctx->pc = 0x1bba00u;
}
