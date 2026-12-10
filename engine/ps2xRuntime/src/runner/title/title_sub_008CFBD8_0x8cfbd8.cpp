#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008CFBD8
// Address: 0x8cfbd8 - 0x8cfc28
void title_sub_008CFBD8_0x8cfbd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CFBD8_0x8cfbd8");
#endif

    switch (ctx->pc) {
        case 0x8cfbecu: goto label_8cfbec;
        case 0x8cfc1cu: goto label_8cfc1c;
        default: break;
    }

    ctx->pc = 0x8cfbd8u;

    // 0x8cfbd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8cfbd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8cfbdc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8cfbdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8cfbe0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8cfbe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x8cfbe4: 0xc233e8e  jal         func_8CFA38
    ctx->pc = 0x8CFBE4u;
    SET_GPR_U32(ctx, 31, 0x8CFBECu);
    ctx->pc = 0x8CFBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFBE4u;
    // 0x8cfbe8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CFA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CFA38u, 0x8CFBE4u, 0x8CFBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CFBECu;
label_8cfbec:
    // 0x8cfbec: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8cfbecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8cfbf0: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x8cfbf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
    // 0x8cfbf4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x8cfbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10002020u));
    // 0x8cfbf8: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x8cfbf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x8cfbfc: 0x31823  negu        $v1, $v1
    ctx->pc = 0x8cfbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x8cfc00: 0x30650007  andi        $a1, $v1, 0x7
    ctx->pc = 0x8cfc00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x8cfc04: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x8CFC04u;
    {
        const bool branch_taken_0x8cfc04 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CFC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CFC04u;
        // 0x8cfc08: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cfc04) {
            ctx->pc = 0x8CFC1Cu;
            goto label_8cfc1c;
        }
    }
    ctx->pc = 0x8CFC0Cu;
    // 0x8cfc0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cfc0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cfc10: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8cfc10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cfc14: 0x8233e9c  j           func_8CFA70
    ctx->pc = 0x8CFC14u;
    ctx->pc = 0x8CFC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFC14u;
    // 0x8cfc18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CFA70u;
    title_sub_008CFA70_0x8cfa70(rdram, ctx, runtime); return;
    ctx->pc = 0x8CFC1Cu;
label_8cfc1c:
    // 0x8cfc1c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8cfc1cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cfc20: 0x3e00008  jr          $ra
    ctx->pc = 0x8CFC20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CFC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CFC20u;
        // 0x8cfc24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CFC20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CFC28u;
}
