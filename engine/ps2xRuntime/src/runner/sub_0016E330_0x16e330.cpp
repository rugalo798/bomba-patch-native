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

// Function: sub_0016E330
// Address: 0x16e330 - 0x16e3a8
void sub_0016E330_0x16e330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E330_0x16e330");
#endif

    switch (ctx->pc) {
        case 0x16e338u: goto label_16e338;
        case 0x16e358u: goto label_16e358;
        case 0x16e36cu: goto label_16e36c;
        case 0x16e390u: goto label_16e390;
        default: break;
    }

    ctx->pc = 0x16e330u;

label_16e330:
    // 0x16e330: 0x3e00008  jr          $ra
    ctx->pc = 0x16E330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E338u;
label_16e338:
    // 0x16e338: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16e338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16e33c: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16e33cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16e340: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16e340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16e344: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16e344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16e348: 0x2450e938  addiu       $s0, $v0, -0x16C8
    ctx->pc = 0x16e348u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961464));
    // 0x16e34c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16e34cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16e350: 0x24110027  addiu       $s1, $zero, 0x27
    ctx->pc = 0x16e350u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x16e354: 0x0  nop
    ctx->pc = 0x16e354u;
    // NOP
label_16e358:
    // 0x16e358: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x16e358u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16e35c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x16E35Cu;
    {
        const bool branch_taken_0x16e35c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e35c) {
            ctx->pc = 0x16E360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E35Cu;
            // 0x16e360: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E370u;
            goto label_16e370;
        }
    }
    ctx->pc = 0x16E364u;
    // 0x16e364: 0xc05b8cc  jal         func_16E330
    ctx->pc = 0x16E364u;
    SET_GPR_U32(ctx, 31, 0x16E36Cu);
    ctx->pc = 0x16E368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E364u;
    // 0x16e368: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E330u;
    goto label_16e330;
    ctx->pc = 0x16E36Cu;
label_16e36c:
    // 0x16e36c: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x16e36cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_16e370:
    // 0x16e370: 0x621fff9  bgez        $s1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x16E370u;
    {
        const bool branch_taken_0x16e370 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x16E374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E370u;
        // 0x16e374: 0x26100038  addiu       $s0, $s0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e370) {
            ctx->pc = 0x16E358u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16e358;
        }
    }
    ctx->pc = 0x16E378u;
    // 0x16e378: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16e378u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16e37c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16e37cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16e380: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16e380u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16e384: 0x3e00008  jr          $ra
    ctx->pc = 0x16E384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E384u;
        // 0x16e388: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E38Cu;
    // 0x16e38c: 0x0  nop
    ctx->pc = 0x16e38cu;
    // NOP
label_16e390:
    // 0x16e390: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16e390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16e394: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x16e394u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x16e398: 0xac44e8c4  sw          $a0, -0x173C($v0)
    ctx->pc = 0x16e398u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x36E8C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x36E8C4u, _value); } while (0);
    // 0x16e39c: 0x3e00008  jr          $ra
    ctx->pc = 0x16E39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E39Cu;
        // 0x16e3a0: 0xac65e8c8  sw          $a1, -0x1738($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294961352), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E39Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E3A4u;
    // 0x16e3a4: 0x0  nop
    ctx->pc = 0x16e3a4u;
    // NOP
    ctx->pc = 0x16e3a8u;
}
