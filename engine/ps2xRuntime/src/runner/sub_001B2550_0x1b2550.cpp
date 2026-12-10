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

// Function: sub_001B2550
// Address: 0x1b2550 - 0x1b2640
void sub_001B2550_0x1b2550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B2550_0x1b2550");
#endif

    switch (ctx->pc) {
        case 0x1b2584u: goto label_1b2584;
        case 0x1b258cu: goto label_1b258c;
        case 0x1b25a0u: goto label_1b25a0;
        case 0x1b25b0u: goto label_1b25b0;
        case 0x1b25c0u: goto label_1b25c0;
        case 0x1b25c8u: goto label_1b25c8;
        case 0x1b25dcu: goto label_1b25dc;
        case 0x1b25ecu: goto label_1b25ec;
        case 0x1b25f4u: goto label_1b25f4;
        case 0x1b25fcu: goto label_1b25fc;
        case 0x1b2614u: goto label_1b2614;
        case 0x1b261cu: goto label_1b261c;
        default: break;
    }

    ctx->pc = 0x1b2550u;

    // 0x1b2550: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b2550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b2554: 0x3c04467a  lui         $a0, 0x467A
    ctx->pc = 0x1b2554u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18042 << 16));
    // 0x1b2558: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b2558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b255c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b255cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b2560: 0xac4423f8  sw          $a0, 0x23F8($v0)
    ctx->pc = 0x1b2560u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5023F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5023F8u, _value); } while (0);
    // 0x1b2564: 0x3c034643  lui         $v1, 0x4643
    ctx->pc = 0x1b2564u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17987 << 16));
    // 0x1b2568: 0x34645000  ori         $a0, $v1, 0x5000
    ctx->pc = 0x1b2568u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20480);
    // 0x1b256c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b256cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b2570: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b2570u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b2574: 0xac6423fc  sw          $a0, 0x23FC($v1)
    ctx->pc = 0x1b2574u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5023FCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5023FCu, _value); } while (0);
    // 0x1b2578: 0x8c4423f0  lw          $a0, 0x23F0($v0)
    ctx->pc = 0x1b2578u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5023F0u));
    // 0x1b257c: 0x1080001d  beqz        $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1B257Cu;
    {
        const bool branch_taken_0x1b257c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b257c) {
            ctx->pc = 0x1B25F4u;
            goto label_1b25f4;
        }
    }
    ctx->pc = 0x1B2584u;
label_1b2584:
    // 0x1b2584: 0xc076fac  jal         func_1DBEB0
    ctx->pc = 0x1B2584u;
    SET_GPR_U32(ctx, 31, 0x1B258Cu);
    ctx->pc = 0x1B2588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2584u;
    // 0x1b2588: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBEB0u, 0x1B2584u, 0x1B258Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B258Cu;
label_1b258c:
    // 0x1b258c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b258cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b2590: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b2590u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b2594: 0xc44c23f8  lwc1        $f12, 0x23F8($v0)
    ctx->pc = 0x1b2594u;
    { uint32_t bits = FAST_READ32(0x5023F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1b2598: 0xc076fbc  jal         func_1DBEF0
    ctx->pc = 0x1B2598u;
    SET_GPR_U32(ctx, 31, 0x1B25A0u);
    ctx->pc = 0x1B259Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2598u;
    // 0x1b259c: 0x8c6423f0  lw          $a0, 0x23F0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 9200)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBEF0u, 0x1B2598u, 0x1B25A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B25A0u;
label_1b25a0:
    // 0x1b25a0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b25a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b25a4: 0x8c4423f0  lw          $a0, 0x23F0($v0)
    ctx->pc = 0x1b25a4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5023F0u));
    // 0x1b25a8: 0xc0770cc  jal         func_1DC330
    ctx->pc = 0x1B25A8u;
    SET_GPR_U32(ctx, 31, 0x1B25B0u);
    ctx->pc = 0x1B25ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B25A8u;
    // 0x1b25ac: 0x24050061  addiu       $a1, $zero, 0x61 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC330u, 0x1B25A8u, 0x1B25B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B25B0u;
label_1b25b0:
    // 0x1b25b0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b25b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b25b4: 0x8c4423f4  lw          $a0, 0x23F4($v0)
    ctx->pc = 0x1b25b4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5023F4u));
    // 0x1b25b8: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1B25B8u;
    {
        const bool branch_taken_0x1b25b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b25b8) {
            ctx->pc = 0x1B2614u;
            goto label_1b2614;
        }
    }
    ctx->pc = 0x1B25C0u;
