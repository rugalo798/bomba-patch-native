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

// Function: sub_002ED130
// Address: 0x2ed130 - 0x2ed1b0
void sub_002ED130_0x2ed130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002ED130_0x2ed130");
#endif

    switch (ctx->pc) {
        case 0x2ed154u: goto label_2ed154;
        case 0x2ed15cu: goto label_2ed15c;
        case 0x2ed16cu: goto label_2ed16c;
        case 0x2ed174u: goto label_2ed174;
        case 0x2ed184u: goto label_2ed184;
        default: break;
    }

    ctx->pc = 0x2ed130u;

    // 0x2ed130: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ed130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ed134: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2ed134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2ed138: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ed138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ed13c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ed13cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ed140: 0x90421912  lbu         $v0, 0x1912($v0)
    ctx->pc = 0x2ed140u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571912u));
    // 0x2ed144: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ED144u;
    {
        const bool branch_taken_0x2ed144 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED144u;
        // 0x2ed148: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed144) {
            ctx->pc = 0x2ED154u;
            goto label_2ed154;
        }
    }
    ctx->pc = 0x2ED14Cu;
    // 0x2ed14c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2ED14Cu;
    {
        const bool branch_taken_0x2ed14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED14Cu;
        // 0x2ed150: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed14c) {
            ctx->pc = 0x2ED194u;
            goto label_2ed194;
        }
    }
    ctx->pc = 0x2ED154u;
label_2ed154:
    // 0x2ed154: 0xc262228  jal         func_9888A0
    ctx->pc = 0x2ED154u;
    SET_GPR_U32(ctx, 31, 0x2ED15Cu);
    ctx->pc = 0x9888A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888A0u, 0x2ED154u, 0x2ED15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED15Cu;
label_2ed15c:
    // 0x2ed15c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ED15Cu;
    {
        const bool branch_taken_0x2ed15c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed15c) {
            ctx->pc = 0x2ED16Cu;
            goto label_2ed16c;
        }
    }
    ctx->pc = 0x2ED164u;
    // 0x2ed164: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2ED164u;
    {
        const bool branch_taken_0x2ed164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED164u;
        // 0x2ed168: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed164) {
            ctx->pc = 0x2ED194u;
            goto label_2ed194;
        }
    }
    ctx->pc = 0x2ED16Cu;
label_2ed16c:
    // 0x2ed16c: 0xc2e924c  jal         func_BA4930
    ctx->pc = 0x2ED16Cu;
    SET_GPR_U32(ctx, 31, 0x2ED174u);
    ctx->pc = 0xBA4930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4930u, 0x2ED16Cu, 0x2ED174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED174u;
label_2ed174:
    // 0x2ed174: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ED174u;
    {
        const bool branch_taken_0x2ed174 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ed174) {
            ctx->pc = 0x2ED184u;
            goto label_2ed184;
        }
    }
    ctx->pc = 0x2ED17Cu;
    // 0x2ed17c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2ED17Cu;
    {
        const bool branch_taken_0x2ed17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED17Cu;
        // 0x2ed180: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed17c) {
            ctx->pc = 0x2ED194u;
            goto label_2ed194;
        }
    }
    ctx->pc = 0x2ED184u;
label_2ed184:
    // 0x2ed184: 0x3c03002f  lui         $v1, 0x2F
    ctx->pc = 0x2ed184u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)47 << 16));
    // 0x2ed188: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ed188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ed18c: 0x2463ce30  addiu       $v1, $v1, -0x31D0
    ctx->pc = 0x2ed18cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954544));
    // 0x2ed190: 0xae030058  sw          $v1, 0x58($s0)
    ctx->pc = 0x2ed190u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 3));
label_2ed194:
    // 0x2ed194: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ed194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ed198: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ed198u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ed19c: 0x3e00008  jr          $ra
    ctx->pc = 0x2ED19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ED1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED19Cu;
        // 0x2ed1a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED19Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ED1A4u;
    // 0x2ed1a4: 0x0  nop
    ctx->pc = 0x2ed1a4u;
    // NOP
    // 0x2ed1a8: 0x0  nop
    ctx->pc = 0x2ed1a8u;
    // NOP
    // 0x2ed1ac: 0x0  nop
    ctx->pc = 0x2ed1acu;
    // NOP
    ctx->pc = 0x2ed1b0u;
}
