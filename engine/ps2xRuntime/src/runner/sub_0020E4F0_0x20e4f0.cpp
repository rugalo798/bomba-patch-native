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

// Function: sub_0020E4F0
// Address: 0x20e4f0 - 0x20ea90
void sub_0020E4F0_0x20e4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020E4F0_0x20e4f0");
#endif

    switch (ctx->pc) {
        case 0x20e514u: goto label_20e514;
        case 0x20e530u: goto label_20e530;
        case 0x20e550u: goto label_20e550;
        case 0x20e558u: goto label_20e558;
        case 0x20e55cu: goto label_20e55c;
        case 0x20e57cu: goto label_20e57c;
        case 0x20e598u: goto label_20e598;
        case 0x20e5bcu: goto label_20e5bc;
        case 0x20e5d8u: goto label_20e5d8;
        case 0x20e5fcu: goto label_20e5fc;
        case 0x20e620u: goto label_20e620;
        case 0x20e644u: goto label_20e644;
        case 0x20e664u: goto label_20e664;
        case 0x20e670u: goto label_20e670;
        case 0x20e680u: goto label_20e680;
        case 0x20e6a4u: goto label_20e6a4;
        case 0x20e6acu: goto label_20e6ac;
        case 0x20e6bcu: goto label_20e6bc;
        case 0x20e6e0u: goto label_20e6e0;
        case 0x20e6f0u: goto label_20e6f0;
        case 0x20e73cu: goto label_20e73c;
        case 0x20e7b4u: goto label_20e7b4;
        case 0x20e7bcu: goto label_20e7bc;
        case 0x20e7c0u: goto label_20e7c0;
        case 0x20e7e0u: goto label_20e7e0;
        case 0x20e7e8u: goto label_20e7e8;
        case 0x20e7fcu: goto label_20e7fc;
        case 0x20e850u: goto label_20e850;
        case 0x20e868u: goto label_20e868;
        case 0x20e888u: goto label_20e888;
        case 0x20e898u: goto label_20e898;
        case 0x20e8a4u: goto label_20e8a4;
        case 0x20e8acu: goto label_20e8ac;
        case 0x20e8dcu: goto label_20e8dc;
        case 0x20e900u: goto label_20e900;
        case 0x20e910u: goto label_20e910;
        case 0x20e920u: goto label_20e920;
        case 0x20e938u: goto label_20e938;
        case 0x20e948u: goto label_20e948;
        case 0x20e984u: goto label_20e984;
        case 0x20e9acu: goto label_20e9ac;
        case 0x20e9c0u: goto label_20e9c0;
        case 0x20e9c8u: goto label_20e9c8;
        case 0x20e9d0u: goto label_20e9d0;
        case 0x20e9ecu: goto label_20e9ec;
        case 0x20ea10u: goto label_20ea10;
        case 0x20ea38u: goto label_20ea38;
        case 0x20ea40u: goto label_20ea40;
        default: break;
    }

    ctx->pc = 0x20e4f0u;

    // 0x20e4f0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20e4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20e4f4: 0x8c427560  lw          $v0, 0x7560($v0)
    ctx->pc = 0x20e4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517560u));
    // 0x20e4f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20e4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e4fc: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x20E4FCu;
    {
        const bool branch_taken_0x20e4fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x20E500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E4FCu;
        // 0x20e500: 0x8c8400b0  lw          $a0, 0xB0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e4fc) {
            ctx->pc = 0x20E514u;
            goto label_20e514;
        }
    }
    ctx->pc = 0x20E504u;
    // 0x20e504: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20e504u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20e508: 0x8c427564  lw          $v0, 0x7564($v0)
    ctx->pc = 0x20e508u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517564u));
    // 0x20e50c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20E50Cu;
    {
        const bool branch_taken_0x20e50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E50Cu;
        // 0x20e510: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e50c) {
            ctx->pc = 0x20E518u;
            goto label_20e518;
        }
    }
    ctx->pc = 0x20E514u;
label_20e514:
    // 0x20e514: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x20e514u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_20e518:
    // 0x20e518: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20e518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20e51c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20e51cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20e520: 0xac407564  sw          $zero, 0x7564($v0)
    ctx->pc = 0x20e520u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517564u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517564u, _value); } while (0);
    // 0x20e524: 0x2402ff80  addiu       $v0, $zero, -0x80
    ctx->pc = 0x20e524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x20e528: 0x3e00008  jr          $ra
    ctx->pc = 0x20E528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20E52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E528u;
        // 0x20e52c: 0xac607560  sw          $zero, 0x7560($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 30048), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20E528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20E530u;
label_20e530:
    // 0x20e530: 0x8c8200bc  lw          $v0, 0xBC($a0)
    ctx->pc = 0x20e530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 188)));
    // 0x20e534: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x20E534u;
    {
        const bool branch_taken_0x20e534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E534u;
        // 0x20e538: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e534) {
            ctx->pc = 0x20E644u;
            goto label_20e644;
        }
    }
    ctx->pc = 0x20E53Cu;
    // 0x20e53c: 0x28410004  slti        $at, $v0, 0x4
    ctx->pc = 0x20e53cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x20e540: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x20E540u;
    {
        const bool branch_taken_0x20e540 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x20e540) {
            ctx->pc = 0x20E550u;
            goto label_20e550;
        }
    }
    ctx->pc = 0x20E548u;
    // 0x20e548: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x20E548u;
    {
        const bool branch_taken_0x20e548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E548u;
        // 0x20e54c: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e548) {
            ctx->pc = 0x20E644u;
            goto label_20e644;
        }
    }
    ctx->pc = 0x20E550u;
