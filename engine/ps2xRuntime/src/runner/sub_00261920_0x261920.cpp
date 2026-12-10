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

// Function: sub_00261920
// Address: 0x261920 - 0x261a30
void sub_00261920_0x261920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00261920_0x261920");
#endif

    switch (ctx->pc) {
        case 0x26194cu: goto label_26194c;
        case 0x261954u: goto label_261954;
        case 0x26195cu: goto label_26195c;
        case 0x261968u: goto label_261968;
        case 0x261974u: goto label_261974;
        case 0x261990u: goto label_261990;
        case 0x261998u: goto label_261998;
        case 0x2619d0u: goto label_2619d0;
        case 0x2619d8u: goto label_2619d8;
        case 0x2619e0u: goto label_2619e0;
        case 0x2619e8u: goto label_2619e8;
        case 0x2619f4u: goto label_2619f4;
        case 0x2619fcu: goto label_2619fc;
        default: break;
    }

    ctx->pc = 0x261920u;

    // 0x261920: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x261920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x261924: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x261924u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x261928: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x261928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x26192c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x26192cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x261930: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x261930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x261934: 0x80641220  lb          $a0, 0x1220($v1)
    ctx->pc = 0x261934u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x391220u));
    // 0x261938: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x261938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x26193c: 0x10830036  beq         $a0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x26193Cu;
    {
        const bool branch_taken_0x26193c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x26193c) {
            ctx->pc = 0x261A18u;
            goto label_261a18;
        }
    }
    ctx->pc = 0x261944u;
    // 0x261944: 0xc050cd4  jal         func_143350
    ctx->pc = 0x261944u;
    SET_GPR_U32(ctx, 31, 0x26194Cu);
    ctx->pc = 0x261948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261944u;
    // 0x261948: 0x24044ed6  addiu       $a0, $zero, 0x4ED6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20182));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143350u, 0x261944u, 0x26194Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26194Cu;
label_26194c:
    // 0x26194c: 0xc050cd4  jal         func_143350
    ctx->pc = 0x26194Cu;
    SET_GPR_U32(ctx, 31, 0x261954u);
    ctx->pc = 0x261950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26194Cu;
    // 0x261950: 0x24044ed7  addiu       $a0, $zero, 0x4ED7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20183));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143350u, 0x26194Cu, 0x261954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261954u;
label_261954:
    // 0x261954: 0xc0773ec  jal         func_1DCFB0
    ctx->pc = 0x261954u;
    SET_GPR_U32(ctx, 31, 0x26195Cu);
    ctx->pc = 0x1DCFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCFB0u, 0x261954u, 0x26195Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26195Cu;
label_26195c:
    // 0x26195c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x26195cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x261960: 0xc06dd2c  jal         func_1B74B0
    ctx->pc = 0x261960u;
    SET_GPR_U32(ctx, 31, 0x261968u);
    ctx->pc = 0x261964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261960u;
    // 0x261964: 0x8c441248  lw          $a0, 0x1248($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4680)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B74B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B74B0u, 0x261960u, 0x261968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261968u;
label_261968:
    // 0x261968: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x261968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x26196c: 0xc06dd2c  jal         func_1B74B0
    ctx->pc = 0x26196Cu;
    SET_GPR_U32(ctx, 31, 0x261974u);
    ctx->pc = 0x261970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26196Cu;
    // 0x261970: 0x8c441244  lw          $a0, 0x1244($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4676)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B74B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B74B0u, 0x26196Cu, 0x261974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261974u;
label_261974:
    // 0x261974: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x261974u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x261978: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x261978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x26197c: 0x3c100039  lui         $s0, 0x39
    ctx->pc = 0x26197cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)57 << 16));
    // 0x261980: 0xac601248  sw          $zero, 0x1248($v1)
    ctx->pc = 0x261980u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x391248u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x391248u, _value); } while (0);
    // 0x261984: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x261984u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261988: 0xac401244  sw          $zero, 0x1244($v0)
    ctx->pc = 0x261988u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x391244u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x391244u, _value); } while (0);
    // 0x26198c: 0x26101220  addiu       $s0, $s0, 0x1220
    ctx->pc = 0x26198cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4640));
