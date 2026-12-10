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

// Function: sub_0016D120
// Address: 0x16d120 - 0x16d1b0
void sub_0016D120_0x16d120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016D120_0x16d120");
#endif

    switch (ctx->pc) {
        case 0x16d1a0u: goto label_16d1a0;
        default: break;
    }

    ctx->pc = 0x16d120u;

    // 0x16d120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16d120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16d124: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x16d124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d128: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x16D128u;
    {
        const bool branch_taken_0x16d128 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D128u;
        // 0x16d12c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d128) {
            ctx->pc = 0x16D148u;
            goto label_16d148;
        }
    }
    ctx->pc = 0x16D130u;
    // 0x16d130: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16d130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d134: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16d134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16d138: 0xa0409f58  sb          $zero, -0x60A8($v0)
    ctx->pc = 0x16d138u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x369F58u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x369F58u, _value); } while (0);
    // 0x16d13c: 0x3e00008  jr          $ra
    ctx->pc = 0x16D13Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D13Cu;
        // 0x16d140: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D13Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D144u;
    // 0x16d144: 0x0  nop
    ctx->pc = 0x16d144u;
    // NOP
label_16d148:
    // 0x16d148: 0x80840000  lb          $a0, 0x0($a0)
    ctx->pc = 0x16d148u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x16d14c: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x16d14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x16d150: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x16D150u;
    {
        const bool branch_taken_0x16d150 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x16D154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D150u;
        // 0x16d154: 0x2402005c  addiu       $v0, $zero, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d150) {
            ctx->pc = 0x16D188u;
            goto label_16d188;
        }
    }
    ctx->pc = 0x16D158u;
    // 0x16d158: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x16D158u;
    {
        const bool branch_taken_0x16d158 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x16D15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D158u;
        // 0x16d15c: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d158) {
            ctx->pc = 0x16D188u;
            goto label_16d188;
        }
    }
    ctx->pc = 0x16D160u;
    // 0x16d160: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x16d160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x16d164: 0x2448cde0  addiu       $t0, $v0, -0x3220
    ctx->pc = 0x16d164u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954464));
    // 0x16d168: 0x24879f58  addiu       $a3, $a0, -0x60A8
    ctx->pc = 0x16d168u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942552));
    // 0x16d16c: 0x81030000  lb          $v1, 0x0($t0)
    ctx->pc = 0x16d16cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x3ACDE0u));
    // 0x16d170: 0x81060001  lb          $a2, 0x1($t0)
    ctx->pc = 0x16d170u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x3ACDE1u));
    // 0x16d174: 0xa0e30000  sb          $v1, 0x0($a3)
    ctx->pc = 0x16d174u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x16d178: 0xa0e60001  sb          $a2, 0x1($a3)
    ctx->pc = 0x16d178u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x16d17c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x16D17Cu;
    {
        const bool branch_taken_0x16d17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D17Cu;
        // 0x16d180: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d17c) {
            ctx->pc = 0x16D194u;
            goto label_16d194;
        }
    }
    ctx->pc = 0x16D184u;
    // 0x16d184: 0x0  nop
    ctx->pc = 0x16d184u;
    // NOP
label_16d188:
    // 0x16d188: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x16d188u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x16d18c: 0xa0809f58  sb          $zero, -0x60A8($a0)
    ctx->pc = 0x16d18cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x369F58u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x369F58u, _value); } while (0);
    // 0x16d190: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16d190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16d194:
    // 0x16d194: 0x24849f58  addiu       $a0, $a0, -0x60A8
    ctx->pc = 0x16d194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942552));
    // 0x16d198: 0x8070482  j           func_1C1208
    ctx->pc = 0x16D198u;
    ctx->pc = 0x16D19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D198u;
    // 0x16d19c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    sub_001C1208_0x1c1208(rdram, ctx, runtime); return;
    ctx->pc = 0x16D1A0u;
label_16d1a0:
    // 0x16d1a0: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16d1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16d1a4: 0x3e00008  jr          $ra
    ctx->pc = 0x16D1A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D1A4u;
        // 0x16d1a8: 0x24429f58  addiu       $v0, $v0, -0x60A8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942552));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D1A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D1ACu;
    // 0x16d1ac: 0x0  nop
    ctx->pc = 0x16d1acu;
    // NOP
    ctx->pc = 0x16d1b0u;
}
