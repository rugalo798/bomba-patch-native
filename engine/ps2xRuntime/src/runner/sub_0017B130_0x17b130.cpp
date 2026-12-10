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

// Function: sub_0017B130
// Address: 0x17b130 - 0x17b1c0
void sub_0017B130_0x17b130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017B130_0x17b130");
#endif

    switch (ctx->pc) {
        case 0x17b158u: goto label_17b158;
        case 0x17b164u: goto label_17b164;
        case 0x17b16cu: goto label_17b16c;
        case 0x17b174u: goto label_17b174;
        case 0x17b17cu: goto label_17b17c;
        case 0x17b190u: goto label_17b190;
        case 0x17b1b0u: goto label_17b1b0;
        default: break;
    }

    ctx->pc = 0x17b130u;

    // 0x17b130: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x17b130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x17b134: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17b134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17b138: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x17b138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x17b13c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x17b13cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x17b140: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17b140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17b144: 0x244298c8  addiu       $v0, $v0, -0x6738
    ctx->pc = 0x17b144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940872));
    // 0x17b148: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x17b148u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17b14c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x17b14cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x17b150: 0xc049704  jal         func_125C10
    ctx->pc = 0x17B150u;
    SET_GPR_U32(ctx, 31, 0x17B158u);
    ctx->pc = 0x17B154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B150u;
    // 0x17b154: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125C10u, 0x17B150u, 0x17B158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B158u;
label_17b158:
    // 0x17b158: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x17b158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x17b15c: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x17B15Cu;
    {
        const bool branch_taken_0x17b15c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17b15c) {
            ctx->pc = 0x17B160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17B15Cu;
            // 0x17b160: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17B16Cu;
            goto label_17b16c;
        }
    }
    ctx->pc = 0x17B164u;
label_17b164:
    // 0x17b164: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x17B164u;
    {
        const bool branch_taken_0x17b164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17B168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B164u;
        // 0x17b168: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b164) {
            ctx->pc = 0x17B17Cu;
            goto label_17b17c;
        }
    }
    ctx->pc = 0x17B16Cu;
label_17b16c:
    // 0x17b16c: 0xc0498a8  jal         func_1262A0
    ctx->pc = 0x17B16Cu;
    SET_GPR_U32(ctx, 31, 0x17B174u);
    ctx->pc = 0x1262A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262A0u, 0x17B16Cu, 0x17B174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B174u;
label_17b174:
    // 0x17b174: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x17B174u;
    {
        const bool branch_taken_0x17b174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b174) {
            ctx->pc = 0x17B164u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17b164;
        }
    }
    ctx->pc = 0x17B17Cu;
label_17b17c:
    // 0x17b17c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17b17cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17b180: 0x3e00008  jr          $ra
    ctx->pc = 0x17B180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17B184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B180u;
        // 0x17b184: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B188u;
    // 0x17b188: 0x0  nop
    ctx->pc = 0x17b188u;
    // NOP
    // 0x17b18c: 0x0  nop
    ctx->pc = 0x17b18cu;
    // NOP
label_17b190:
    // 0x17b190: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17b190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17b194: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17b194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17b198: 0x8f839b78  lw          $v1, -0x6488($gp)
    ctx->pc = 0x17b198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941560)));
    // 0x17b19c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x17B19Cu;
    {
        const bool branch_taken_0x17b19c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b19c) {
            ctx->pc = 0x17B1B0u;
            goto label_17b1b0;
        }
    }
    ctx->pc = 0x17B1A4u;
    // 0x17b1a4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17b1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17b1a8: 0xc049884  jal         func_126210
    ctx->pc = 0x17B1A8u;
    SET_GPR_U32(ctx, 31, 0x17B1B0u);
    ctx->pc = 0x17B1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B1A8u;
    // 0x17b1ac: 0x8c4498c8  lw          $a0, -0x6738($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294940872)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126210u, 0x17B1A8u, 0x17B1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B1B0u;
label_17b1b0:
    // 0x17b1b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17b1b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17b1b4: 0x3e00008  jr          $ra
    ctx->pc = 0x17B1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17B1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B1B4u;
        // 0x17b1b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B1B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B1BCu;
    // 0x17b1bc: 0x0  nop
    ctx->pc = 0x17b1bcu;
    // NOP
    ctx->pc = 0x17b1c0u;
}
