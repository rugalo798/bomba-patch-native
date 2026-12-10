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

// Function: sub_00103B00
// Address: 0x103b00 - 0x103b58
void sub_00103B00_0x103b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103B00_0x103b00");
#endif

    switch (ctx->pc) {
        case 0x103b24u: goto label_103b24;
        default: break;
    }

    ctx->pc = 0x103b00u;

    // 0x103b00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x103b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x103b04: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x103b04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x103b08: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x103b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x103b0c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x103b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x103b10: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x103b10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103b14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x103b14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103b18: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x103b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x103b1c: 0xc040e14  jal         func_103850
    ctx->pc = 0x103B1Cu;
    SET_GPR_U32(ctx, 31, 0x103B24u);
    ctx->pc = 0x103B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103B1Cu;
    // 0x103b20: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103850u, 0x103B1Cu, 0x103B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103B24u;
label_103b24:
    // 0x103b24: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x103b24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x103b28: 0x3c02d100  lui         $v0, 0xD100
    ctx->pc = 0x103b28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53504 << 16));
    // 0x103b2c: 0x3c045100  lui         $a0, 0x5100
    ctx->pc = 0x103b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20736 << 16));
    // 0x103b30: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x103b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x103b34: 0x24a30004  addiu       $v1, $a1, 0x4
    ctx->pc = 0x103b34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x103b38: 0x51200b  movn        $a0, $v0, $s1
    ctx->pc = 0x103b38u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    // 0x103b3c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x103b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x103b40: 0xae05000c  sw          $a1, 0xC($s0)
    ctx->pc = 0x103b40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 5));
    // 0x103b44: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x103b44u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x103b48: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x103b48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x103b4c: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x103b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x103b50: 0x3e00008  jr          $ra
    ctx->pc = 0x103B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103B50u;
        // 0x103b54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103B50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103B58u;
}
