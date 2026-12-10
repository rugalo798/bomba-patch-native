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

// Function: sub_001D0910
// Address: 0x1d0910 - 0x1d09b0
void sub_001D0910_0x1d0910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D0910_0x1d0910");
#endif

    switch (ctx->pc) {
        case 0x1d0974u: goto label_1d0974;
        case 0x1d0984u: goto label_1d0984;
        case 0x1d098cu: goto label_1d098c;
        case 0x1d0994u: goto label_1d0994;
        default: break;
    }

    ctx->pc = 0x1d0910u;

    // 0x1d0910: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d0910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d0914: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d0914u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d0918: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d0918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d091c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d091cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d0920: 0x8c65a62c  lw          $a1, -0x59D4($v1)
    ctx->pc = 0x1d0920u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x50A62Cu));
    // 0x1d0924: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x1D0924u;
    {
        const bool branch_taken_0x1d0924 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0924u;
        // 0x1d0928: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0924) {
            ctx->pc = 0x1D0960u;
            goto label_1d0960;
        }
    }
    ctx->pc = 0x1D092Cu;
    // 0x1d092c: 0x480000c  bltz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D092Cu;
    {
        const bool branch_taken_0x1d092c = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x1d092c) {
            ctx->pc = 0x1D0960u;
            goto label_1d0960;
        }
    }
    ctx->pc = 0x1D0934u;
    // 0x1d0934: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d0934u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d0938: 0x8c63a610  lw          $v1, -0x59F0($v1)
    ctx->pc = 0x1d0938u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A610u));
    // 0x1d093c: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x1d093cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d0940: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D0940u;
    {
        const bool branch_taken_0x1d0940 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0940) {
            ctx->pc = 0x1D0960u;
            goto label_1d0960;
        }
    }
    ctx->pc = 0x1D0948u;
    // 0x1d0948: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1d0948u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1d094c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1d094cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d0950: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1d0950u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1d0954: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1d0954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d0958: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1d0958u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1d095c: 0xa38021  addu        $s0, $a1, $v1
    ctx->pc = 0x1d095cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_1d0960:
    // 0x1d0960: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D0960u;
    {
        const bool branch_taken_0x1d0960 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0960) {
            ctx->pc = 0x1D098Cu;
            goto label_1d098c;
        }
    }
    ctx->pc = 0x1D0968u;
    // 0x1d0968: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1d0968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d096c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D096Cu;
    {
        const bool branch_taken_0x1d096c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d096c) {
            ctx->pc = 0x1D098Cu;
            goto label_1d098c;
        }
    }
    ctx->pc = 0x1D0974u;
label_1d0974:
    // 0x1d0974: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D0974u;
    {
        const bool branch_taken_0x1d0974 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0974) {
            ctx->pc = 0x1D0994u;
            goto label_1d0994;
        }
    }
    ctx->pc = 0x1D097Cu;
    // 0x1d097c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1D097Cu;
    SET_GPR_U32(ctx, 31, 0x1D0984u);
    ctx->pc = 0x1D0980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D097Cu;
    // 0x1d0980: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1D097Cu, 0x1D0984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0984u;
label_1d0984:
    // 0x1d0984: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D0984u;
    {
        const bool branch_taken_0x1d0984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0984u;
        // 0x1d0988: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0984) {
            ctx->pc = 0x1D0994u;
            goto label_1d0994;
        }
    }
    ctx->pc = 0x1D098Cu;
label_1d098c:
    // 0x1d098c: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D098Cu;
    {
        const bool branch_taken_0x1d098c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D098Cu;
        // 0x1d0990: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d098c) {
            ctx->pc = 0x1D0974u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d0974;
        }
    }
    ctx->pc = 0x1D0994u;
label_1d0994:
    // 0x1d0994: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d0994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d0998: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d0998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d099c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D099Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D09A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D099Cu;
        // 0x1d09a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D099Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D09A4u;
    // 0x1d09a4: 0x0  nop
    ctx->pc = 0x1d09a4u;
    // NOP
    // 0x1d09a8: 0x0  nop
    ctx->pc = 0x1d09a8u;
    // NOP
    // 0x1d09ac: 0x0  nop
    ctx->pc = 0x1d09acu;
    // NOP
    ctx->pc = 0x1d09b0u;
}
