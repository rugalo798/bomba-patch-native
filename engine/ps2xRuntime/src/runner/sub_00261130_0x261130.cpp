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

// Function: sub_00261130
// Address: 0x261130 - 0x2611c0
void sub_00261130_0x261130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00261130_0x261130");
#endif

    switch (ctx->pc) {
        case 0x26114cu: goto label_26114c;
        case 0x261158u: goto label_261158;
        case 0x261174u: goto label_261174;
        case 0x26117cu: goto label_26117c;
        default: break;
    }

    ctx->pc = 0x261130u;

    // 0x261130: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x261130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x261134: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x261134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x261138: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x261138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x26113c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x26113cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x261140: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x261140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x261144: 0xc06dd2c  jal         func_1B74B0
    ctx->pc = 0x261144u;
    SET_GPR_U32(ctx, 31, 0x26114Cu);
    ctx->pc = 0x261148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261144u;
    // 0x261148: 0x8c441248  lw          $a0, 0x1248($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4680)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B74B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B74B0u, 0x261144u, 0x26114Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26114Cu;
label_26114c:
    // 0x26114c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x26114cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x261150: 0xc06dd2c  jal         func_1B74B0
    ctx->pc = 0x261150u;
    SET_GPR_U32(ctx, 31, 0x261158u);
    ctx->pc = 0x261154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261150u;
    // 0x261154: 0x8c441244  lw          $a0, 0x1244($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4676)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B74B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B74B0u, 0x261150u, 0x261158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261158u;
label_261158:
    // 0x261158: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x261158u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26115c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x26115cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x261160: 0x3c100039  lui         $s0, 0x39
    ctx->pc = 0x261160u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)57 << 16));
    // 0x261164: 0xac601248  sw          $zero, 0x1248($v1)
    ctx->pc = 0x261164u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x391248u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x391248u, _value); } while (0);
    // 0x261168: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x261168u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26116c: 0xac401244  sw          $zero, 0x1244($v0)
    ctx->pc = 0x26116cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x391244u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x391244u, _value); } while (0);
    // 0x261170: 0x26101220  addiu       $s0, $s0, 0x1220
    ctx->pc = 0x261170u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4640));
label_261174:
    // 0x261174: 0xc06def0  jal         func_1B7BC0
    ctx->pc = 0x261174u;
    SET_GPR_U32(ctx, 31, 0x26117Cu);
    ctx->pc = 0x261178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261174u;
    // 0x261178: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7BC0u, 0x261174u, 0x26117Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26117Cu;
label_26117c:
    // 0x26117c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x26117cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x261180: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x261180u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x261184: 0xae03002c  sw          $v1, 0x2C($s0)
    ctx->pc = 0x261184u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 3));
    // 0x261188: 0x2a230008  slti        $v1, $s1, 0x8
    ctx->pc = 0x261188u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x26118c: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x26118Cu;
    {
        const bool branch_taken_0x26118c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x261190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26118Cu;
        // 0x261190: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26118c) {
            ctx->pc = 0x261174u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_261174;
        }
    }
    ctx->pc = 0x261194u;
    // 0x261194: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x261194u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x261198: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x261198u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x26119c: 0xa06017b4  sb          $zero, 0x17B4($v1)
    ctx->pc = 0x26119cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5717B4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717B4u, _value); } while (0);
    // 0x2611a0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2611a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2611a4: 0xa08017b5  sb          $zero, 0x17B5($a0)
    ctx->pc = 0x2611a4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5717B5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717B5u, _value); } while (0);
    // 0x2611a8: 0xa0601222  sb          $zero, 0x1222($v1)
    ctx->pc = 0x2611a8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x391222u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x391222u, _value); } while (0);
    // 0x2611ac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2611acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2611b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2611b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2611b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2611b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2611b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2611B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2611BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2611B8u;
        // 0x2611bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2611B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2611C0u;
}
