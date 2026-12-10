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

// Function: sub_001B1F60
// Address: 0x1b1f60 - 0x1b2090
void sub_001B1F60_0x1b1f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B1F60_0x1b1f60");
#endif

    switch (ctx->pc) {
        case 0x1b1f94u: goto label_1b1f94;
        case 0x1b1fdcu: goto label_1b1fdc;
        case 0x1b1fe8u: goto label_1b1fe8;
        case 0x1b201cu: goto label_1b201c;
        case 0x1b2030u: goto label_1b2030;
        case 0x1b205cu: goto label_1b205c;
        case 0x1b2074u: goto label_1b2074;
        default: break;
    }

    ctx->pc = 0x1b1f60u;

    // 0x1b1f60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b1f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b1f64: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b1f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b1f68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b1f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b1f6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b1f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b1f70: 0x3c100050  lui         $s0, 0x50
    ctx->pc = 0x1b1f70u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)80 << 16));
    // 0x1b1f74: 0x26102370  addiu       $s0, $s0, 0x2370
    ctx->pc = 0x1b1f74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9072));
    // 0x1b1f78: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B1F78u;
    {
        const bool branch_taken_0x1b1f78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1F78u;
        // 0x1b1f7c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1f78) {
            ctx->pc = 0x1B1F84u;
            goto label_1b1f84;
        }
    }
    ctx->pc = 0x1B1F80u;
    // 0x1b1f80: 0x8e11004c  lw          $s1, 0x4C($s0)
    ctx->pc = 0x1b1f80u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_1b1f84:
    // 0x1b1f84: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B1F84u;
    {
        const bool branch_taken_0x1b1f84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b1f84) {
            ctx->pc = 0x1B1FDCu;
            goto label_1b1fdc;
        }
    }
    ctx->pc = 0x1B1F8Cu;
    // 0x1b1f8c: 0xc06c410  jal         func_1B1040
    ctx->pc = 0x1B1F8Cu;
    SET_GPR_U32(ctx, 31, 0x1B1F94u);
    ctx->pc = 0x1B1040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1040u, 0x1B1F8Cu, 0x1B1F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1F94u;
label_1b1f94:
    // 0x1b1f94: 0x92080070  lbu         $t0, 0x70($s0)
    ctx->pc = 0x1b1f94u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x1b1f98: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b1f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b1f9c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x1b1f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x1b1fa0: 0x2406fffd  addiu       $a2, $zero, -0x3
    ctx->pc = 0x1b1fa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1b1fa4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b1fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b1fa8: 0x64070002  daddiu      $a3, $zero, 0x2
    ctx->pc = 0x1b1fa8u;
    SET_GPR_S64(ctx, 7, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
    // 0x1b1fac: 0xac6023c4  sw          $zero, 0x23C4($v1)
    ctx->pc = 0x1b1facu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 9156), GPR_U32(ctx, 0));
    // 0x1b1fb0: 0x2404fffe  addiu       $a0, $zero, -0x2
    ctx->pc = 0x1b1fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1b1fb4: 0x30050001  andi        $a1, $zero, 0x1
    ctx->pc = 0x1b1fb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x1b1fb8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1b1fb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1fbc: 0x1061824  and         $v1, $t0, $a2
    ctx->pc = 0x1b1fbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & GPR_U64(ctx, 6));
    // 0x1b1fc0: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x1b1fc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x1b1fc4: 0xa2030070  sb          $v1, 0x70($s0)
    ctx->pc = 0x1b1fc4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 112), (uint8_t)GPR_U32(ctx, 3));
    // 0x1b1fc8: 0x92030070  lbu         $v1, 0x70($s0)
    ctx->pc = 0x1b1fc8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x1b1fcc: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1b1fccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1b1fd0: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x1b1fd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x1b1fd4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1B1FD4u;
    {
        const bool branch_taken_0x1b1fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1FD4u;
        // 0x1b1fd8: 0xa2030070  sb          $v1, 0x70($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 112), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1fd4) {
            ctx->pc = 0x1B201Cu;
            goto label_1b201c;
        }
    }
    ctx->pc = 0x1B1FDCu;
label_1b1fdc:
    // 0x1b1fdc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b1fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b1fe0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1B1FE0u;
    SET_GPR_U32(ctx, 31, 0x1B1FE8u);
    ctx->pc = 0x1B1FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1FE0u;
    // 0x1b1fe4: 0x8c4423b8  lw          $a0, 0x23B8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 9144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1B1FE0u, 0x1B1FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1FE8u;