label_20e550:
    // 0x20e550: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x20E550u;
    {
        const bool branch_taken_0x20e550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E550u;
        // 0x20e554: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e550) {
            ctx->pc = 0x20E644u;
            goto label_20e644;
        }
    }
    ctx->pc = 0x20E558u;
label_20e558:
    // 0x20e558: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x20e558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_20e55c:
    // 0x20e55c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x20e55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x20e560: 0xac82001c  sw          $v0, 0x1C($a0)
    ctx->pc = 0x20e560u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 2));
    // 0x20e564: 0x8f829d14  lw          $v0, -0x62EC($gp)
    ctx->pc = 0x20e564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941972)));
    // 0x20e568: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x20e568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x20e56c: 0xaf829d14  sw          $v0, -0x62EC($gp)
    ctx->pc = 0x20e56cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941972), GPR_U32(ctx, 2));
    // 0x20e570: 0x8c8200c8  lw          $v0, 0xC8($a0)
    ctx->pc = 0x20e570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 200)));
    // 0x20e574: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x20E574u;
    {
        const bool branch_taken_0x20e574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20e574) {
            ctx->pc = 0x20E664u;
            goto label_20e664;
        }
    }
    ctx->pc = 0x20E57Cu;
label_20e57c:
    // 0x20e57c: 0x8c8600a8  lw          $a2, 0xA8($a0)
    ctx->pc = 0x20e57cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 168)));
    // 0x20e580: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20e580u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e584: 0x8c8300ac  lw          $v1, 0xAC($a0)
    ctx->pc = 0x20e584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 172)));
    // 0x20e588: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x20e588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20e58c: 0x10830038  beq         $a0, $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x20E58Cu;
    {
        const bool branch_taken_0x20e58c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x20E590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E58Cu;
        // 0x20e590: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e58c) {
            ctx->pc = 0x20E670u;
            goto label_20e670;
        }
    }
    ctx->pc = 0x20E594u;
    // 0x20e594: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x20e594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_20e598:
    // 0x20e598: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x20e598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x20e59c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x20e59cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x20e5a0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x20e5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20e5a4: 0x0  nop
    ctx->pc = 0x20e5a4u;
    // NOP
    // 0x20e5a8: 0x0  nop
    ctx->pc = 0x20e5a8u;
    // NOP
    // 0x20e5ac: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20E5ACu;
    {
        const bool branch_taken_0x20e5ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20e5ac) {
            ctx->pc = 0x20E598u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e598;
        }
    }
    ctx->pc = 0x20E5B4u;
    // 0x20e5b4: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x20E5B4u;
    {
        const bool branch_taken_0x20e5b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e5b4) {
            ctx->pc = 0x20E670u;
            goto label_20e670;
        }
    }
    ctx->pc = 0x20E5BCu;
label_20e5bc:
    // 0x20e5bc: 0x8c8600a8  lw          $a2, 0xA8($a0)
    ctx->pc = 0x20e5bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 168)));
    // 0x20e5c0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20e5c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e5c4: 0x8c8300ac  lw          $v1, 0xAC($a0)
    ctx->pc = 0x20e5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 172)));
    // 0x20e5c8: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x20e5c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20e5cc: 0x10830037  beq         $a0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x20E5CCu;
    {
        const bool branch_taken_0x20e5cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x20E5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E5CCu;
        // 0x20e5d0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e5cc) {
            ctx->pc = 0x20E6ACu;
            goto label_20e6ac;
        }
    }
    ctx->pc = 0x20E5D4u;
    // 0x20e5d4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x20e5d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_20e5d8:
    // 0x20e5d8: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x20e5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x20e5dc: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x20e5dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x20e5e0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x20e5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20e5e4: 0x0  nop
    ctx->pc = 0x20e5e4u;
    // NOP
    // 0x20e5e8: 0x0  nop
    ctx->pc = 0x20e5e8u;
    // NOP
    // 0x20e5ec: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20E5ECu;
    {
        const bool branch_taken_0x20e5ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20e5ec) {
            ctx->pc = 0x20E5D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e5d8;
        }
    }
    ctx->pc = 0x20E5F4u;
    // 0x20e5f4: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x20E5F4u;
    {
        const bool branch_taken_0x20e5f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e5f4) {
            ctx->pc = 0x20E6ACu;
            goto label_20e6ac;
        }
    }
    ctx->pc = 0x20E5FCu;
