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

// Function: sub_001777E0
// Address: 0x1777e0 - 0x177930
void sub_001777E0_0x1777e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001777E0_0x1777e0");
#endif

    switch (ctx->pc) {
        case 0x177804u: goto label_177804;
        case 0x177810u: goto label_177810;
        case 0x177830u: goto label_177830;
        case 0x177844u: goto label_177844;
        case 0x177854u: goto label_177854;
        case 0x177860u: goto label_177860;
        case 0x17786cu: goto label_17786c;
        case 0x177878u: goto label_177878;
        case 0x177894u: goto label_177894;
        case 0x1778a0u: goto label_1778a0;
        case 0x1778bcu: goto label_1778bc;
        case 0x1778c8u: goto label_1778c8;
        case 0x1778e4u: goto label_1778e4;
        case 0x177914u: goto label_177914;
        default: break;
    }

    ctx->pc = 0x1777e0u;

    // 0x1777e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1777e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1777e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1777e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1777e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1777e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1777ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1777ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1777f0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1777f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1777f4: 0x80820004  lb          $v0, 0x4($a0)
    ctx->pc = 0x1777f4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1777f8: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1777f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1777fc: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1777FCu;
    {
        const bool branch_taken_0x1777fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x177800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1777FCu;
        // 0x177800: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1777fc) {
            ctx->pc = 0x177828u;
            goto label_177828;
        }
    }
    ctx->pc = 0x177804u;
label_177804:
    // 0x177804: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x177804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177808: 0xc05dc9c  jal         func_177270
    ctx->pc = 0x177808u;
    SET_GPR_U32(ctx, 31, 0x177810u);
    ctx->pc = 0x17780Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177808u;
    // 0x17780c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177270u, 0x177808u, 0x177810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177810u;
label_177810:
    // 0x177810: 0x82020004  lb          $v0, 0x4($s0)
    ctx->pc = 0x177810u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x177814: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x177814u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x177818: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x177818u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x17781c: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x17781Cu;
    {
        const bool branch_taken_0x17781c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17781c) {
            ctx->pc = 0x177804u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_177804;
        }
    }
    ctx->pc = 0x177824u;
    // 0x177824: 0x0  nop
    ctx->pc = 0x177824u;
    // NOP
label_177828:
    // 0x177828: 0xc05df1c  jal         func_177C70
    ctx->pc = 0x177828u;
    SET_GPR_U32(ctx, 31, 0x177830u);
    ctx->pc = 0x17782Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177828u;
    // 0x17782c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C70u, 0x177828u, 0x177830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177830u;
label_177830:
    // 0x177830: 0x82020006  lb          $v0, 0x6($s0)
    ctx->pc = 0x177830u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x177834: 0x2102a  slt         $v0, $zero, $v0
    ctx->pc = 0x177834u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x177838: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x177838u;
    {
        const bool branch_taken_0x177838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17783Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177838u;
        // 0x17783c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177838) {
            ctx->pc = 0x177894u;
            goto label_177894;
        }
    }
    ctx->pc = 0x177840u;
    // 0x177840: 0x82020005  lb          $v0, 0x5($s0)
    ctx->pc = 0x177840u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
label_177844:
    // 0x177844: 0x2102a  slt         $v0, $zero, $v0
    ctx->pc = 0x177844u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x177848: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x177848u;
    {
        const bool branch_taken_0x177848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17784Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177848u;
        // 0x17784c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177848) {
            ctx->pc = 0x1778BCu;
            goto label_1778bc;
        }
    }
    ctx->pc = 0x177850u;
    // 0x177850: 0x82020007  lb          $v0, 0x7($s0)
    ctx->pc = 0x177850u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
label_177854:
    // 0x177854: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x177854u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x177858: 0x10200022  beqz        $at, . + 4 + (0x22 << 2)
    ctx->pc = 0x177858u;
    {
        const bool branch_taken_0x177858 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x17785Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177858u;
        // 0x17785c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177858) {
            ctx->pc = 0x1778E4u;
            goto label_1778e4;
        }
    }
    ctx->pc = 0x177860u;
label_177860:
    // 0x177860: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x177860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177864: 0xc05dcd8  jal         func_177360
    ctx->pc = 0x177864u;
    SET_GPR_U32(ctx, 31, 0x17786Cu);
    ctx->pc = 0x177868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177864u;
    // 0x177868: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177360u, 0x177864u, 0x17786Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17786Cu;