label_1b1fe8:
    // 0x1b1fe8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b1fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b1fec: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b1fecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b1ff0: 0xac4023b8  sw          $zero, 0x23B8($v0)
    ctx->pc = 0x1b1ff0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5023B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5023B8u, _value); } while (0);
    // 0x1b1ff4: 0x64040004  daddiu      $a0, $zero, 0x4
    ctx->pc = 0x1b1ff4u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
    // 0x1b1ff8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b1ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b1ffc: 0xac6023bc  sw          $zero, 0x23BC($v1)
    ctx->pc = 0x1b1ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 9148), GPR_U32(ctx, 0));
    // 0x1b2000: 0x904523cc  lbu         $a1, 0x23CC($v0)
    ctx->pc = 0x1b2000u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x5023CCu));
    // 0x1b2004: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x1b2004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b2008: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x1b2008u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1b200c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b200cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b2010: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1b2010u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1b2014: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1B2014u;
    {
        const bool branch_taken_0x1b2014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2014u;
        // 0x1b2018: 0xa04323cc  sb          $v1, 0x23CC($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 9164), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2014) {
            ctx->pc = 0x1B1F94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1f94;
        }
    }
    ctx->pc = 0x1B201Cu;
label_1b201c:
    // 0x1b201c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b201cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b2020: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b2020u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b2024: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b2024u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b2028: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B202Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2028u;
        // 0x1b202c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2030u;
label_1b2030:
    // 0x1b2030: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B2034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2030u;
        // 0x1b2034: 0x8f829c1c  lw          $v0, -0x63E4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941724)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2038u;
    // 0x1b2038: 0x0  nop
    ctx->pc = 0x1b2038u;
    // NOP
    // 0x1b203c: 0x0  nop
    ctx->pc = 0x1b203cu;
    // NOP
    // 0x1b2040: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b2040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b2044: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b2044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b2048: 0x8f859c10  lw          $a1, -0x63F0($gp)
    ctx->pc = 0x1b2048u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941712)));
    // 0x1b204c: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B204Cu;
    {
        const bool branch_taken_0x1b204c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b204c) {
            ctx->pc = 0x1B2060u;
            goto label_1b2060;
        }
    }
    ctx->pc = 0x1B2054u;
    // 0x1b2054: 0xc079068  jal         func_1E41A0
    ctx->pc = 0x1B2054u;
    SET_GPR_U32(ctx, 31, 0x1B205Cu);
    ctx->pc = 0x1B2058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2054u;
    // 0x1b2058: 0x8f849c0c  lw          $a0, -0x63F4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941708)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E41A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E41A0u, 0x1B2054u, 0x1B205Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B205Cu;
label_1b205c:
    // 0x1b205c: 0xaf809c10  sw          $zero, -0x63F0($gp)
    ctx->pc = 0x1b205cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941712), GPR_U32(ctx, 0));
label_1b2060:
    // 0x1b2060: 0x8f849c0c  lw          $a0, -0x63F4($gp)
    ctx->pc = 0x1b2060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941708)));
    // 0x1b2064: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B2064u;
    {
        const bool branch_taken_0x1b2064 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2064) {
            ctx->pc = 0x1B2078u;
            goto label_1b2078;
        }
    }
    ctx->pc = 0x1B206Cu;
    // 0x1b206c: 0xc0790e4  jal         func_1E4390
    ctx->pc = 0x1B206Cu;
    SET_GPR_U32(ctx, 31, 0x1B2074u);
    ctx->pc = 0x1E4390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4390u, 0x1B206Cu, 0x1B2074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2074u;
label_1b2074:
    // 0x1b2074: 0xaf809c0c  sw          $zero, -0x63F4($gp)
    ctx->pc = 0x1b2074u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941708), GPR_U32(ctx, 0));
label_1b2078:
    // 0x1b2078: 0xa3809c18  sb          $zero, -0x63E8($gp)
    ctx->pc = 0x1b2078u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941720), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b207c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b207cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b2080: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B2084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2080u;
        // 0x1b2084: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2088u;
    // 0x1b2088: 0x0  nop
    ctx->pc = 0x1b2088u;
    // NOP
    // 0x1b208c: 0x0  nop
    ctx->pc = 0x1b208cu;
    // NOP
    ctx->pc = 0x1b2090u;
}