label_20e5fc:
    // 0x20e5fc: 0x2402ff88  addiu       $v0, $zero, -0x78
    ctx->pc = 0x20e5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967176));
    // 0x20e600: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20e600u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e604: 0xac820020  sw          $v0, 0x20($a0)
    ctx->pc = 0x20e604u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2));
    // 0x20e608: 0x8c8600a8  lw          $a2, 0xA8($a0)
    ctx->pc = 0x20e608u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 168)));
    // 0x20e60c: 0x8c8300ac  lw          $v1, 0xAC($a0)
    ctx->pc = 0x20e60cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 172)));
    // 0x20e610: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x20e610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20e614: 0x10830032  beq         $a0, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x20E614u;
    {
        const bool branch_taken_0x20e614 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x20E618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E614u;
        // 0x20e618: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e614) {
            ctx->pc = 0x20E6E0u;
            goto label_20e6e0;
        }
    }
    ctx->pc = 0x20E61Cu;
    // 0x20e61c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x20e61cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_20e620:
    // 0x20e620: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x20e620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x20e624: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x20e624u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x20e628: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x20e628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20e62c: 0x0  nop
    ctx->pc = 0x20e62cu;
    // NOP
    // 0x20e630: 0x0  nop
    ctx->pc = 0x20e630u;
    // NOP
    // 0x20e634: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20E634u;
    {
        const bool branch_taken_0x20e634 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20e634) {
            ctx->pc = 0x20E620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e620;
        }
    }
    ctx->pc = 0x20E63Cu;
    // 0x20e63c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x20E63Cu;
    {
        const bool branch_taken_0x20e63c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e63c) {
            ctx->pc = 0x20E6E0u;
            goto label_20e6e0;
        }
    }
    ctx->pc = 0x20E644u;
label_20e644:
    // 0x20e644: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x20e644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20e648: 0x1062ffec  beq         $v1, $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x20E648u;
    {
        const bool branch_taken_0x20e648 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20e648) {
            ctx->pc = 0x20E5FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e5fc;
        }
    }
    ctx->pc = 0x20E650u;
    // 0x20e650: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20e650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e654: 0x1062ffd9  beq         $v1, $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x20E654u;
    {
        const bool branch_taken_0x20e654 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20e654) {
            ctx->pc = 0x20E5BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e5bc;
        }
    }
    ctx->pc = 0x20E65Cu;
    // 0x20e65c: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x20E65Cu;
    {
        const bool branch_taken_0x20e65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E65Cu;
        // 0x20e660: 0x8c82001c  lw          $v0, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e65c) {
            ctx->pc = 0x20E55Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e55c;
        }
    }
    ctx->pc = 0x20E664u;
label_20e664:
    // 0x20e664: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x20e664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x20e668: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x20E668u;
    {
        const bool branch_taken_0x20e668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E668u;
        // 0x20e66c: 0xac8200c8  sw          $v0, 0xC8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 200), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e668) {
            ctx->pc = 0x20E57Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e57c;
        }
    }
    ctx->pc = 0x20E670u;
label_20e670:
    // 0x20e670: 0x3c030021  lui         $v1, 0x21
    ctx->pc = 0x20e670u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33 << 16));
    // 0x20e674: 0x2463fb80  addiu       $v1, $v1, -0x480
    ctx->pc = 0x20e674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966144));
    // 0x20e678: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x20E678u;
    {
        const bool branch_taken_0x20e678 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20e678) {
            ctx->pc = 0x20E6A0u;
            goto label_20e6a0;
        }
    }
    ctx->pc = 0x20E680u;
label_20e680:
    // 0x20e680: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x20e680u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x20e684: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20e684u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20e688: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x20e688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20e68c: 0x0  nop
    ctx->pc = 0x20e68cu;
    // NOP
    // 0x20e690: 0x0  nop
    ctx->pc = 0x20e690u;
    // NOP
    // 0x20e694: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20E694u;
    {
        const bool branch_taken_0x20e694 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20e694) {
            ctx->pc = 0x20E680u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e680;
        }
    }
    ctx->pc = 0x20E69Cu;
    // 0x20e69c: 0x0  nop
    ctx->pc = 0x20e69cu;
    // NOP
label_20e6a0:
    // 0x20e6a0: 0xe81023  subu        $v0, $a3, $t0
    ctx->pc = 0x20e6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_20e6a4:
    // 0x20e6a4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x20E6A4u;
    {
        const bool branch_taken_0x20e6a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e6a4) {
            ctx->pc = 0x20E73Cu;
            goto label_20e73c;
        }
    }
    ctx->pc = 0x20E6ACu;
label_20e6ac:
    // 0x20e6ac: 0x3c030021  lui         $v1, 0x21
    ctx->pc = 0x20e6acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33 << 16));
    // 0x20e6b0: 0x2463f600  addiu       $v1, $v1, -0xA00
    ctx->pc = 0x20e6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964736));
    // 0x20e6b4: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x20E6B4u;
    {
        const bool branch_taken_0x20e6b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20e6b4) {
            ctx->pc = 0x20E6D8u;
            goto label_20e6d8;
        }
    }
    ctx->pc = 0x20E6BCu;
label_20e6bc:
    // 0x20e6bc: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x20e6bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x20e6c0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20e6c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20e6c4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x20e6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20e6c8: 0x0  nop
    ctx->pc = 0x20e6c8u;
    // NOP
    // 0x20e6cc: 0x0  nop
    ctx->pc = 0x20e6ccu;
    // NOP
    // 0x20e6d0: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20E6D0u;
    {
        const bool branch_taken_0x20e6d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20e6d0) {
            ctx->pc = 0x20E6BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e6bc;
        }
    }
    ctx->pc = 0x20E6D8u;
