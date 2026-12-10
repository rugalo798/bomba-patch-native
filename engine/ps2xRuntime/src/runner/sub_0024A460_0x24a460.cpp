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

// Function: sub_0024A460
// Address: 0x24a460 - 0x24a510
void sub_0024A460_0x24a460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024A460_0x24a460");
#endif

    switch (ctx->pc) {
        case 0x24a4acu: goto label_24a4ac;
        case 0x24a4b8u: goto label_24a4b8;
        default: break;
    }

    ctx->pc = 0x24a460u;

    // 0x24a460: 0x24031cb0  addiu       $v1, $zero, 0x1CB0
    ctx->pc = 0x24a460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7344));
    // 0x24a464: 0x3c050056  lui         $a1, 0x56
    ctx->pc = 0x24a464u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)86 << 16));
    // 0x24a468: 0x833818  mult        $a3, $a0, $v1
    ctx->pc = 0x24a468u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x24a46c: 0x24a54e3c  addiu       $a1, $a1, 0x4E3C
    ctx->pc = 0x24a46cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20028));
    // 0x24a470: 0x3c060056  lui         $a2, 0x56
    ctx->pc = 0x24a470u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)86 << 16));
    // 0x24a474: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x24a474u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a478: 0x24c64e30  addiu       $a2, $a2, 0x4E30
    ctx->pc = 0x24a478u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20016));
    // 0x24a47c: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x24a47cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x24a480: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x24a480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x24a484: 0x24844e34  addiu       $a0, $a0, 0x4E34
    ctx->pc = 0x24a484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20020));
    // 0x24a488: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x24a488u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x24a48c: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x24a48cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x24a490: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x24a490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x24a494: 0x24634e38  addiu       $v1, $v1, 0x4E38
    ctx->pc = 0x24a494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20024));
    // 0x24a498: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x24a498u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x24a49c: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x24a49cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x24a4a0: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x24a4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x24a4a4: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x24a4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x24a4a8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x24a4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_24a4ac:
    // 0x24a4ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24a4acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a4b0: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x24a4b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a4b4: 0x0  nop
    ctx->pc = 0x24a4b4u;
    // NOP
label_24a4b8:
    // 0x24a4b8: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x24a4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
    // 0x24a4bc: 0xac800028  sw          $zero, 0x28($a0)
    ctx->pc = 0x24a4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
    // 0x24a4c0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x24a4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x24a4c4: 0xac80002c  sw          $zero, 0x2C($a0)
    ctx->pc = 0x24a4c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
    // 0x24a4c8: 0x28a30020  slti        $v1, $a1, 0x20
    ctx->pc = 0x24a4c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x24a4cc: 0xac800030  sw          $zero, 0x30($a0)
    ctx->pc = 0x24a4ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
    // 0x24a4d0: 0xac800034  sw          $zero, 0x34($a0)
    ctx->pc = 0x24a4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
    // 0x24a4d4: 0xac800038  sw          $zero, 0x38($a0)
    ctx->pc = 0x24a4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 0));
    // 0x24a4d8: 0xac80003c  sw          $zero, 0x3C($a0)
    ctx->pc = 0x24a4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 0));
    // 0x24a4dc: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x24A4DCu;
    {
        const bool branch_taken_0x24a4dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x24A4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A4DCu;
        // 0x24a4e0: 0x2484001c  addiu       $a0, $a0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a4dc) {
            ctx->pc = 0x24A4B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24a4b8;
        }
    }
    ctx->pc = 0x24A4E4u;
    // 0x24a4e4: 0xacc00018  sw          $zero, 0x18($a2)
    ctx->pc = 0x24a4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 0));
    // 0x24a4e8: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x24a4e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x24a4ec: 0xacc00020  sw          $zero, 0x20($a2)
    ctx->pc = 0x24a4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 0));
    // 0x24a4f0: 0x29030008  slti        $v1, $t0, 0x8
    ctx->pc = 0x24a4f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x24a4f4: 0xacc0001c  sw          $zero, 0x1C($a2)
    ctx->pc = 0x24a4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 0));
    // 0x24a4f8: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x24A4F8u;
    {
        const bool branch_taken_0x24a4f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x24A4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A4F8u;
        // 0x24a4fc: 0x24c60394  addiu       $a2, $a2, 0x394 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 916));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a4f8) {
            ctx->pc = 0x24A4ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24a4ac;
        }
    }
    ctx->pc = 0x24A500u;
    // 0x24a500: 0x3e00008  jr          $ra
    ctx->pc = 0x24A500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A508u;
    // 0x24a508: 0x0  nop
    ctx->pc = 0x24a508u;
    // NOP
    // 0x24a50c: 0x0  nop
    ctx->pc = 0x24a50cu;
    // NOP
    ctx->pc = 0x24a510u;
}
