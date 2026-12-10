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

// Function: sub_001A7920
// Address: 0x1a7920 - 0x1a7990
void sub_001A7920_0x1a7920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A7920_0x1a7920");
#endif

    switch (ctx->pc) {
        case 0x1a7920u: goto label_1a7920;
        case 0x1a7924u: goto label_1a7924;
        case 0x1a7928u: goto label_1a7928;
        case 0x1a792cu: goto label_1a792c;
        case 0x1a7930u: goto label_1a7930;
        case 0x1a7934u: goto label_1a7934;
        case 0x1a7938u: goto label_1a7938;
        case 0x1a793cu: goto label_1a793c;
        case 0x1a7940u: goto label_1a7940;
        case 0x1a7944u: goto label_1a7944;
        case 0x1a7948u: goto label_1a7948;
        case 0x1a794cu: goto label_1a794c;
        case 0x1a7950u: goto label_1a7950;
        case 0x1a7954u: goto label_1a7954;
        case 0x1a7958u: goto label_1a7958;
        case 0x1a795cu: goto label_1a795c;
        case 0x1a7960u: goto label_1a7960;
        case 0x1a7964u: goto label_1a7964;
        case 0x1a7968u: goto label_1a7968;
        case 0x1a796cu: goto label_1a796c;
        case 0x1a7970u: goto label_1a7970;
        case 0x1a7974u: goto label_1a7974;
        case 0x1a7978u: goto label_1a7978;
        case 0x1a797cu: goto label_1a797c;
        case 0x1a7980u: goto label_1a7980;
        case 0x1a7984u: goto label_1a7984;
        case 0x1a7988u: goto label_1a7988;
        case 0x1a798cu: goto label_1a798c;
        default: break;
    }

    ctx->pc = 0x1a7920u;

label_1a7920:
    // 0x1a7920: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a7920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1a7924:
    // 0x1a7924: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a7924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1a7928:
    // 0x1a7928: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a7928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1a792c:
    // 0x1a792c: 0x8f909ba0  lw          $s0, -0x6460($gp)
    ctx->pc = 0x1a792cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941600)));
label_1a7930:
    // 0x1a7930: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
label_1a7934:
    if (ctx->pc == 0x1A7934u) {
        ctx->pc = 0x1A7938u;
        goto label_1a7938;
    }
    ctx->pc = 0x1A7930u;
    {
        const bool branch_taken_0x1a7930 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7930) {
            ctx->pc = 0x1A7980u;
            goto label_1a7980;
        }
    }
    ctx->pc = 0x1A7938u;
label_1a7938:
    // 0x1a7938: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x1a7938u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1a793c:
    // 0x1a793c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a793cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a7940:
    // 0x1a7940: 0x8f858204  lw          $a1, -0x7DFC($gp)
    ctx->pc = 0x1a7940u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935044)));
label_1a7944:
    // 0x1a7944: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x1a7944u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_1a7948:
    // 0x1a7948: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x1a7948u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_1a794c:
    // 0x1a794c: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x1a794cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_1a7950:
    // 0x1a7950: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
label_1a7954:
    if (ctx->pc == 0x1A7954u) {
        ctx->pc = 0x1A7954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7950u;
        // 0x1a7954: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7958u;
        goto label_1a7958;
    }
    ctx->pc = 0x1A7950u;
    {
        const bool branch_taken_0x1a7950 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1A7954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7950u;
        // 0x1a7954: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7950) {
            ctx->pc = 0x1A7970u;
            goto label_1a7970;
        }
    }
    ctx->pc = 0x1A7958u;
label_1a7958:
    // 0x1a7958: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x1a7958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_1a795c:
    // 0x1a795c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_1a7960:
    if (ctx->pc == 0x1A7960u) {
        ctx->pc = 0x1A7964u;
        goto label_1a7964;
    }
    ctx->pc = 0x1A795Cu;
    {
        const bool branch_taken_0x1a795c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a795c) {
            ctx->pc = 0x1A7970u;
            goto label_1a7970;
        }
    }
    ctx->pc = 0x1A7964u;
label_1a7964:
    // 0x1a7964: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x1a7964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_1a7968:
    // 0x1a7968: 0x40f809  jalr        $v0
label_1a796c:
    if (ctx->pc == 0x1A796Cu) {
        ctx->pc = 0x1A796Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7968u;
        // 0x1a796c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7970u;
        goto label_1a7970;
    }
    ctx->pc = 0x1A7968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A7970u);
        ctx->pc = 0x1A796Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7968u;
        // 0x1a796c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A7968u, 0x1A7970u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A7970u;
label_1a7970:
    // 0x1a7970: 0x8e100024  lw          $s0, 0x24($s0)
    ctx->pc = 0x1a7970u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_1a7974:
    // 0x1a7974: 0x1600fff0  bnez        $s0, . + 4 + (-0x10 << 2)
label_1a7978:
    if (ctx->pc == 0x1A7978u) {
        ctx->pc = 0x1A797Cu;
        goto label_1a797c;
    }
    ctx->pc = 0x1A7974u;
    {
        const bool branch_taken_0x1a7974 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a7974) {
            ctx->pc = 0x1A7938u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a7938;
        }
    }
    ctx->pc = 0x1A797Cu;
label_1a797c:
    // 0x1a797c: 0x0  nop
    ctx->pc = 0x1a797cu;
    // NOP
label_1a7980:
    // 0x1a7980: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a7980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1a7984:
    // 0x1a7984: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a7984u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1a7988:
    // 0x1a7988: 0x3e00008  jr          $ra
label_1a798c:
    if (ctx->pc == 0x1A798Cu) {
        ctx->pc = 0x1A798Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7988u;
        // 0x1a798c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7990u;
        goto label_fallthrough_0x1a7988;
    }
    ctx->pc = 0x1A7988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A798Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7988u;
        // 0x1a798c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A7988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1a7988:
    ctx->pc = 0x1A7990u;
}