label_20e6d8:
    // 0x20e6d8: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x20E6D8u;
    {
        const bool branch_taken_0x20e6d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E6D8u;
        // 0x20e6dc: 0xe81023  subu        $v0, $a3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e6d8) {
            ctx->pc = 0x20E6A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e6a4;
        }
    }
    ctx->pc = 0x20E6E0u;
label_20e6e0:
    // 0x20e6e0: 0x3c030021  lui         $v1, 0x21
    ctx->pc = 0x20e6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33 << 16));
    // 0x20e6e4: 0x2463e4f0  addiu       $v1, $v1, -0x1B10
    ctx->pc = 0x20e6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960368));
    // 0x20e6e8: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x20E6E8u;
    {
        const bool branch_taken_0x20e6e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20e6e8) {
            ctx->pc = 0x20E710u;
            goto label_20e710;
        }
    }
    ctx->pc = 0x20E6F0u;
label_20e6f0:
    // 0x20e6f0: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x20e6f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x20e6f4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20e6f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20e6f8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x20e6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20e6fc: 0x0  nop
    ctx->pc = 0x20e6fcu;
    // NOP
    // 0x20e700: 0x0  nop
    ctx->pc = 0x20e700u;
    // NOP
    // 0x20e704: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20E704u;
    {
        const bool branch_taken_0x20e704 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20e704) {
            ctx->pc = 0x20E6F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e6f0;
        }
    }
    ctx->pc = 0x20E70Cu;
    // 0x20e70c: 0x0  nop
    ctx->pc = 0x20e70cu;
    // NOP
label_20e710:
    // 0x20e710: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20e710u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20e714: 0x8c637560  lw          $v1, 0x7560($v1)
    ctx->pc = 0x20e714u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x517560u));
    // 0x20e718: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x20E718u;
    {
        const bool branch_taken_0x20e718 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20E71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E718u;
        // 0x20e71c: 0xe81023  subu        $v0, $a3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e718) {
            ctx->pc = 0x20E73Cu;
            goto label_20e73c;
        }
    }
    ctx->pc = 0x20E720u;
    // 0x20e720: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20e720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e724: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20e724u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20e728: 0xac647560  sw          $a0, 0x7560($v1)
    ctx->pc = 0x20e728u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x517560u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517560u, _value); } while (0);
    // 0x20e72c: 0x2404ff88  addiu       $a0, $zero, -0x78
    ctx->pc = 0x20e72cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967176));
    // 0x20e730: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20e730u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20e734: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x20E734u;
    {
        const bool branch_taken_0x20e734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E734u;
        // 0x20e738: 0xac647564  sw          $a0, 0x7564($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 30052), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e734) {
            ctx->pc = 0x20E6A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e6a4;
        }
    }
    ctx->pc = 0x20E73Cu;
label_20e73c:
    // 0x20e73c: 0x3e00008  jr          $ra
    ctx->pc = 0x20E73Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20E73Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20E744u;
    // 0x20e744: 0x0  nop
    ctx->pc = 0x20e744u;
    // NOP
    // 0x20e748: 0x0  nop
    ctx->pc = 0x20e748u;
    // NOP
    // 0x20e74c: 0x0  nop
    ctx->pc = 0x20e74cu;
    // NOP
    // 0x20e750: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x20e750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x20e754: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20e754u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20e758: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x20e758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x20e75c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x20e75cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x20e760: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20e760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20e764: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20e764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20e768: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x20e768u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e76c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20e76cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20e770: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x20e770u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x20e774: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20e774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20e778: 0x24847c50  addiu       $a0, $a0, 0x7C50
    ctx->pc = 0x20e778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31824));
    // 0x20e77c: 0x84637c5e  lh          $v1, 0x7C5E($v1)
    ctx->pc = 0x20e77cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x517C5Eu));
    // 0x20e780: 0x3c100021  lui         $s0, 0x21
    ctx->pc = 0x20e780u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)33 << 16));
    // 0x20e784: 0x8442b916  lh          $v0, -0x46EA($v0)
    ctx->pc = 0x20e784u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x38B916u));
    // 0x20e788: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x20E788u;
    {
        const bool branch_taken_0x20e788 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20E78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E788u;
        // 0x20e78c: 0x2610e4f0  addiu       $s0, $s0, -0x1B10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960368));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e788) {
            ctx->pc = 0x20E7BCu;
            goto label_20e7bc;
        }
    }
    ctx->pc = 0x20E790u;
    // 0x20e790: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x20e790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x20e794: 0x8483000c  lh          $v1, 0xC($a0)
    ctx->pc = 0x20e794u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x20e798: 0x8442b914  lh          $v0, -0x46EC($v0)
    ctx->pc = 0x20e798u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x38B914u));
    // 0x20e79c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20E79Cu;
    {
        const bool branch_taken_0x20e79c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20e79c) {
            ctx->pc = 0x20E7BCu;
            goto label_20e7bc;
        }
    }
    ctx->pc = 0x20E7A4u;
    // 0x20e7a4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x20e7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x20e7a8: 0x8c42b910  lw          $v0, -0x46F0($v0)
    ctx->pc = 0x20e7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x38B910u));
    // 0x20e7ac: 0x4410054  bgez        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x20E7ACu;
    {
        const bool branch_taken_0x20e7ac = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x20e7ac) {
            ctx->pc = 0x20E900u;
            goto label_20e900;
        }
    }
    ctx->pc = 0x20E7B4u;
