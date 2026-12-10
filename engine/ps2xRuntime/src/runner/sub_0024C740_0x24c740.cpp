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

// Function: sub_0024C740
// Address: 0x24c740 - 0x24c7a0
void sub_0024C740_0x24c740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024C740_0x24c740");
#endif

    switch (ctx->pc) {
        case 0x24c760u: goto label_24c760;
        case 0x24c768u: goto label_24c768;
        case 0x24c788u: goto label_24c788;
        case 0x24c790u: goto label_24c790;
        default: break;
    }

    ctx->pc = 0x24c740u;

    // 0x24c740: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24c740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24c744: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24c744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24c748: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24c748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24c74c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24c74cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c750: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x24C750u;
    {
        const bool branch_taken_0x24c750 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c750) {
            ctx->pc = 0x24C790u;
            goto label_24c790;
        }
    }
    ctx->pc = 0x24C758u;
    // 0x24c758: 0xc06dbd8  jal         func_1B6F60
    ctx->pc = 0x24C758u;
    SET_GPR_U32(ctx, 31, 0x24C760u);
    ctx->pc = 0x24C75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C758u;
    // 0x24c75c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6F60u, 0x24C758u, 0x24C760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C760u;
label_24c760:
    // 0x24c760: 0xc06dbd8  jal         func_1B6F60
    ctx->pc = 0x24C760u;
    SET_GPR_U32(ctx, 31, 0x24C768u);
    ctx->pc = 0x24C764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C760u;
    // 0x24c764: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6F60u, 0x24C760u, 0x24C768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C768u;
label_24c768:
    // 0x24c768: 0x9203000c  lbu         $v1, 0xC($s0)
    ctx->pc = 0x24c768u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24c76c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x24c76cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x24c770: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x24C770u;
    {
        const bool branch_taken_0x24c770 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24c770) {
            ctx->pc = 0x24C774u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24C770u;
            // 0x24c774: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24C788u;
            goto label_24c788;
        }
    }
    ctx->pc = 0x24C778u;
    // 0x24c778: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x24c778u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x24c77c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x24c77cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x24c780: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x24C780u;
    {
        const bool branch_taken_0x24c780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C780u;
        // 0x24c784: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c780) {
            ctx->pc = 0x24C790u;
            goto label_24c790;
        }
    }
    ctx->pc = 0x24C788u;
label_24c788:
    // 0x24c788: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x24C788u;
    SET_GPR_U32(ctx, 31, 0x24C790u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x24C788u, 0x24C790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C790u;
label_24c790:
    // 0x24c790: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24c790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24c794: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24c794u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24c798: 0x3e00008  jr          $ra
    ctx->pc = 0x24C798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C798u;
        // 0x24c79c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C7A0u;
}
