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

// Function: sub_001845E0
// Address: 0x1845e0 - 0x184690
void sub_001845E0_0x1845e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001845E0_0x1845e0");
#endif

    switch (ctx->pc) {
        case 0x18462cu: goto label_18462c;
        case 0x184648u: goto label_184648;
        default: break;
    }

    ctx->pc = 0x1845e0u;

    // 0x1845e0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1845e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1845e4: 0x3c0b0050  lui         $t3, 0x50
    ctx->pc = 0x1845e4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)80 << 16));
    // 0x1845e8: 0x8c68fb10  lw          $t0, -0x4F0($v1)
    ctx->pc = 0x1845e8u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x4FFB10u));
    // 0x1845ec: 0x3c0a0050  lui         $t2, 0x50
    ctx->pc = 0x1845ecu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)80 << 16));
    // 0x1845f0: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x1845f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x1845f4: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x1845f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x1845f8: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1845f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1845fc: 0x256bfb40  addiu       $t3, $t3, -0x4C0
    ctx->pc = 0x1845fcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294966080));
    // 0x184600: 0x254afb30  addiu       $t2, $t2, -0x4D0
    ctx->pc = 0x184600u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294966064));
    // 0x184604: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x184604u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184608: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x184608u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x18460c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18460cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184610: 0xacc7fb44  sw          $a3, -0x4BC($a2)
    ctx->pc = 0x184610u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4FFB44u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFB44u, _value); } while (0);
    // 0x184614: 0x8d060004  lw          $a2, 0x4($t0)
    ctx->pc = 0x184614u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x184618: 0xaca6fb4c  sw          $a2, -0x4B4($a1)
    ctx->pc = 0x184618u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4FFB4Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFB4Cu, _value); } while (0);
    // 0x18461c: 0x8d050008  lw          $a1, 0x8($t0)
    ctx->pc = 0x18461cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x184620: 0xac85fb48  sw          $a1, -0x4B8($a0)
    ctx->pc = 0x184620u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4FFB48u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFB48u, _value); } while (0);
    // 0x184624: 0x8d04000c  lw          $a0, 0xC($t0)
    ctx->pc = 0x184624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x184628: 0xac64fb40  sw          $a0, -0x4C0($v1)
    ctx->pc = 0x184628u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FFB40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFB40u, _value); } while (0);
label_18462c:
    // 0x18462c: 0x8d640000  lw          $a0, 0x0($t3)
    ctx->pc = 0x18462cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x184630: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x184630u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184634: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x184634u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184638: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x184638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18463c: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x18463cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x184640: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x184640u;
    {
        const bool branch_taken_0x184640 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x184644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184640u;
        // 0x184644: 0x24870004  addiu       $a3, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184640) {
            ctx->pc = 0x184670u;
            goto label_184670;
        }
    }
    ctx->pc = 0x184648u;
label_184648:
    // 0x184648: 0x90e3003c  lbu         $v1, 0x3C($a3)
    ctx->pc = 0x184648u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 60)));
    // 0x18464c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x18464cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x184650: 0xc31825  or          $v1, $a2, $v1
    ctx->pc = 0x184650u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x184654: 0xa4e0003e  sh          $zero, 0x3E($a3)
    ctx->pc = 0x184654u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 62), (uint16_t)GPR_U32(ctx, 0));
    // 0x184658: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x184658u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18465c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x18465cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x184660: 0xa3182a  slt         $v1, $a1, $v1
    ctx->pc = 0x184660u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x184664: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x184664u;
    {
        const bool branch_taken_0x184664 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x184668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184664u;
        // 0x184668: 0x24e70040  addiu       $a3, $a3, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184664) {
            ctx->pc = 0x184648u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184648;
        }
    }
    ctx->pc = 0x18466Cu;
    // 0x18466c: 0x0  nop
    ctx->pc = 0x18466cu;
    // NOP
label_184670:
    // 0x184670: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x184670u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x184674: 0xa1460000  sb          $a2, 0x0($t2)
    ctx->pc = 0x184674u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x184678: 0x29230004  slti        $v1, $t1, 0x4
    ctx->pc = 0x184678u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x18467c: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x18467cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x184680: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x184680u;
    {
        const bool branch_taken_0x184680 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x184684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184680u;
        // 0x184684: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184680) {
            ctx->pc = 0x18462Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18462c;
        }
    }
    ctx->pc = 0x184688u;
    // 0x184688: 0x3e00008  jr          $ra
    ctx->pc = 0x184688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184690u;
}
