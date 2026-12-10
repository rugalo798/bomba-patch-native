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

// Function: sub_002EA900
// Address: 0x2ea900 - 0x2ea9c0
void sub_002EA900_0x2ea900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EA900_0x2ea900");
#endif

    switch (ctx->pc) {
        case 0x2ea930u: goto label_2ea930;
        case 0x2ea948u: goto label_2ea948;
        case 0x2ea964u: goto label_2ea964;
        case 0x2ea97cu: goto label_2ea97c;
        case 0x2ea9a8u: goto label_2ea9a8;
        default: break;
    }

    ctx->pc = 0x2ea900u;

    // 0x2ea900: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ea900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ea904: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2ea904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ea908: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ea908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ea90c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ea90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ea910: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ea910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ea914: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2ea914u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2ea918: 0xae030024  sw          $v1, 0x24($s0)
    ctx->pc = 0x2ea918u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
    // 0x2ea91c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x2ea91cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2ea920: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EA920u;
    {
        const bool branch_taken_0x2ea920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2EA924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA920u;
        // 0x2ea924: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea920) {
            ctx->pc = 0x2EA930u;
            goto label_2ea930;
        }
    }
    ctx->pc = 0x2EA928u;
    // 0x2ea928: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2EA928u;
    {
        const bool branch_taken_0x2ea928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA928u;
        // 0x2ea92c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea928) {
            ctx->pc = 0x2EA9ACu;
            goto label_2ea9ac;
        }
    }
    ctx->pc = 0x2EA930u;
label_2ea930:
    // 0x2ea930: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2ea930u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2ea934: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ea934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ea938: 0x24426ea0  addiu       $v0, $v0, 0x6EA0
    ctx->pc = 0x2ea938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28320));
    // 0x2ea93c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ea93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ea940: 0xc0bbac0  jal         func_2EEB00
    ctx->pc = 0x2EA940u;
    SET_GPR_U32(ctx, 31, 0x2EA948u);
    ctx->pc = 0x2EA944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA940u;
    // 0x2ea944: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EEB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EEB00u, 0x2EA940u, 0x2EA948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA948u;
label_2ea948:
    // 0x2ea948: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2ea948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ea94c: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2EA94Cu;
    {
        const bool branch_taken_0x2ea94c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ea94c) {
            ctx->pc = 0x2EA950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EA94Cu;
            // 0x2ea950: 0x8e030024  lw          $v1, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EA964u;
            goto label_2ea964;
        }
    }
    ctx->pc = 0x2EA954u;
    // 0x2ea954: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2ea954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ea958: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2ea958u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ea95c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2EA95Cu;
    {
        const bool branch_taken_0x2ea95c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA95Cu;
        // 0x2ea960: 0xae030024  sw          $v1, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea95c) {
            ctx->pc = 0x2EA9ACu;
            goto label_2ea9ac;
        }
    }
    ctx->pc = 0x2EA964u;
label_2ea964:
    // 0x2ea964: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ea964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ea968: 0x24426ea0  addiu       $v0, $v0, 0x6EA0
    ctx->pc = 0x2ea968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28320));
    // 0x2ea96c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ea96cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ea970: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ea970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ea974: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2EA974u;
    SET_GPR_U32(ctx, 31, 0x2EA97Cu);
    ctx->pc = 0x2EA978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA974u;
    // 0x2ea978: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2EA974u, 0x2EA97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA97Cu;
label_2ea97c:
    // 0x2ea97c: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2ea97cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2ea980: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ea980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ea984: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ea984u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2ea988: 0x24426ea0  addiu       $v0, $v0, 0x6EA0
    ctx->pc = 0x2ea988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28320));
    // 0x2ea98c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ea98cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ea990: 0x24a5a870  addiu       $a1, $a1, -0x5790
    ctx->pc = 0x2ea990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944880));
    // 0x2ea994: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ea994u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ea998: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ea998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ea99c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2ea99cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ea9a0: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EA9A0u;
    SET_GPR_U32(ctx, 31, 0x2EA9A8u);
    ctx->pc = 0x2EA9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA9A0u;
    // 0x2ea9a4: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EA9A0u, 0x2EA9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA9A8u;
label_2ea9a8:
    // 0x2ea9a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ea9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ea9ac:
    // 0x2ea9ac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ea9acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ea9b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ea9b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ea9b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ea9b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ea9b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2EA9B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EA9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA9B8u;
        // 0x2ea9bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EA9B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EA9C0u;
}