label_20e7b4:
    // 0x20e7b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20E7B4u;
    {
        const bool branch_taken_0x20e7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E7B4u;
        // 0x20e7b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e7b4) {
            ctx->pc = 0x20E7C0u;
            goto label_20e7c0;
        }
    }
    ctx->pc = 0x20E7BCu;
label_20e7bc:
    // 0x20e7bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x20e7bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20e7c0:
    // 0x20e7c0: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x20E7C0u;
    {
        const bool branch_taken_0x20e7c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e7c0) {
            ctx->pc = 0x20E7C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20E7C0u;
            // 0x20e7c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20E7E8u;
            goto label_20e7e8;
        }
    }
    ctx->pc = 0x20E7C8u;
    // 0x20e7c8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20e7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e7cc: 0x27a5005c  addiu       $a1, $sp, 0x5C
    ctx->pc = 0x20e7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x20e7d0: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x20e7d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x20e7d4: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x20e7d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x20e7d8: 0xc08517c  jal         func_2145F0
    ctx->pc = 0x20E7D8u;
    SET_GPR_U32(ctx, 31, 0x20E7E0u);
    ctx->pc = 0x20E7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E7D8u;
    // 0x20e7dc: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2145F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2145F0u, 0x20E7D8u, 0x20E7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E7E0u;
label_20e7e0:
    // 0x20e7e0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x20E7E0u;
    {
        const bool branch_taken_0x20e7e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E7E0u;
        // 0x20e7e4: 0x2403ff82  addiu       $v1, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e7e0) {
            ctx->pc = 0x20E800u;
            goto label_20e800;
        }
    }
    ctx->pc = 0x20E7E8u;
label_20e7e8:
    // 0x20e7e8: 0x27a5005c  addiu       $a1, $sp, 0x5C
    ctx->pc = 0x20e7e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x20e7ec: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x20e7ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x20e7f0: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x20e7f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x20e7f4: 0xc08517c  jal         func_2145F0
    ctx->pc = 0x20E7F4u;
    SET_GPR_U32(ctx, 31, 0x20E7FCu);
    ctx->pc = 0x20E7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E7F4u;
    // 0x20e7f8: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2145F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2145F0u, 0x20E7F4u, 0x20E7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E7FCu;
label_20e7fc:
    // 0x20e7fc: 0x2403ff82  addiu       $v1, $zero, -0x7E
    ctx->pc = 0x20e7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
label_20e800:
    // 0x20e800: 0x14430098  bne         $v0, $v1, . + 4 + (0x98 << 2)
    ctx->pc = 0x20E800u;
    {
        const bool branch_taken_0x20e800 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x20E804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E800u;
        // 0x20e804: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e800) {
            ctx->pc = 0x20EA64u;
            goto label_20ea64;
        }
    }
    ctx->pc = 0x20E808u;
    // 0x20e808: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20e808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20e80c: 0x8664000c  lh          $a0, 0xC($s3)
    ctx->pc = 0x20e80cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x20e810: 0x8c457c04  lw          $a1, 0x7C04($v0)
    ctx->pc = 0x20e810u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x517C04u));
    // 0x20e814: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20e814u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e818: 0x8663000e  lh          $v1, 0xE($s3)
    ctx->pc = 0x20e818u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x20e81c: 0xa7a40054  sh          $a0, 0x54($sp)
    ctx->pc = 0x20e81cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 4));
    // 0x20e820: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x20e820u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x20e824: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x20E824u;
    {
        const bool branch_taken_0x20e824 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E824u;
        // 0x20e828: 0xa7a30056  sh          $v1, 0x56($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 86), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e824) {
            ctx->pc = 0x20E834u;
            goto label_20e834;
        }
    }
    ctx->pc = 0x20E82Cu;
    // 0x20e82c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20e82cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20e830: 0x8c487c00  lw          $t0, 0x7C00($v0)
    ctx->pc = 0x20e830u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x517C00u));
label_20e834:
    // 0x20e834: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20e834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20e838: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20e838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e83c: 0x8c427c00  lw          $v0, 0x7C00($v0)
    ctx->pc = 0x20e83cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C00u));
    // 0x20e840: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x20E840u;
    {
        const bool branch_taken_0x20e840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E840u;
        // 0x20e844: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e840) {
            ctx->pc = 0x20E920u;
            goto label_20e920;
        }
    }
    ctx->pc = 0x20E848u;
    // 0x20e848: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x20E848u;
    {
        const bool branch_taken_0x20e848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E848u;
        // 0x20e84c: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e848) {
            ctx->pc = 0x20E920u;
            goto label_20e920;
        }
    }
    ctx->pc = 0x20E850u;
label_20e850:
    // 0x20e850: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x20e850u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20e854: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x20E854u;
    {
        const bool branch_taken_0x20e854 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20e854) {
            ctx->pc = 0x20E898u;
            goto label_20e898;
        }
    }
    ctx->pc = 0x20E85Cu;
    // 0x20e85c: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x20e85cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x20e860: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x20E860u;
    {
        const bool branch_taken_0x20e860 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E860u;
        // 0x20e864: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e860) {
            ctx->pc = 0x20E898u;
            goto label_20e898;
        }
    }
    ctx->pc = 0x20E868u;
