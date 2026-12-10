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

// Function: sub_00129570
// Address: 0x129570 - 0x129620
void sub_00129570_0x129570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00129570_0x129570");
#endif

    switch (ctx->pc) {
        case 0x12959cu: goto label_12959c;
        case 0x1295c4u: goto label_1295c4;
        case 0x1295ccu: goto label_1295cc;
        case 0x1295d4u: goto label_1295d4;
        case 0x1295dcu: goto label_1295dc;
        case 0x1295e4u: goto label_1295e4;
        case 0x1295ecu: goto label_1295ec;
        case 0x129608u: goto label_129608;
        default: break;
    }

    ctx->pc = 0x129570u;

    // 0x129570: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x129570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x129574: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x129574u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x129578: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x129578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x12957c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12957cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x129580: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x129580u;
    {
        const bool branch_taken_0x129580 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x129584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129580u;
        // 0x129584: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129580) {
            ctx->pc = 0x12958Cu;
            goto label_12958c;
        }
    }
    ctx->pc = 0x129588u;
    // 0x129588: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x129588u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12958c:
    // 0x12958c: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x12958cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x129590: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x129590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x129594: 0xc06eef2  jal         func_1BBBC8
    ctx->pc = 0x129594u;
    SET_GPR_U32(ctx, 31, 0x12959Cu);
    ctx->pc = 0x129598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129594u;
    // 0x129598: 0x2484b080  addiu       $a0, $a0, -0x4F80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBBC8u, 0x129594u, 0x12959Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12959Cu;
label_12959c:
    // 0x12959c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x12959cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1295a0: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x1295a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x1295a4: 0xac43b084  sw          $v1, -0x4F7C($v0)
    ctx->pc = 0x1295a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x3DB084u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DB084u, _value); } while (0);
    // 0x1295a8: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x1295a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x1295ac: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x1295acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x1295b0: 0x2484b08c  addiu       $a0, $a0, -0x4F74
    ctx->pc = 0x1295b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946956));
    // 0x1295b4: 0xac50b088  sw          $s0, -0x4F78($v0)
    ctx->pc = 0x1295b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x3DB088u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DB088u, _value); } while (0);
    // 0x1295b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1295b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1295bc: 0xc04a4fc  jal         func_1293F0
    ctx->pc = 0x1295BCu;
    SET_GPR_U32(ctx, 31, 0x1295C4u);
    ctx->pc = 0x1295C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1295BCu;
    // 0x1295c0: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1293F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1293F0u, 0x1295BCu, 0x1295C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1295C4u;
label_1295c4:
    // 0x1295c4: 0xc04a6c4  jal         func_129B10
    ctx->pc = 0x1295C4u;
    SET_GPR_U32(ctx, 31, 0x1295CCu);
    ctx->pc = 0x129B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129B10u, 0x1295C4u, 0x1295CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1295CCu;
label_1295cc:
    // 0x1295cc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1295CCu;
    {
        const bool branch_taken_0x1295cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1295cc) {
            ctx->pc = 0x1295DCu;
            goto label_1295dc;
        }
    }
    ctx->pc = 0x1295D4u;
label_1295d4:
    // 0x1295d4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1295D4u;
    {
        const bool branch_taken_0x1295d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1295D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1295D4u;
        // 0x1295d8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1295d4) {
            ctx->pc = 0x129608u;
            goto label_129608;
        }
    }
    ctx->pc = 0x1295DCu;
label_1295dc:
    // 0x1295dc: 0xc049708  jal         func_125C20
    ctx->pc = 0x1295DCu;
    SET_GPR_U32(ctx, 31, 0x1295E4u);
    ctx->pc = 0x125C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125C20u, 0x1295DCu, 0x1295E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1295E4u;
label_1295e4:
    // 0x1295e4: 0xc04a6c4  jal         func_129B10
    ctx->pc = 0x1295E4u;
    SET_GPR_U32(ctx, 31, 0x1295ECu);
    ctx->pc = 0x129B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129B10u, 0x1295E4u, 0x1295ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1295ECu;
label_1295ec:
    // 0x1295ec: 0x0  nop
    ctx->pc = 0x1295ecu;
    // NOP
    // 0x1295f0: 0x0  nop
    ctx->pc = 0x1295f0u;
    // NOP
    // 0x1295f4: 0x0  nop
    ctx->pc = 0x1295f4u;
    // NOP
    // 0x1295f8: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1295F8u;
    {
        const bool branch_taken_0x1295f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1295f8) {
            ctx->pc = 0x1295DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1295dc;
        }
    }
    ctx->pc = 0x129600u;
    // 0x129600: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x129600u;
    {
        const bool branch_taken_0x129600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x129600) {
            ctx->pc = 0x1295D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1295d4;
        }
    }
    ctx->pc = 0x129608u;
label_129608:
    // 0x129608: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x129608u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12960c: 0x3e00008  jr          $ra
    ctx->pc = 0x12960Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x129610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12960Cu;
        // 0x129610: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12960Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x129614u;
    // 0x129614: 0x0  nop
    ctx->pc = 0x129614u;
    // NOP
    // 0x129618: 0x0  nop
    ctx->pc = 0x129618u;
    // NOP
    // 0x12961c: 0x0  nop
    ctx->pc = 0x12961cu;
    // NOP
    ctx->pc = 0x129620u;
}
