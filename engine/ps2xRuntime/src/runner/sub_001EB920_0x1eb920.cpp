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

// Function: sub_001EB920
// Address: 0x1eb920 - 0x1eb9a0
void sub_001EB920_0x1eb920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB920_0x1eb920");
#endif

    switch (ctx->pc) {
        case 0x1eb93cu: goto label_1eb93c;
        case 0x1eb958u: goto label_1eb958;
        case 0x1eb964u: goto label_1eb964;
        case 0x1eb970u: goto label_1eb970;
        case 0x1eb97cu: goto label_1eb97c;
        default: break;
    }

    ctx->pc = 0x1eb920u;

    // 0x1eb920: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1eb920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1eb924: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1eb924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1eb928: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1eb928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1eb92c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1eb92cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb930: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1eb930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1eb934: 0xc04d198  jal         func_134660
    ctx->pc = 0x1EB934u;
    SET_GPR_U32(ctx, 31, 0x1EB93Cu);
    ctx->pc = 0x1EB938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB934u;
    // 0x1eb938: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134660u, 0x1EB934u, 0x1EB93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB93Cu;
label_1eb93c:
    // 0x1eb93c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eb93cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb940: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1eb940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb944: 0x10193c  dsll32      $v1, $s0, 4
    ctx->pc = 0x1eb944u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 4));
    // 0x1eb948: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x1eb948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x1eb94c: 0x3193e  dsrl32      $v1, $v1, 4
    ctx->pc = 0x1eb94cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 4));
    // 0x1eb950: 0xc040d34  jal         func_1034D0
    ctx->pc = 0x1EB950u;
    SET_GPR_U32(ctx, 31, 0x1EB958u);
    ctx->pc = 0x1EB954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB950u;
    // 0x1eb954: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1034D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1034D0u, 0x1EB950u, 0x1EB958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB958u;
label_1eb958:
    // 0x1eb958: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1eb958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb95c: 0xc040d4e  jal         func_103538
    ctx->pc = 0x1EB95Cu;
    SET_GPR_U32(ctx, 31, 0x1EB964u);
    ctx->pc = 0x1EB960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB95Cu;
    // 0x1eb960: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103538u, 0x1EB95Cu, 0x1EB964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB964u;
label_1eb964:
    // 0x1eb964: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1eb964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb968: 0xc040e34  jal         func_1038D0
    ctx->pc = 0x1EB968u;
    SET_GPR_U32(ctx, 31, 0x1EB970u);
    ctx->pc = 0x1EB96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB968u;
    // 0x1eb96c: 0x3c051300  lui         $a1, 0x1300 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4864 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038D0u, 0x1EB968u, 0x1EB970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB970u;
label_1eb970:
    // 0x1eb970: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1eb970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb974: 0xc040e34  jal         func_1038D0
    ctx->pc = 0x1EB974u;
    SET_GPR_U32(ctx, 31, 0x1EB97Cu);
    ctx->pc = 0x1EB978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB974u;
    // 0x1eb978: 0x3c051000  lui         $a1, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038D0u, 0x1EB974u, 0x1EB97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB97Cu;
label_1eb97c:
    // 0x1eb97c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1eb97cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb980: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1eb980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eb984: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1eb984u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eb988: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1eb988u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eb98c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB98Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EB990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB98Cu;
        // 0x1eb990: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB98Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB994u;
    // 0x1eb994: 0x0  nop
    ctx->pc = 0x1eb994u;
    // NOP
    // 0x1eb998: 0x0  nop
    ctx->pc = 0x1eb998u;
    // NOP
    // 0x1eb99c: 0x0  nop
    ctx->pc = 0x1eb99cu;
    // NOP
    ctx->pc = 0x1eb9a0u;
}