label_261990:
    // 0x261990: 0xc06def0  jal         func_1B7BC0
    ctx->pc = 0x261990u;
    SET_GPR_U32(ctx, 31, 0x261998u);
    ctx->pc = 0x261994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261990u;
    // 0x261994: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7BC0u, 0x261990u, 0x261998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261998u;
label_261998:
    // 0x261998: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x261998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x26199c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x26199cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2619a0: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x2619a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x2619a4: 0x2a220008  slti        $v0, $s1, 0x8
    ctx->pc = 0x2619a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2619a8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2619A8u;
    {
        const bool branch_taken_0x2619a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2619ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2619A8u;
        // 0x2619ac: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2619a8) {
            ctx->pc = 0x261990u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_261990;
        }
    }
    ctx->pc = 0x2619B0u;
    // 0x2619b0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2619b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2619b4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2619b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2619b8: 0xa04017b4  sb          $zero, 0x17B4($v0)
    ctx->pc = 0x2619b8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5717B4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717B4u, _value); } while (0);
    // 0x2619bc: 0x24040071  addiu       $a0, $zero, 0x71
    ctx->pc = 0x2619bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x2619c0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2619c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2619c4: 0xa06017b5  sb          $zero, 0x17B5($v1)
    ctx->pc = 0x2619c4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5717B5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717B5u, _value); } while (0);
    // 0x2619c8: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x2619C8u;
    SET_GPR_U32(ctx, 31, 0x2619D0u);
    ctx->pc = 0x2619CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2619C8u;
    // 0x2619cc: 0xa0401222  sb          $zero, 0x1222($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4642), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x2619C8u, 0x2619D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2619D0u;
label_2619d0:
    // 0x2619d0: 0xc077588  jal         func_1DD620
    ctx->pc = 0x2619D0u;
    SET_GPR_U32(ctx, 31, 0x2619D8u);
    ctx->pc = 0x2619D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2619D0u;
    // 0x2619d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD620u, 0x2619D0u, 0x2619D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2619D8u;
label_2619d8:
    // 0x2619d8: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x2619D8u;
    SET_GPR_U32(ctx, 31, 0x2619E0u);
    ctx->pc = 0x2619DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2619D8u;
    // 0x2619dc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x2619D8u, 0x2619E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2619E0u;
label_2619e0:
    // 0x2619e0: 0xc0799fc  jal         func_1E67F0
    ctx->pc = 0x2619E0u;
    SET_GPR_U32(ctx, 31, 0x2619E8u);
    ctx->pc = 0x2619E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2619E0u;
    // 0x2619e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E67F0u, 0x2619E0u, 0x2619E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2619E8u;
label_2619e8:
    // 0x2619e8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2619e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2619ec: 0xc073028  jal         func_1CC0A0
    ctx->pc = 0x2619ECu;
    SET_GPR_U32(ctx, 31, 0x2619F4u);
    ctx->pc = 0x2619F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2619ECu;
    // 0x2619f0: 0x3444029c  ori         $a0, $v0, 0x29C (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)668);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC0A0u, 0x2619ECu, 0x2619F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2619F4u;
label_2619f4:
    // 0x2619f4: 0xc0987ac  jal         func_261EB0
    ctx->pc = 0x2619F4u;
    SET_GPR_U32(ctx, 31, 0x2619FCu);
    ctx->pc = 0x261EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261EB0u, 0x2619F4u, 0x2619FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2619FCu;
label_2619fc:
    // 0x2619fc: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2619fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x261a00: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x261a00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x261a04: 0xac60123c  sw          $zero, 0x123C($v1)
    ctx->pc = 0x261a04u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x39123Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x39123Cu, _value); } while (0);
    // 0x261a08: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x261a08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x261a0c: 0xa0641220  sb          $a0, 0x1220($v1)
    ctx->pc = 0x261a0cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x391220u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x391220u, _value); } while (0);
    // 0x261a10: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x261a10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x261a14: 0xa0641221  sb          $a0, 0x1221($v1)
    ctx->pc = 0x261a14u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x391221u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x391221u, _value); } while (0);
label_261a18:
    // 0x261a18: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x261a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x261a1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x261a1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x261a20: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x261a20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x261a24: 0x3e00008  jr          $ra
    ctx->pc = 0x261A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x261A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261A24u;
        // 0x261a28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x261A2Cu;
    // 0x261a2c: 0x0  nop
    ctx->pc = 0x261a2cu;
    // NOP
    ctx->pc = 0x261a30u;
}
