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

// Function: sub_001C0B18
// Address: 0x1c0b18 - 0x1c0b78
void sub_001C0B18_0x1c0b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0B18_0x1c0b18");
#endif

    switch (ctx->pc) {
        case 0x1c0b48u: goto label_1c0b48;
        default: break;
    }

    ctx->pc = 0x1c0b18u;

    // 0x1c0b18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c0b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c0b1c: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x1c0b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x1c0b20: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1c0b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1c0b24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c0b24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0b28: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1c0b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1c0b2c: 0x245198e0  addiu       $s1, $v0, -0x6720
    ctx->pc = 0x1c0b2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940896));
    // 0x1c0b30: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1c0b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0b34: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1c0b34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0b38: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x1c0b38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0b3c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c0b3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c0b40: 0xc04166a  jal         func_1059A8
    ctx->pc = 0x1C0B40u;
    SET_GPR_U32(ctx, 31, 0x1C0B48u);
    ctx->pc = 0x1C0B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0B40u;
    // 0x1c0b44: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059A8u, 0x1C0B40u, 0x1C0B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0B48u;
label_1c0b48:
    // 0x1c0b48: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1c0b48u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0b4c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1c0b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c0b50: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C0B50u;
    {
        const bool branch_taken_0x1c0b50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x1C0B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0B50u;
        // 0x1c0b54: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0b50) {
            ctx->pc = 0x1C0B64u;
            goto label_1c0b64;
        }
    }
    ctx->pc = 0x1C0B58u;
    // 0x1c0b58: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1c0b58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1c0b5c: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C0B5Cu;
    {
        const bool branch_taken_0x1c0b5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c0b5c) {
            ctx->pc = 0x1C0B60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0B5Cu;
            // 0x1c0b60: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0B64u;
            goto label_1c0b64;
        }
    }
    ctx->pc = 0x1C0B64u;
label_1c0b64:
    // 0x1c0b64: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c0b64u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c0b68: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1c0b68u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c0b6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c0b6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c0b70: 0x3e00008  jr          $ra
    ctx->pc = 0x1C0B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0B70u;
        // 0x1c0b74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0B78u;
}
