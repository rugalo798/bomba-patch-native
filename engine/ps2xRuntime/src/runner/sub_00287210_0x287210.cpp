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

// Function: sub_00287210
// Address: 0x287210 - 0x287290
void sub_00287210_0x287210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00287210_0x287210");
#endif

    switch (ctx->pc) {
        case 0x287268u: goto label_287268;
        case 0x28727cu: goto label_28727c;
        case 0x287284u: goto label_287284;
        default: break;
    }

    ctx->pc = 0x287210u;

    // 0x287210: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x287210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x287214: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x287214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x287218: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x287218u;
    {
        const bool branch_taken_0x287218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x287218) {
            ctx->pc = 0x28721Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287218u;
            // 0x28721c: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287224u;
            goto label_287224;
        }
    }
    ctx->pc = 0x287220u;
    // 0x287220: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x287220u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_287224:
    // 0x287224: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x287224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x287228: 0x5462000f  bnel        $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x287228u;
    {
        const bool branch_taken_0x287228 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x287228) {
            ctx->pc = 0x28722Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287228u;
            // 0x28722c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287268u;
            goto label_287268;
        }
    }
    ctx->pc = 0x287230u;
    // 0x287230: 0x4800012  bltz        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x287230u;
    {
        const bool branch_taken_0x287230 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x287230) {
            ctx->pc = 0x28727Cu;
            goto label_28727c;
        }
    }
    ctx->pc = 0x287238u;
    // 0x287238: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x287238u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x28723c: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x28723Cu;
    {
        const bool branch_taken_0x28723c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28723c) {
            ctx->pc = 0x28727Cu;
            goto label_28727c;
        }
    }
    ctx->pc = 0x287244u;
    // 0x287244: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x287244u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x287248: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x287248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x28724c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x28724cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x287250: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x287250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x287254: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x287254u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x287258: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x287258u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x28725c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x28725cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x287260: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x287260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x287264: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x287264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
label_287268:
    // 0x287268: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x287268u;
    {
        const bool branch_taken_0x287268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x287268) {
            ctx->pc = 0x28726Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287268u;
            // 0x28726c: 0x90420001  lbu         $v0, 0x1($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287274u;
            goto label_287274;
        }
    }
    ctx->pc = 0x287270u;
    // 0x287270: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x287270u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_287274:
    // 0x287274: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x287274u;
    {
        const bool branch_taken_0x287274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x287274) {
            ctx->pc = 0x287284u;
            goto label_287284;
        }
    }
    ctx->pc = 0x28727Cu;
label_28727c:
    // 0x28727c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x28727Cu;
    {
        const bool branch_taken_0x28727c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28727Cu;
        // 0x287280: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28727c) {
            ctx->pc = 0x287268u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_287268;
        }
    }
    ctx->pc = 0x287284u;
label_287284:
    // 0x287284: 0x3e00008  jr          $ra
    ctx->pc = 0x287284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x287284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28728Cu;
    // 0x28728c: 0x0  nop
    ctx->pc = 0x28728cu;
    // NOP
    ctx->pc = 0x287290u;
}