label_1b25c0:
    // 0x1b25c0: 0xc076fac  jal         func_1DBEB0
    ctx->pc = 0x1B25C0u;
    SET_GPR_U32(ctx, 31, 0x1B25C8u);
    ctx->pc = 0x1B25C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B25C0u;
    // 0x1b25c4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBEB0u, 0x1B25C0u, 0x1B25C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B25C8u;
label_1b25c8:
    // 0x1b25c8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b25c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b25cc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b25ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b25d0: 0xc44c23fc  lwc1        $f12, 0x23FC($v0)
    ctx->pc = 0x1b25d0u;
    { uint32_t bits = FAST_READ32(0x5023FCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1b25d4: 0xc076fbc  jal         func_1DBEF0
    ctx->pc = 0x1B25D4u;
    SET_GPR_U32(ctx, 31, 0x1B25DCu);
    ctx->pc = 0x1B25D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B25D4u;
    // 0x1b25d8: 0x8c6423f4  lw          $a0, 0x23F4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 9204)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBEF0u, 0x1B25D4u, 0x1B25DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B25DCu;
label_1b25dc:
    // 0x1b25dc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b25dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b25e0: 0x8c4423f4  lw          $a0, 0x23F4($v0)
    ctx->pc = 0x1b25e0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5023F4u));
    // 0x1b25e4: 0xc0770cc  jal         func_1DC330
    ctx->pc = 0x1B25E4u;
    SET_GPR_U32(ctx, 31, 0x1B25ECu);
    ctx->pc = 0x1B25E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B25E4u;
    // 0x1b25e8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC330u, 0x1B25E4u, 0x1B25ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B25ECu;
label_1b25ec:
    // 0x1b25ec: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1B25ECu;
    {
        const bool branch_taken_0x1b25ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B25F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B25ECu;
        // 0x1b25f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b25ec) {
            ctx->pc = 0x1B2630u;
            goto label_1b2630;
        }
    }
    ctx->pc = 0x1B25F4u;
label_1b25f4:
    // 0x1b25f4: 0xc077140  jal         func_1DC500
    ctx->pc = 0x1B25F4u;
    SET_GPR_U32(ctx, 31, 0x1B25FCu);
    ctx->pc = 0x1DC500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC500u, 0x1B25F4u, 0x1B25FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B25FCu;
label_1b25fc:
    // 0x1b25fc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b25fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b2600: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b2600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2604: 0x1480ffdf  bnez        $a0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x1B2604u;
    {
        const bool branch_taken_0x1b2604 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B2608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2604u;
        // 0x1b2608: 0xac6223f0  sw          $v0, 0x23F0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 9200), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2604) {
            ctx->pc = 0x1B2584u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2584;
        }
    }
    ctx->pc = 0x1B260Cu;
    // 0x1b260c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1B260Cu;
    {
        const bool branch_taken_0x1b260c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b260c) {
            ctx->pc = 0x1B262Cu;
            goto label_1b262c;
        }
    }
    ctx->pc = 0x1B2614u;
label_1b2614:
    // 0x1b2614: 0xc077140  jal         func_1DC500
    ctx->pc = 0x1B2614u;
    SET_GPR_U32(ctx, 31, 0x1B261Cu);
    ctx->pc = 0x1DC500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC500u, 0x1B2614u, 0x1B261Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B261Cu;
label_1b261c:
    // 0x1b261c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b261cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b2620: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b2620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2624: 0x1480ffe6  bnez        $a0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1B2624u;
    {
        const bool branch_taken_0x1b2624 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B2628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2624u;
        // 0x1b2628: 0xac6223f4  sw          $v0, 0x23F4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 9204), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2624) {
            ctx->pc = 0x1B25C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b25c0;
        }
    }
    ctx->pc = 0x1B262Cu;
label_1b262c:
    // 0x1b262c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b262cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b2630:
    // 0x1b2630: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B2634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2630u;
        // 0x1b2634: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2638u;
    // 0x1b2638: 0x0  nop
    ctx->pc = 0x1b2638u;
    // NOP
    // 0x1b263c: 0x0  nop
    ctx->pc = 0x1b263cu;
    // NOP
    ctx->pc = 0x1b2640u;
}