label_17786c:
    // 0x17786c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17786cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177870: 0xc05dcc8  jal         func_177320
    ctx->pc = 0x177870u;
    SET_GPR_U32(ctx, 31, 0x177878u);
    ctx->pc = 0x177874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177870u;
    // 0x177874: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177320u, 0x177870u, 0x177878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177878u;
label_177878:
    // 0x177878: 0x82020007  lb          $v0, 0x7($s0)
    ctx->pc = 0x177878u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x17787c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x17787cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x177880: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x177880u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x177884: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x177884u;
    {
        const bool branch_taken_0x177884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x177884) {
            ctx->pc = 0x177860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_177860;
        }
    }
    ctx->pc = 0x17788Cu;
    // 0x17788c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x17788Cu;
    {
        const bool branch_taken_0x17788c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x177890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17788Cu;
        // 0x177890: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17788c) {
            ctx->pc = 0x1778E8u;
            goto label_1778e8;
        }
    }
    ctx->pc = 0x177894u;
label_177894:
    // 0x177894: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x177894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177898: 0xc05dd18  jal         func_177460
    ctx->pc = 0x177898u;
    SET_GPR_U32(ctx, 31, 0x1778A0u);
    ctx->pc = 0x17789Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177898u;
    // 0x17789c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177460u, 0x177898u, 0x1778A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1778A0u;
label_1778a0:
    // 0x1778a0: 0x82020006  lb          $v0, 0x6($s0)
    ctx->pc = 0x1778a0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1778a4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1778a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1778a8: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1778a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1778ac: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1778ACu;
    {
        const bool branch_taken_0x1778ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1778ac) {
            ctx->pc = 0x177894u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_177894;
        }
    }
    ctx->pc = 0x1778B4u;
    // 0x1778b4: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x1778B4u;
    {
        const bool branch_taken_0x1778b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1778B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1778B4u;
        // 0x1778b8: 0x82020005  lb          $v0, 0x5($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1778b4) {
            ctx->pc = 0x177844u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_177844;
        }
    }
    ctx->pc = 0x1778BCu;
label_1778bc:
    // 0x1778bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1778bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1778c0: 0xc05e134  jal         func_1784D0
    ctx->pc = 0x1778C0u;
    SET_GPR_U32(ctx, 31, 0x1778C8u);
    ctx->pc = 0x1778C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1778C0u;
    // 0x1778c4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1784D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1784D0u, 0x1778C0u, 0x1778C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1778C8u;
label_1778c8:
    // 0x1778c8: 0x82020005  lb          $v0, 0x5($s0)
    ctx->pc = 0x1778c8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x1778cc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1778ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1778d0: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1778d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1778d4: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1778D4u;
    {
        const bool branch_taken_0x1778d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1778d4) {
            ctx->pc = 0x1778BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1778bc;
        }
    }
    ctx->pc = 0x1778DCu;
    // 0x1778dc: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x1778DCu;
    {
        const bool branch_taken_0x1778dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1778E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1778DCu;
        // 0x1778e0: 0x82020007  lb          $v0, 0x7($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1778dc) {
            ctx->pc = 0x177854u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_177854;
        }
    }
    ctx->pc = 0x1778E4u;
label_1778e4:
    // 0x1778e4: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x1778e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_1778e8:
    // 0x1778e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1778e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1778ec: 0xa2000003  sb          $zero, 0x3($s0)
    ctx->pc = 0x1778ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x1778f0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x1778f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x1778f4: 0xa2000004  sb          $zero, 0x4($s0)
    ctx->pc = 0x1778f4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x1778f8: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x1778f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x1778fc: 0xa2000005  sb          $zero, 0x5($s0)
    ctx->pc = 0x1778fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x177900: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x177900u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x177904: 0xa2000006  sb          $zero, 0x6($s0)
    ctx->pc = 0x177904u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x177908: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x177908u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x17790c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x17790Cu;
    SET_GPR_U32(ctx, 31, 0x177914u);
    ctx->pc = 0x177910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17790Cu;
    // 0x177910: 0xa2000007  sb          $zero, 0x7($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x17790Cu, 0x177914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177914u;
label_177914:
    // 0x177914: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x177914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x177918: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x177918u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17791c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17791cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x177920: 0x3e00008  jr          $ra
    ctx->pc = 0x177920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x177924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177920u;
        // 0x177924: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x177920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x177928u;
    // 0x177928: 0x0  nop
    ctx->pc = 0x177928u;
    // NOP
    // 0x17792c: 0x0  nop
    ctx->pc = 0x17792cu;
    // NOP
    ctx->pc = 0x177930u;
}
