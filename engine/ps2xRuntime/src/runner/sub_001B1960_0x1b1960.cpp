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

// Function: sub_001B1960
// Address: 0x1b1960 - 0x1b1a00
void sub_001B1960_0x1b1960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B1960_0x1b1960");
#endif

    switch (ctx->pc) {
        case 0x1b19b8u: goto label_1b19b8;
        case 0x1b19e0u: goto label_1b19e0;
        case 0x1b19e8u: goto label_1b19e8;
        default: break;
    }

    ctx->pc = 0x1b1960u;

    // 0x1b1960: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b1960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b1964: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b1964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b1968: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b1968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b196c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b196cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b1970: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b1970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b1974: 0x904223e0  lbu         $v0, 0x23E0($v0)
    ctx->pc = 0x1b1974u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5023E0u));
    // 0x1b1978: 0x3c100050  lui         $s0, 0x50
    ctx->pc = 0x1b1978u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)80 << 16));
    // 0x1b197c: 0x8c6323d4  lw          $v1, 0x23D4($v1)
    ctx->pc = 0x1b197cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5023D4u));
    // 0x1b1980: 0x26102370  addiu       $s0, $s0, 0x2370
    ctx->pc = 0x1b1980u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9072));
    // 0x1b1984: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x1b1984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
    // 0x1b1988: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x1b1988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x1b198c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1B198Cu;
    {
        const bool branch_taken_0x1b198c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B198Cu;
        // 0x1b1990: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b198c) {
            ctx->pc = 0x1B19B8u;
            goto label_1b19b8;
        }
    }
    ctx->pc = 0x1B1994u;
    // 0x1b1994: 0x286100ff  slti        $at, $v1, 0xFF
    ctx->pc = 0x1b1994u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x1b1998: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1B1998u;
    {
        const bool branch_taken_0x1b1998 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b1998) {
            ctx->pc = 0x1B19D0u;
            goto label_1b19d0;
        }
    }
    ctx->pc = 0x1B19A0u;
    // 0x1b19a0: 0x24640040  addiu       $a0, $v1, 0x40
    ctx->pc = 0x1b19a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x1b19a4: 0x28810100  slti        $at, $a0, 0x100
    ctx->pc = 0x1b19a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1b19a8: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B19A8u;
    {
        const bool branch_taken_0x1b19a8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b19a8) {
            ctx->pc = 0x1B19D0u;
            goto label_1b19d0;
        }
    }
    ctx->pc = 0x1B19B0u;
    // 0x1b19b0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1B19B0u;
    {
        const bool branch_taken_0x1b19b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B19B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B19B0u;
        // 0x1b19b4: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b19b0) {
            ctx->pc = 0x1B19D0u;
            goto label_1b19d0;
        }
    }
    ctx->pc = 0x1B19B8u;
label_1b19b8:
    // 0x1b19b8: 0x18600005  blez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B19B8u;
    {
        const bool branch_taken_0x1b19b8 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x1b19b8) {
            ctx->pc = 0x1B19D0u;
            goto label_1b19d0;
        }
    }
    ctx->pc = 0x1B19C0u;
    // 0x1b19c0: 0x2464ffc0  addiu       $a0, $v1, -0x40
    ctx->pc = 0x1b19c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967232));
    // 0x1b19c4: 0x4810002  bgez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B19C4u;
    {
        const bool branch_taken_0x1b19c4 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x1b19c4) {
            ctx->pc = 0x1B19D0u;
            goto label_1b19d0;
        }
    }
    ctx->pc = 0x1B19CCu;
    // 0x1b19cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b19ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b19d0:
    // 0x1b19d0: 0x54830001  bnel        $a0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x1B19D0u;
    {
        const bool branch_taken_0x1b19d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b19d0) {
            ctx->pc = 0x1B19D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B19D0u;
            // 0x1b19d4: 0xae040064  sw          $a0, 0x64($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B19D8u;
            goto label_1b19d8;
        }
    }
    ctx->pc = 0x1B19D8u;
label_1b19d8:
    // 0x1b19d8: 0xc06c49c  jal         func_1B1270
    ctx->pc = 0x1B19D8u;
    SET_GPR_U32(ctx, 31, 0x1B19E0u);
    ctx->pc = 0x1B19DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B19D8u;
    // 0x1b19dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1270u, 0x1B19D8u, 0x1B19E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B19E0u;
label_1b19e0:
    // 0x1b19e0: 0xc06c54c  jal         func_1B1530
    ctx->pc = 0x1B19E0u;
    SET_GPR_U32(ctx, 31, 0x1B19E8u);
    ctx->pc = 0x1B19E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B19E0u;
    // 0x1b19e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1530u, 0x1B19E0u, 0x1B19E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B19E8u;
label_1b19e8:
    // 0x1b19e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b19e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b19ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b19ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b19f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b19f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b19f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B19F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B19F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B19F4u;
        // 0x1b19f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B19F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B19FCu;
    // 0x1b19fc: 0x0  nop
    ctx->pc = 0x1b19fcu;
    // NOP
    ctx->pc = 0x1b1a00u;
}