label_20e868:
    // 0x20e868: 0x85020002  lh          $v0, 0x2($t0)
    ctx->pc = 0x20e868u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x20e86c: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x20E86Cu;
    {
        const bool branch_taken_0x20e86c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20e86c) {
            ctx->pc = 0x20E888u;
            goto label_20e888;
        }
    }
    ctx->pc = 0x20E874u;
    // 0x20e874: 0x85020000  lh          $v0, 0x0($t0)
    ctx->pc = 0x20e874u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x20e878: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20E878u;
    {
        const bool branch_taken_0x20e878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x20e878) {
            ctx->pc = 0x20E888u;
            goto label_20e888;
        }
    }
    ctx->pc = 0x20E880u;
    // 0x20e880: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20E880u;
    {
        const bool branch_taken_0x20e880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E880u;
        // 0x20e884: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e880) {
            ctx->pc = 0x20E898u;
            goto label_20e898;
        }
    }
    ctx->pc = 0x20E888u;
label_20e888:
    // 0x20e888: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20e888u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20e88c: 0xe6102a  slt         $v0, $a3, $a2
    ctx->pc = 0x20e88cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x20e890: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x20E890u;
    {
        const bool branch_taken_0x20e890 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20E894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E890u;
        // 0x20e894: 0x25080010  addiu       $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e890) {
            ctx->pc = 0x20E868u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e868;
        }
    }
    ctx->pc = 0x20E898u;
label_20e898:
    // 0x20e898: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x20e898u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x20e89c: 0x4a00026  bltz        $a1, . + 4 + (0x26 << 2)
    ctx->pc = 0x20E89Cu;
    {
        const bool branch_taken_0x20e89c = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x20E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E89Cu;
        // 0x20e8a0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e89c) {
            ctx->pc = 0x20E938u;
            goto label_20e938;
        }
    }
    ctx->pc = 0x20E8A4u;
label_20e8a4:
    // 0x20e8a4: 0x5620004a  bnel        $s1, $zero, . + 4 + (0x4A << 2)
    ctx->pc = 0x20E8A4u;
    {
        const bool branch_taken_0x20e8a4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x20e8a4) {
            ctx->pc = 0x20E8A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20E8A4u;
            // 0x20e8a8: 0xae710020  sw          $s1, 0x20($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20E9D0u;
            goto label_20e9d0;
        }
    }
    ctx->pc = 0x20E8ACu;
label_20e8ac:
    // 0x20e8ac: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20e8acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20e8b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20e8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e8b4: 0x8c427560  lw          $v0, 0x7560($v0)
    ctx->pc = 0x20e8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517560u));
    // 0x20e8b8: 0x1443006a  bne         $v0, $v1, . + 4 + (0x6A << 2)
    ctx->pc = 0x20E8B8u;
    {
        const bool branch_taken_0x20e8b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20e8b8) {
            ctx->pc = 0x20EA64u;
            goto label_20ea64;
        }
    }
    ctx->pc = 0x20E8C0u;
    // 0x20e8c0: 0x8e6600a8  lw          $a2, 0xA8($s3)
    ctx->pc = 0x20e8c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
    // 0x20e8c4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20e8c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e8c8: 0x8e6400ac  lw          $a0, 0xAC($s3)
    ctx->pc = 0x20e8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
    // 0x20e8cc: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x20e8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20e8d0: 0x10640059  beq         $v1, $a0, . + 4 + (0x59 << 2)
    ctx->pc = 0x20E8D0u;
    {
        const bool branch_taken_0x20e8d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x20E8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E8D0u;
        // 0x20e8d4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e8d0) {
            ctx->pc = 0x20EA38u;
            goto label_20ea38;
        }
    }
    ctx->pc = 0x20E8D8u;
    // 0x20e8d8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x20e8d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_20e8dc:
    // 0x20e8dc: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x20e8dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x20e8e0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x20e8e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x20e8e4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x20e8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20e8e8: 0x0  nop
    ctx->pc = 0x20e8e8u;
    // NOP
    // 0x20e8ec: 0x0  nop
    ctx->pc = 0x20e8ecu;
    // NOP
    // 0x20e8f0: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20E8F0u;
    {
        const bool branch_taken_0x20e8f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x20e8f0) {
            ctx->pc = 0x20E8DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e8dc;
        }
    }
    ctx->pc = 0x20E8F8u;
    // 0x20e8f8: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x20E8F8u;
    {
        const bool branch_taken_0x20e8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e8f8) {
            ctx->pc = 0x20EA38u;
            goto label_20ea38;
        }
    }
    ctx->pc = 0x20E900u;
label_20e900:
    // 0x20e900: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x20e900u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x20e904: 0x26640058  addiu       $a0, $s3, 0x58
    ctx->pc = 0x20e904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 88));
    // 0x20e908: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x20E908u;
    SET_GPR_U32(ctx, 31, 0x20E910u);
    ctx->pc = 0x20E90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E908u;
    // 0x20e90c: 0x24a5b8f0  addiu       $a1, $a1, -0x4710 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x20E908u, 0x20E910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E910u;
