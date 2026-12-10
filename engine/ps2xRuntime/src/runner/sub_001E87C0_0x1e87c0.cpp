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

// Function: sub_001E87C0
// Address: 0x1e87c0 - 0x1e8830
void sub_001E87C0_0x1e87c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E87C0_0x1e87c0");
#endif

    switch (ctx->pc) {
        case 0x1e87c0u: goto label_1e87c0;
        case 0x1e87c4u: goto label_1e87c4;
        case 0x1e87c8u: goto label_1e87c8;
        case 0x1e87ccu: goto label_1e87cc;
        case 0x1e87d0u: goto label_1e87d0;
        case 0x1e87d4u: goto label_1e87d4;
        case 0x1e87d8u: goto label_1e87d8;
        case 0x1e87dcu: goto label_1e87dc;
        case 0x1e87e0u: goto label_1e87e0;
        case 0x1e87e4u: goto label_1e87e4;
        case 0x1e87e8u: goto label_1e87e8;
        case 0x1e87ecu: goto label_1e87ec;
        case 0x1e87f0u: goto label_1e87f0;
        case 0x1e87f4u: goto label_1e87f4;
        case 0x1e87f8u: goto label_1e87f8;
        case 0x1e87fcu: goto label_1e87fc;
        case 0x1e8800u: goto label_1e8800;
        case 0x1e8804u: goto label_1e8804;
        case 0x1e8808u: goto label_1e8808;
        case 0x1e880cu: goto label_1e880c;
        case 0x1e8810u: goto label_1e8810;
        case 0x1e8814u: goto label_1e8814;
        case 0x1e8818u: goto label_1e8818;
        case 0x1e881cu: goto label_1e881c;
        case 0x1e8820u: goto label_1e8820;
        case 0x1e8824u: goto label_1e8824;
        case 0x1e8828u: goto label_1e8828;
        case 0x1e882cu: goto label_1e882c;
        default: break;
    }

    ctx->pc = 0x1e87c0u;

label_1e87c0:
    // 0x1e87c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e87c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1e87c4:
    // 0x1e87c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e87c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1e87c8:
    // 0x1e87c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e87c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1e87cc:
    // 0x1e87cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e87ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1e87d0:
    // 0x1e87d0: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x1e87d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_1e87d4:
    // 0x1e87d4: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x1e87d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_1e87d8:
    // 0x1e87d8: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
label_1e87dc:
    if (ctx->pc == 0x1E87DCu) {
        ctx->pc = 0x1E87DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E87D8u;
        // 0x1e87dc: 0x8cb0001c  lw          $s0, 0x1C($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E87E0u;
        goto label_1e87e0;
    }
    ctx->pc = 0x1E87D8u;
    {
        const bool branch_taken_0x1e87d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E87DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E87D8u;
        // 0x1e87dc: 0x8cb0001c  lw          $s0, 0x1C($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e87d8) {
            ctx->pc = 0x1E8810u;
            goto label_1e8810;
        }
    }
    ctx->pc = 0x1E87E0u;
label_1e87e0:
    // 0x1e87e0: 0x8c91002c  lw          $s1, 0x2C($a0)
    ctx->pc = 0x1e87e0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_1e87e4:
    // 0x1e87e4: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
label_1e87e8:
    if (ctx->pc == 0x1E87E8u) {
        ctx->pc = 0x1E87ECu;
        goto label_1e87ec;
    }
    ctx->pc = 0x1E87E4u;
    {
        const bool branch_taken_0x1e87e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e87e4) {
            ctx->pc = 0x1E8810u;
            goto label_1e8810;
        }
    }
    ctx->pc = 0x1E87ECu;
label_1e87ec:
    // 0x1e87ec: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x1e87ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_1e87f0:
    // 0x1e87f0: 0xac50001c  sw          $s0, 0x1C($v0)
    ctx->pc = 0x1e87f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 16));
label_1e87f4:
    // 0x1e87f4: 0x8e220040  lw          $v0, 0x40($s1)
    ctx->pc = 0x1e87f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_1e87f8:
    // 0x1e87f8: 0x40f809  jalr        $v0
label_1e87fc:
    if (ctx->pc == 0x1E87FCu) {
        ctx->pc = 0x1E87FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E87F8u;
        // 0x1e87fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E8800u;
        goto label_1e8800;
    }
    ctx->pc = 0x1E87F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E8800u);
        ctx->pc = 0x1E87FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E87F8u;
        // 0x1e87fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E87F8u, 0x1E8800u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E8800u;
label_1e8800:
    // 0x1e8800: 0x8e310038  lw          $s1, 0x38($s1)
    ctx->pc = 0x1e8800u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_1e8804:
    // 0x1e8804: 0x1620fff9  bnez        $s1, . + 4 + (-0x7 << 2)
label_1e8808:
    if (ctx->pc == 0x1E8808u) {
        ctx->pc = 0x1E880Cu;
        goto label_1e880c;
    }
    ctx->pc = 0x1E8804u;
    {
        const bool branch_taken_0x1e8804 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8804) {
            ctx->pc = 0x1E87ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e87ec;
        }
    }
    ctx->pc = 0x1E880Cu;
label_1e880c:
    // 0x1e880c: 0x0  nop
    ctx->pc = 0x1e880cu;
    // NOP
label_1e8810:
    // 0x1e8810: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e8810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1e8814:
    // 0x1e8814: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e8814u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1e8818:
    // 0x1e8818: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e8818u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1e881c:
    // 0x1e881c: 0x3e00008  jr          $ra
label_1e8820:
    if (ctx->pc == 0x1E8820u) {
        ctx->pc = 0x1E8820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E881Cu;
        // 0x1e8820: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E8824u;
        goto label_1e8824;
    }
    ctx->pc = 0x1E881Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E881Cu;
        // 0x1e8820: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E881Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8824u;
label_1e8824:
    // 0x1e8824: 0x0  nop
    ctx->pc = 0x1e8824u;
    // NOP
label_1e8828:
    // 0x1e8828: 0x0  nop
    ctx->pc = 0x1e8828u;
    // NOP
label_1e882c:
    // 0x1e882c: 0x0  nop
    ctx->pc = 0x1e882cu;
    // NOP
    ctx->pc = 0x1e8830u;
}
