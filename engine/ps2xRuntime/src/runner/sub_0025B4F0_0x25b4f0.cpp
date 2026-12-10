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

// Function: sub_0025B4F0
// Address: 0x25b4f0 - 0x25b5b0
void sub_0025B4F0_0x25b4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025B4F0_0x25b4f0");
#endif

    switch (ctx->pc) {
        case 0x25b598u: goto label_25b598;
        case 0x25b5a0u: goto label_25b5a0;
        default: break;
    }

    ctx->pc = 0x25b4f0u;

    // 0x25b4f0: 0x4800029  bltz        $a0, . + 4 + (0x29 << 2)
    ctx->pc = 0x25B4F0u;
    {
        const bool branch_taken_0x25b4f0 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x25b4f0) {
            ctx->pc = 0x25B598u;
            goto label_25b598;
        }
    }
    ctx->pc = 0x25B4F8u;
    // 0x25b4f8: 0x288101ca  slti        $at, $a0, 0x1CA
    ctx->pc = 0x25b4f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)458) ? 1 : 0);
    // 0x25b4fc: 0x10200026  beqz        $at, . + 4 + (0x26 << 2)
    ctx->pc = 0x25B4FCu;
    {
        const bool branch_taken_0x25b4fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b4fc) {
            ctx->pc = 0x25B598u;
            goto label_25b598;
        }
    }
    ctx->pc = 0x25B504u;
    // 0x25b504: 0x4a00026  bltz        $a1, . + 4 + (0x26 << 2)
    ctx->pc = 0x25B504u;
    {
        const bool branch_taken_0x25b504 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x25b504) {
            ctx->pc = 0x25B5A0u;
            goto label_25b5a0;
        }
    }
    ctx->pc = 0x25B50Cu;
    // 0x25b50c: 0x28a1000c  slti        $at, $a1, 0xC
    ctx->pc = 0x25b50cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x25b510: 0x10200023  beqz        $at, . + 4 + (0x23 << 2)
    ctx->pc = 0x25B510u;
    {
        const bool branch_taken_0x25b510 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b510) {
            ctx->pc = 0x25B5A0u;
            goto label_25b5a0;
        }
    }
    ctx->pc = 0x25B518u;
    // 0x25b518: 0x50c00022  beql        $a2, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x25B518u;
    {
        const bool branch_taken_0x25b518 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b518) {
            ctx->pc = 0x25B51Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B518u;
            // 0x25b51c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B5A4u;
            goto label_25b5a4;
        }
    }
    ctx->pc = 0x25B520u;
    // 0x25b520: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x25b520u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25b524: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25b524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25b528: 0xac64ce30  sw          $a0, -0x31D0($v1)
    ctx->pc = 0x25b528u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x56CE30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CE30u, _value); } while (0);
    // 0x25b52c: 0x3c0b0057  lui         $t3, 0x57
    ctx->pc = 0x25b52cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)87 << 16));
    // 0x25b530: 0xac45ce34  sw          $a1, -0x31CC($v0)
    ctx->pc = 0x25b530u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x56CE34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CE34u, _value); } while (0);
    // 0x25b534: 0x3c0a0057  lui         $t2, 0x57
    ctx->pc = 0x25b534u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)87 << 16));
    // 0x25b538: 0x90cf0000  lbu         $t7, 0x0($a2)
    ctx->pc = 0x25b538u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x25b53c: 0x3c090057  lui         $t1, 0x57
    ctx->pc = 0x25b53cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)87 << 16));
    // 0x25b540: 0x90ce0001  lbu         $t6, 0x1($a2)
    ctx->pc = 0x25b540u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x25b544: 0x3c080057  lui         $t0, 0x57
    ctx->pc = 0x25b544u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)87 << 16));
    // 0x25b548: 0x90cd0002  lbu         $t5, 0x2($a2)
    ctx->pc = 0x25b548u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x25b54c: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x25b54cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x25b550: 0x90cc0003  lbu         $t4, 0x3($a2)
    ctx->pc = 0x25b550u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 3)));
    // 0x25b554: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x25b554u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x25b558: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x25b558u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x25b55c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x25b55cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25b560: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25b560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25b564: 0xa16fce38  sb          $t7, -0x31C8($t3)
    ctx->pc = 0x25b564u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x56CE38u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56CE38u, _value); } while (0);
    // 0x25b568: 0xa14ece39  sb          $t6, -0x31C7($t2)
    ctx->pc = 0x25b568u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x56CE39u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56CE39u, _value); } while (0);
    // 0x25b56c: 0xa12dce3a  sb          $t5, -0x31C6($t1)
    ctx->pc = 0x25b56cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x56CE3Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56CE3Au, _value); } while (0);
    // 0x25b570: 0xa10cce3b  sb          $t4, -0x31C5($t0)
    ctx->pc = 0x25b570u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x56CE3Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56CE3Bu, _value); } while (0);
    // 0x25b574: 0x90ca0004  lbu         $t2, 0x4($a2)
    ctx->pc = 0x25b574u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x25b578: 0x90c90005  lbu         $t1, 0x5($a2)
    ctx->pc = 0x25b578u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 5)));
    // 0x25b57c: 0x90c80006  lbu         $t0, 0x6($a2)
    ctx->pc = 0x25b57cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x25b580: 0x90c60007  lbu         $a2, 0x7($a2)
    ctx->pc = 0x25b580u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 7)));
    // 0x25b584: 0xa0eace3c  sb          $t2, -0x31C4($a3)
    ctx->pc = 0x25b584u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x56CE3Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56CE3Cu, _value); } while (0);
    // 0x25b588: 0xa0a9ce3d  sb          $t1, -0x31C3($a1)
    ctx->pc = 0x25b588u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x56CE3Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56CE3Du, _value); } while (0);
    // 0x25b58c: 0xa088ce3e  sb          $t0, -0x31C2($a0)
    ctx->pc = 0x25b58cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x56CE3Eu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56CE3Eu, _value); } while (0);
    // 0x25b590: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x25B590u;
    {
        const bool branch_taken_0x25b590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B590u;
        // 0x25b594: 0xa066ce3f  sb          $a2, -0x31C1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294954559), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b590) {
            ctx->pc = 0x25B5A4u;
            goto label_25b5a4;
        }
    }
    ctx->pc = 0x25B598u;
label_25b598:
    // 0x25b598: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25B598u;
    {
        const bool branch_taken_0x25b598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B598u;
        // 0x25b59c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b598) {
            ctx->pc = 0x25B5A4u;
            goto label_25b5a4;
        }
    }
    ctx->pc = 0x25B5A0u;
label_25b5a0:
    // 0x25b5a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x25b5a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25b5a4:
    // 0x25b5a4: 0x3e00008  jr          $ra
    ctx->pc = 0x25B5A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B5A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B5ACu;
    // 0x25b5ac: 0x0  nop
    ctx->pc = 0x25b5acu;
    // NOP
    ctx->pc = 0x25b5b0u;
}