label_20e910:
    // 0x20e910: 0x1440ffa8  bnez        $v0, . + 4 + (-0x58 << 2)
    ctx->pc = 0x20E910u;
    {
        const bool branch_taken_0x20e910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20e910) {
            ctx->pc = 0x20E7B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e7b4;
        }
    }
    ctx->pc = 0x20E918u;
    // 0x20e918: 0x1000ffa9  b           . + 4 + (-0x57 << 2)
    ctx->pc = 0x20E918u;
    {
        const bool branch_taken_0x20e918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E918u;
        // 0x20e91c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e918) {
            ctx->pc = 0x20E7C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e7c0;
        }
    }
    ctx->pc = 0x20E920u;
label_20e920:
    // 0x20e920: 0x87a50054  lh          $a1, 0x54($sp)
    ctx->pc = 0x20e920u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x20e924: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x20e924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20e928: 0x10a2ffdb  beq         $a1, $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x20E928u;
    {
        const bool branch_taken_0x20e928 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x20e928) {
            ctx->pc = 0x20E898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e898;
        }
    }
    ctx->pc = 0x20E930u;
    // 0x20e930: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    ctx->pc = 0x20E930u;
    {
        const bool branch_taken_0x20e930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E930u;
        // 0x20e934: 0x27a30056  addiu       $v1, $sp, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e930) {
            ctx->pc = 0x20E850u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e850;
        }
    }
    ctx->pc = 0x20E938u;
label_20e938:
    // 0x20e938: 0x18a0001c  blez        $a1, . + 4 + (0x1C << 2)
    ctx->pc = 0x20E938u;
    {
        const bool branch_taken_0x20e938 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x20E93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E938u;
        // 0x20e93c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e938) {
            ctx->pc = 0x20E9ACu;
            goto label_20e9ac;
        }
    }
    ctx->pc = 0x20E940u;
    // 0x20e940: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x20E940u;
    {
        const bool branch_taken_0x20e940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E940u;
        // 0x20e944: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e940) {
            ctx->pc = 0x20E9ACu;
            goto label_20e9ac;
        }
    }
    ctx->pc = 0x20E948u;
label_20e948:
    // 0x20e948: 0x21023  negu        $v0, $v0
    ctx->pc = 0x20e948u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x20e94c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x20e94cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x20e950: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x20e950u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20e954: 0x2463bd00  addiu       $v1, $v1, -0x4300
    ctx->pc = 0x20e954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950144));
    // 0x20e958: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x20e958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x20e95c: 0x2402ff83  addiu       $v0, $zero, -0x7D
    ctx->pc = 0x20e95cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967171));
    // 0x20e960: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x20e960u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20e964: 0x12220016  beq         $s1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20E964u;
    {
        const bool branch_taken_0x20e964 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x20e964) {
            ctx->pc = 0x20E9C0u;
            goto label_20e9c0;
        }
    }
    ctx->pc = 0x20E96Cu;
    // 0x20e96c: 0x2402ff84  addiu       $v0, $zero, -0x7C
    ctx->pc = 0x20e96cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967172));
    // 0x20e970: 0x12220013  beq         $s1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x20E970u;
    {
        const bool branch_taken_0x20e970 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x20e970) {
            ctx->pc = 0x20E9C0u;
            goto label_20e9c0;
        }
    }
    ctx->pc = 0x20E978u;
    // 0x20e978: 0x2402ff81  addiu       $v0, $zero, -0x7F
    ctx->pc = 0x20e978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
    // 0x20e97c: 0x12220010  beq         $s1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x20E97Cu;
    {
        const bool branch_taken_0x20e97c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x20e97c) {
            ctx->pc = 0x20E9C0u;
            goto label_20e9c0;
        }
    }
    ctx->pc = 0x20E984u;
label_20e984:
    // 0x20e984: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20e984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20e988: 0x8c427560  lw          $v0, 0x7560($v0)
    ctx->pc = 0x20e988u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517560u));
    // 0x20e98c: 0x1440ffc5  bnez        $v0, . + 4 + (-0x3B << 2)
    ctx->pc = 0x20E98Cu;
    {
        const bool branch_taken_0x20e98c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20e98c) {
            ctx->pc = 0x20E8A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e8a4;
        }
    }
    ctx->pc = 0x20E994u;
    // 0x20e994: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20e994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e998: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20e998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20e99c: 0xac437560  sw          $v1, 0x7560($v0)
    ctx->pc = 0x20e99cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x517560u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517560u, _value); } while (0);
    // 0x20e9a0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20e9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20e9a4: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x20E9A4u;
    {
        const bool branch_taken_0x20e9a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E9A4u;
        // 0x20e9a8: 0xac517564  sw          $s1, 0x7564($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 30052), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e9a4) {
            ctx->pc = 0x20E8A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e8a4;
        }
    }
    ctx->pc = 0x20E9ACu;
label_20e9ac:
    // 0x20e9ac: 0x28a1fff6  slti        $at, $a1, -0xA
    ctx->pc = 0x20e9acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x20e9b0: 0x1020ffe5  beqz        $at, . + 4 + (-0x1B << 2)
    ctx->pc = 0x20E9B0u;
    {
        const bool branch_taken_0x20e9b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e9b0) {
            ctx->pc = 0x20E948u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e948;
        }
    }
    ctx->pc = 0x20E9B8u;
    // 0x20e9b8: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x20E9B8u;
    {
        const bool branch_taken_0x20e9b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E9B8u;
        // 0x20e9bc: 0x2402fff6  addiu       $v0, $zero, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e9b8) {
            ctx->pc = 0x20E948u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e948;
        }
    }
    ctx->pc = 0x20E9C0u;
