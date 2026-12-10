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

// Function: sub_0015D8C8
// Address: 0x15d8c8 - 0x15d970
void sub_0015D8C8_0x15d8c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015D8C8_0x15d8c8");
#endif

    switch (ctx->pc) {
        case 0x15d8ecu: goto label_15d8ec;
        case 0x15d8f4u: goto label_15d8f4;
        case 0x15d8fcu: goto label_15d8fc;
        case 0x15d914u: goto label_15d914;
        case 0x15d930u: goto label_15d930;
        case 0x15d944u: goto label_15d944;
        case 0x15d94cu: goto label_15d94c;
        default: break;
    }

    ctx->pc = 0x15d8c8u;

    // 0x15d8c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15d8c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15d8cc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15d8ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15d8d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15d8d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d8d4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15d8d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15d8d8: 0x8e0200a0  lw          $v0, 0xA0($s0)
    ctx->pc = 0x15d8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
    // 0x15d8dc: 0x58400008  blezl       $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x15D8DCu;
    {
        const bool branch_taken_0x15d8dc = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x15d8dc) {
            ctx->pc = 0x15D8E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15D8DCu;
            // 0x15d8e0: 0x82030001  lb          $v1, 0x1($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15D900u;
            goto label_15d900;
        }
    }
    ctx->pc = 0x15D8E4u;
    // 0x15d8e4: 0xc05549a  jal         func_155268
    ctx->pc = 0x15D8E4u;
    SET_GPR_U32(ctx, 31, 0x15D8ECu);
    ctx->pc = 0x155268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155268u, 0x15D8E4u, 0x15D8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D8ECu;
label_15d8ec:
    // 0x15d8ec: 0xc05765c  jal         func_15D970
    ctx->pc = 0x15D8ECu;
    SET_GPR_U32(ctx, 31, 0x15D8F4u);
    ctx->pc = 0x15D8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D8ECu;
    // 0x15d8f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D970u, 0x15D8ECu, 0x15D8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D8F4u;
label_15d8f4:
    // 0x15d8f4: 0xc0554a0  jal         func_155280
    ctx->pc = 0x15D8F4u;
    SET_GPR_U32(ctx, 31, 0x15D8FCu);
    ctx->pc = 0x155280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155280u, 0x15D8F4u, 0x15D8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D8FCu;
label_15d8fc:
    // 0x15d8fc: 0x82030001  lb          $v1, 0x1($s0)
    ctx->pc = 0x15d8fcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_15d900:
    // 0x15d900: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x15d900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x15d904: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x15D904u;
    {
        const bool branch_taken_0x15d904 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15d904) {
            ctx->pc = 0x15D908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15D904u;
            // 0x15d908: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15D920u;
            goto label_15d920;
        }
    }
    ctx->pc = 0x15D90Cu;
    // 0x15d90c: 0xc057606  jal         func_15D818
    ctx->pc = 0x15D90Cu;
    SET_GPR_U32(ctx, 31, 0x15D914u);
    ctx->pc = 0x15D910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D90Cu;
    // 0x15d910: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D818u, 0x15D90Cu, 0x15D914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D914u;
label_15d914:
    // 0x15d914: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x15D914u;
    {
        const bool branch_taken_0x15d914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D914u;
        // 0x15d918: 0x8e0200a4  lw          $v0, 0xA4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d914) {
            ctx->pc = 0x15D934u;
            goto label_15d934;
        }
    }
    ctx->pc = 0x15D91Cu;
    // 0x15d91c: 0x0  nop
    ctx->pc = 0x15d91cu;
    // NOP
label_15d920:
    // 0x15d920: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x15D920u;
    {
        const bool branch_taken_0x15d920 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15d920) {
            ctx->pc = 0x15D924u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15D920u;
            // 0x15d924: 0x8e0200a4  lw          $v0, 0xA4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15D934u;
            goto label_15d934;
        }
    }
    ctx->pc = 0x15D928u;
    // 0x15d928: 0xc05738c  jal         func_15CE30
    ctx->pc = 0x15D928u;
    SET_GPR_U32(ctx, 31, 0x15D930u);
    ctx->pc = 0x15D92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D928u;
    // 0x15d92c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15CE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CE30u, 0x15D928u, 0x15D930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D930u;
label_15d930:
    // 0x15d930: 0x8e0200a4  lw          $v0, 0xA4($s0)
    ctx->pc = 0x15d930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
label_15d934:
    // 0x15d934: 0x5840000a  blezl       $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x15D934u;
    {
        const bool branch_taken_0x15d934 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x15d934) {
            ctx->pc = 0x15D938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15D934u;
            // 0x15d938: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15D960u;
            goto label_15d960;
        }
    }
    ctx->pc = 0x15D93Cu;
    // 0x15d93c: 0xc05549a  jal         func_155268
    ctx->pc = 0x15D93Cu;
    SET_GPR_U32(ctx, 31, 0x15D944u);
    ctx->pc = 0x155268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155268u, 0x15D93Cu, 0x15D944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D944u;
label_15d944:
    // 0x15d944: 0xc0576b0  jal         func_15DAC0
    ctx->pc = 0x15D944u;
    SET_GPR_U32(ctx, 31, 0x15D94Cu);
    ctx->pc = 0x15D948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D944u;
    // 0x15d948: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DAC0u, 0x15D944u, 0x15D94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D94Cu;
label_15d94c:
    // 0x15d94c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15d94cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15d950: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15d950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15d954: 0x80554a0  j           func_155280
    ctx->pc = 0x15D954u;
    ctx->pc = 0x15D958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D954u;
    // 0x15d958: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155280u;
    sub_00155280_0x155280(rdram, ctx, runtime); return;
    ctx->pc = 0x15D95Cu;
    // 0x15d95c: 0x0  nop
    ctx->pc = 0x15d95cu;
    // NOP
label_15d960:
    // 0x15d960: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15d960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15d964: 0x3e00008  jr          $ra
    ctx->pc = 0x15D964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15D968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D964u;
        // 0x15d968: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15D96Cu;
    // 0x15d96c: 0x0  nop
    ctx->pc = 0x15d96cu;
    // NOP
    ctx->pc = 0x15d970u;
}
