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

// Function: sub_001BAF60
// Address: 0x1baf60 - 0x1bb070
void sub_001BAF60_0x1baf60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BAF60_0x1baf60");
#endif

    switch (ctx->pc) {
        case 0x1baf8cu: goto label_1baf8c;
        case 0x1bafa0u: goto label_1bafa0;
        case 0x1bafb8u: goto label_1bafb8;
        case 0x1bafc4u: goto label_1bafc4;
        case 0x1bafd8u: goto label_1bafd8;
        case 0x1bafe8u: goto label_1bafe8;
        case 0x1baff0u: goto label_1baff0;
        case 0x1baff8u: goto label_1baff8;
        case 0x1bb008u: goto label_1bb008;
        case 0x1bb010u: goto label_1bb010;
        case 0x1bb024u: goto label_1bb024;
        case 0x1bb02cu: goto label_1bb02c;
        case 0x1bb040u: goto label_1bb040;
        case 0x1bb058u: goto label_1bb058;
        default: break;
    }

    ctx->pc = 0x1baf60u;

    // 0x1baf60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1baf60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1baf64: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1baf64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1baf68: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1baf68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1baf6c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1baf6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1baf70: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1baf70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1baf74: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1baf74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1baf78: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x1baf78u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x1baf7c: 0x2610add0  addiu       $s0, $s0, -0x5230
    ctx->pc = 0x1baf7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946256));
    // 0x1baf80: 0x8e110004  lw          $s1, 0x4($s0)
    ctx->pc = 0x1baf80u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x37ADD4u));
    // 0x1baf84: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x1BAF84u;
    SET_GPR_U32(ctx, 31, 0x1BAF8Cu);
    ctx->pc = 0x1BAF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAF84u;
    // 0x1baf88: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x1BAF84u, 0x1BAF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAF8Cu;
label_1baf8c:
    // 0x1baf8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1baf8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1baf90: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BAF90u;
    {
        const bool branch_taken_0x1baf90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1baf90) {
            ctx->pc = 0x1BAFA8u;
            goto label_1bafa8;
        }
    }
    ctx->pc = 0x1BAF98u;
    // 0x1baf98: 0xc07744c  jal         func_1DD130
    ctx->pc = 0x1BAF98u;
    SET_GPR_U32(ctx, 31, 0x1BAFA0u);
    ctx->pc = 0x1DD130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD130u, 0x1BAF98u, 0x1BAFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAFA0u;
label_1bafa0:
    // 0x1bafa0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1bafa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bafa4: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x1bafa4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_1bafa8:
    // 0x1bafa8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1bafa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1bafac: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1bafacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bafb0: 0x1483000d  bne         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1BAFB0u;
    {
        const bool branch_taken_0x1bafb0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bafb0) {
            ctx->pc = 0x1BAFE8u;
            goto label_1bafe8;
        }
    }
    ctx->pc = 0x1BAFB8u;
label_1bafb8:
    // 0x1bafb8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bafb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bafbc: 0x16230019  bne         $s1, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1BAFBCu;
    {
        const bool branch_taken_0x1bafbc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bafbc) {
            ctx->pc = 0x1BB024u;
            goto label_1bb024;
        }
    }
    ctx->pc = 0x1BAFC4u;
label_1bafc4:
    // 0x1bafc4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1bafc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1bafc8: 0x10800023  beqz        $a0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1BAFC8u;
    {
        const bool branch_taken_0x1bafc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bafc8) {
            ctx->pc = 0x1BB058u;
            goto label_1bb058;
        }
    }
    ctx->pc = 0x1BAFD0u;
    // 0x1bafd0: 0xc0790e4  jal         func_1E4390
    ctx->pc = 0x1BAFD0u;
    SET_GPR_U32(ctx, 31, 0x1BAFD8u);
    ctx->pc = 0x1E4390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4390u, 0x1BAFD0u, 0x1BAFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAFD8u;
