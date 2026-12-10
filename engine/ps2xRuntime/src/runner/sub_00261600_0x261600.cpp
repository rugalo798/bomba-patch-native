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

// Function: sub_00261600
// Address: 0x261600 - 0x261690
void sub_00261600_0x261600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00261600_0x261600");
#endif

    switch (ctx->pc) {
        case 0x261650u: goto label_261650;
        case 0x261668u: goto label_261668;
        case 0x261670u: goto label_261670;
        case 0x261678u: goto label_261678;
        default: break;
    }

    ctx->pc = 0x261600u;

    // 0x261600: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x261600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x261604: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x261604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x261608: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x261608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26160c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x26160cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x261610: 0x804217b5  lb          $v0, 0x17B5($v0)
    ctx->pc = 0x261610u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x5717B5u));
    // 0x261614: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x261614u;
    {
        const bool branch_taken_0x261614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x261618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261614u;
        // 0x261618: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261614) {
            ctx->pc = 0x261678u;
            goto label_261678;
        }
    }
    ctx->pc = 0x26161Cu;
    // 0x26161c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x26161cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x261620: 0x9042123b  lbu         $v0, 0x123B($v0)
    ctx->pc = 0x261620u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x39123Bu));
    // 0x261624: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x261624u;
    {
        const bool branch_taken_0x261624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x261624) {
            ctx->pc = 0x261650u;
            goto label_261650;
        }
    }
    ctx->pc = 0x26162Cu;
    // 0x26162c: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x26162cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x261630: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x261630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x261634: 0xa043123b  sb          $v1, 0x123B($v0)
    ctx->pc = 0x261634u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x39123Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x39123Bu, _value); } while (0);
    // 0x261638: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x261638u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x26163c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26163Cu;
    {
        const bool branch_taken_0x26163c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x26163c) {
            ctx->pc = 0x261650u;
            goto label_261650;
        }
    }
    ctx->pc = 0x261644u;
    // 0x261644: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x261644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261648: 0xc07bc10  jal         func_1EF040
    ctx->pc = 0x261648u;
    SET_GPR_U32(ctx, 31, 0x261650u);
    ctx->pc = 0x26164Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261648u;
    // 0x26164c: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF040u, 0x261648u, 0x261650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261650u;
label_261650:
    // 0x261650: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x261650u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x261654: 0x904217b7  lbu         $v0, 0x17B7($v0)
    ctx->pc = 0x261654u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5717B7u));
    // 0x261658: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x261658u;
    {
        const bool branch_taken_0x261658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x261658) {
            ctx->pc = 0x26165Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261658u;
            // 0x26165c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x261668u;
            goto label_261668;
        }
    }
    ctx->pc = 0x261660u;
    // 0x261660: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x261660u;
    {
        const bool branch_taken_0x261660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261660u;
        // 0x261664: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261660) {
            ctx->pc = 0x261670u;
            goto label_261670;
        }
    }
    ctx->pc = 0x261668u;
label_261668:
    // 0x261668: 0xc233aa0  jal         func_8CEA80
    ctx->pc = 0x261668u;
    SET_GPR_U32(ctx, 31, 0x261670u);
    ctx->pc = 0x8CEA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CEA80u, 0x261668u, 0x261670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261670u;
label_261670:
    // 0x261670: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x261670u;
    {
        const bool branch_taken_0x261670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261670u;
        // 0x261674: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261670) {
            ctx->pc = 0x261680u;
            goto label_261680;
        }
    }
    ctx->pc = 0x261678u;
label_261678:
    // 0x261678: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x261678u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26167c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26167cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_261680:
    // 0x261680: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x261680u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x261684: 0x3e00008  jr          $ra
    ctx->pc = 0x261684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x261688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261684u;
        // 0x261688: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26168Cu;
    // 0x26168c: 0x0  nop
    ctx->pc = 0x26168cu;
    // NOP
    ctx->pc = 0x261690u;
}