label_20e9c0:
    // 0x20e9c0: 0xc085234  jal         func_2148D0
    ctx->pc = 0x20E9C0u;
    SET_GPR_U32(ctx, 31, 0x20E9C8u);
    ctx->pc = 0x2148D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2148D0u, 0x20E9C0u, 0x20E9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E9C8u;
label_20e9c8:
    // 0x20e9c8: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x20E9C8u;
    {
        const bool branch_taken_0x20e9c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e9c8) {
            ctx->pc = 0x20E984u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e984;
        }
    }
    ctx->pc = 0x20E9D0u;
label_20e9d0:
    // 0x20e9d0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20e9d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e9d4: 0x8e6600a8  lw          $a2, 0xA8($s3)
    ctx->pc = 0x20e9d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
    // 0x20e9d8: 0x8e6400ac  lw          $a0, 0xAC($s3)
    ctx->pc = 0x20e9d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
    // 0x20e9dc: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x20e9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20e9e0: 0x10640009  beq         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20E9E0u;
    {
        const bool branch_taken_0x20e9e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x20E9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E9E0u;
        // 0x20e9e4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e9e0) {
            ctx->pc = 0x20EA08u;
            goto label_20ea08;
        }
    }
    ctx->pc = 0x20E9E8u;
    // 0x20e9e8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x20e9e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_20e9ec:
    // 0x20e9ec: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x20e9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x20e9f0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x20e9f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x20e9f4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x20e9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20e9f8: 0x0  nop
    ctx->pc = 0x20e9f8u;
    // NOP
    // 0x20e9fc: 0x0  nop
    ctx->pc = 0x20e9fcu;
    // NOP
    // 0x20ea00: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20EA00u;
    {
        const bool branch_taken_0x20ea00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x20ea00) {
            ctx->pc = 0x20E9ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e9ec;
        }
    }
    ctx->pc = 0x20EA08u;
label_20ea08:
    // 0x20ea08: 0x10700009  beq         $v1, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20EA08u;
    {
        const bool branch_taken_0x20ea08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x20ea08) {
            ctx->pc = 0x20EA30u;
            goto label_20ea30;
        }
    }
    ctx->pc = 0x20EA10u;
label_20ea10:
    // 0x20ea10: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x20ea10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x20ea14: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20ea14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20ea18: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x20ea18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20ea1c: 0x0  nop
    ctx->pc = 0x20ea1cu;
    // NOP
    // 0x20ea20: 0x0  nop
    ctx->pc = 0x20ea20u;
    // NOP
    // 0x20ea24: 0x1450fffa  bne         $v0, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20EA24u;
    {
        const bool branch_taken_0x20ea24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x20ea24) {
            ctx->pc = 0x20EA10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ea10;
        }
    }
    ctx->pc = 0x20EA2Cu;
    // 0x20ea2c: 0x0  nop
    ctx->pc = 0x20ea2cu;
    // NOP
label_20ea30:
    // 0x20ea30: 0x1000ff9e  b           . + 4 + (-0x62 << 2)
    ctx->pc = 0x20EA30u;
    {
        const bool branch_taken_0x20ea30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EA30u;
        // 0x20ea34: 0xe89023  subu        $s2, $a3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ea30) {
            ctx->pc = 0x20E8ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e8ac;
        }
    }
    ctx->pc = 0x20EA38u;
label_20ea38:
    // 0x20ea38: 0x10700009  beq         $v1, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20EA38u;
    {
        const bool branch_taken_0x20ea38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x20ea38) {
            ctx->pc = 0x20EA60u;
            goto label_20ea60;
        }
    }
    ctx->pc = 0x20EA40u;
label_20ea40:
    // 0x20ea40: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x20ea40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x20ea44: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20ea44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20ea48: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x20ea48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20ea4c: 0x0  nop
    ctx->pc = 0x20ea4cu;
    // NOP
    // 0x20ea50: 0x0  nop
    ctx->pc = 0x20ea50u;
    // NOP
    // 0x20ea54: 0x1450fffa  bne         $v0, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20EA54u;
    {
        const bool branch_taken_0x20ea54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x20ea54) {
            ctx->pc = 0x20EA40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ea40;
        }
    }
    ctx->pc = 0x20EA5Cu;
    // 0x20ea5c: 0x0  nop
    ctx->pc = 0x20ea5cu;
    // NOP
label_20ea60:
    // 0x20ea60: 0xe89023  subu        $s2, $a3, $t0
    ctx->pc = 0x20ea60u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_20ea64:
    // 0x20ea64: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x20ea64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ea68: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x20ea68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20ea6c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20ea6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20ea70: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20ea70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20ea74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20ea74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20ea78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20ea78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20ea7c: 0x3e00008  jr          $ra
    ctx->pc = 0x20EA7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20EA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EA7Cu;
        // 0x20ea80: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20EA7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20EA84u;
    // 0x20ea84: 0x0  nop
    ctx->pc = 0x20ea84u;
    // NOP
    // 0x20ea88: 0x0  nop
    ctx->pc = 0x20ea88u;
    // NOP
    // 0x20ea8c: 0x0  nop
    ctx->pc = 0x20ea8cu;
    // NOP
    ctx->pc = 0x20ea90u;
}