label_1bafd8:
    // 0x1bafd8: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x1bafd8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x1bafdc: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x1bafdcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    // 0x1bafe0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1BAFE0u;
    {
        const bool branch_taken_0x1bafe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAFE0u;
        // 0x1bafe4: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bafe0) {
            ctx->pc = 0x1BB05Cu;
            goto label_1bb05c;
        }
    }
    ctx->pc = 0x1BAFE8u;
label_1bafe8:
    // 0x1bafe8: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x1BAFE8u;
    SET_GPR_U32(ctx, 31, 0x1BAFF0u);
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x1BAFE8u, 0x1BAFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAFF0u;
label_1baff0:
    // 0x1baff0: 0xc077578  jal         func_1DD5E0
    ctx->pc = 0x1BAFF0u;
    SET_GPR_U32(ctx, 31, 0x1BAFF8u);
    ctx->pc = 0x1BAFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAFF0u;
    // 0x1baff4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD5E0u, 0x1BAFF0u, 0x1BAFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAFF8u;
label_1baff8:
    // 0x1baff8: 0x1040ffef  beqz        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1BAFF8u;
    {
        const bool branch_taken_0x1baff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1baff8) {
            ctx->pc = 0x1BAFB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bafb8;
        }
    }
    ctx->pc = 0x1BB000u;
    // 0x1bb000: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x1BB000u;
    SET_GPR_U32(ctx, 31, 0x1BB008u);
    ctx->pc = 0x1BB004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB000u;
    // 0x1bb004: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x1BB000u, 0x1BB008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB008u;
label_1bb008:
    // 0x1bb008: 0xc077588  jal         func_1DD620
    ctx->pc = 0x1BB008u;
    SET_GPR_U32(ctx, 31, 0x1BB010u);
    ctx->pc = 0x1BB00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB008u;
    // 0x1bb00c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD620u, 0x1BB008u, 0x1BB010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB010u;
label_1bb010:
    // 0x1bb010: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1bb010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bb014: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x1bb014u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x1bb018: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x1bb018u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x1bb01c: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x1BB01Cu;
    {
        const bool branch_taken_0x1bb01c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB01Cu;
        // 0x1bb020: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb01c) {
            ctx->pc = 0x1BAFB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bafb8;
        }
    }
    ctx->pc = 0x1BB024u;
label_1bb024:
    // 0x1bb024: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x1BB024u;
    SET_GPR_U32(ctx, 31, 0x1BB02Cu);
    ctx->pc = 0x1BB028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB024u;
    // 0x1bb028: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x1BB024u, 0x1BB02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB02Cu;
label_1bb02c:
    // 0x1bb02c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bb02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb030: 0x1080ffe4  beqz        $a0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1BB030u;
    {
        const bool branch_taken_0x1bb030 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb030) {
            ctx->pc = 0x1BAFC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bafc4;
        }
    }
    ctx->pc = 0x1BB038u;
    // 0x1bb038: 0xc07744c  jal         func_1DD130
    ctx->pc = 0x1BB038u;
    SET_GPR_U32(ctx, 31, 0x1BB040u);
    ctx->pc = 0x1DD130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD130u, 0x1BB038u, 0x1BB040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB040u;
label_1bb040:
    // 0x1bb040: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1bb040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bb044: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x1bb044u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x1bb048: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x1bb048u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x1bb04c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x1bb04cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x1bb050: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x1BB050u;
    {
        const bool branch_taken_0x1bb050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB050u;
        // 0x1bb054: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb050) {
            ctx->pc = 0x1BAFC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bafc4;
        }
    }
    ctx->pc = 0x1BB058u;
label_1bb058:
    // 0x1bb058: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1bb058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1bb05c:
    // 0x1bb05c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1bb05cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bb060: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1bb060u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bb064: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bb064u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb068: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB068u;
        // 0x1bb06c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB070u;
}
