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

// Function: sub_0014C500
// Address: 0x14c500 - 0x14c640
void sub_0014C500_0x14c500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014C500_0x14c500");
#endif

    switch (ctx->pc) {
        case 0x14c530u: goto label_14c530;
        case 0x14c53cu: goto label_14c53c;
        case 0x14c558u: goto label_14c558;
        case 0x14c574u: goto label_14c574;
        case 0x14c5a4u: goto label_14c5a4;
        case 0x14c5f8u: goto label_14c5f8;
        case 0x14c608u: goto label_14c608;
        case 0x14c610u: goto label_14c610;
        case 0x14c618u: goto label_14c618;
        default: break;
    }

    ctx->pc = 0x14c500u;

    // 0x14c500: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x14c500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x14c504: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x14c504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x14c508: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x14c508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x14c50c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14c50cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14c510: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x14c510u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c514: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14c514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14c518: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x14c518u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c51c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14c51cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14c520: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14c520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14c524: 0x9482002e  lhu         $v0, 0x2E($a0)
    ctx->pc = 0x14c524u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x14c528: 0xc050248  jal         func_140920
    ctx->pc = 0x14C528u;
    SET_GPR_U32(ctx, 31, 0x14C530u);
    ctx->pc = 0x14C52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C528u;
    // 0x14c52c: 0x28b03  sra         $s1, $v0, 12 (Delay Slot)
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x14C528u, 0x14C530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C530u;
label_14c530:
    // 0x14c530: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x14c530u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c534: 0xc05024c  jal         func_140930
    ctx->pc = 0x14C534u;
    SET_GPR_U32(ctx, 31, 0x14C53Cu);
    ctx->pc = 0x14C538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C534u;
    // 0x14c538: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x14C534u, 0x14C53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C53Cu;
label_14c53c:
    // 0x14c53c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x14c53cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c540: 0x28c10005  slti        $at, $a2, 0x5
    ctx->pc = 0x14c540u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x14c544: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x14C544u;
    {
        const bool branch_taken_0x14c544 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c544) {
            ctx->pc = 0x14C580u;
            goto label_14c580;
        }
    }
    ctx->pc = 0x14C54Cu;
    // 0x14c54c: 0x92850019  lbu         $a1, 0x19($s4)
    ctx->pc = 0x14c54cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 25)));
    // 0x14c550: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x14c550u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x14c554: 0x248491c0  addiu       $a0, $a0, -0x6E40
    ctx->pc = 0x14c554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939072));
label_14c558:
    // 0x14c558: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x14c558u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x14c55c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x14c55cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x14c560: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x14c560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14c564: 0x54a30003  bnel        $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14C564u;
    {
        const bool branch_taken_0x14c564 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x14c564) {
            ctx->pc = 0x14C568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14C564u;
            // 0x14c568: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14C574u;
            goto label_14c574;
        }
    }
    ctx->pc = 0x14C56Cu;
    // 0x14c56c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x14C56Cu;
    {
        const bool branch_taken_0x14c56c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C56Cu;
        // 0x14c570: 0x24100040  addiu       $s0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c56c) {
            ctx->pc = 0x14C588u;
            goto label_14c588;
        }
    }
    ctx->pc = 0x14C574u;
label_14c574:
    // 0x14c574: 0x28c30005  slti        $v1, $a2, 0x5
    ctx->pc = 0x14c574u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x14c578: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x14C578u;
    {
        const bool branch_taken_0x14c578 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c578) {
            ctx->pc = 0x14C558u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c558;
        }
    }
    ctx->pc = 0x14C580u;
label_14c580:
    // 0x14c580: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x14c580u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c584: 0x24100040  addiu       $s0, $zero, 0x40
    ctx->pc = 0x14c584u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_14c588:
    // 0x14c588: 0x6200019  bltz        $s1, . + 4 + (0x19 << 2)
    ctx->pc = 0x14C588u;
    {
        const bool branch_taken_0x14c588 = (GPR_S64(ctx, 17) < 0);
        if (branch_taken_0x14c588) {
            ctx->pc = 0x14C5F0u;
            goto label_14c5f0;
        }
    }
    ctx->pc = 0x14C590u;
    // 0x14c590: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x14c590u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x14c594: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x14c594u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x14c598: 0x24639030  addiu       $v1, $v1, -0x6FD0
    ctx->pc = 0x14c598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938672));
    // 0x14c59c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14c59cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14c5a0: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x14c5a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_14c5a4:
    // 0x14c5a4: 0x521818  mult        $v1, $v0, $s2
    ctx->pc = 0x14c5a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x14c5a8: 0xa32018  mult        $a0, $a1, $v1
    ctx->pc = 0x14c5a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x14c5ac: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14C5ACu;
    {
        const bool branch_taken_0x14c5ac = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x14C5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C5ACu;
        // 0x14c5b0: 0x41843  sra         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c5ac) {
            ctx->pc = 0x14C5BCu;
            goto label_14c5bc;
        }
    }
    ctx->pc = 0x14C5B4u;
    // 0x14c5b4: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x14c5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x14c5b8: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14c5b8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_14c5bc:
    // 0x14c5bc: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x14c5bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x14c5c0: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x14c5c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x14c5c4: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14C5C4u;
    {
        const bool branch_taken_0x14c5c4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14C5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C5C4u;
        // 0x14c5c8: 0x21843  sra         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c5c4) {
            ctx->pc = 0x14C5D4u;
            goto label_14c5d4;
        }
    }
    ctx->pc = 0x14C5CCu;
    // 0x14c5cc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14c5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14c5d0: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x14c5d0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_14c5d4:
    // 0x14c5d4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x14c5d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c5d8: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x14C5D8u;
    {
        const bool branch_taken_0x14c5d8 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x14C5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C5D8u;
        // 0x14c5dc: 0x121843  sra         $v1, $s2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c5d8) {
            ctx->pc = 0x14C5E8u;
            goto label_14c5e8;
        }
    }
    ctx->pc = 0x14C5E0u;
    // 0x14c5e0: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x14c5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x14c5e4: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14c5e4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_14c5e8:
    // 0x14c5e8: 0x621ffee  bgez        $s1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x14C5E8u;
    {
        const bool branch_taken_0x14c5e8 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x14C5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C5E8u;
        // 0x14c5ec: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c5e8) {
            ctx->pc = 0x14C5A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c5a4;
        }
    }
    ctx->pc = 0x14C5F0u;
label_14c5f0:
    // 0x14c5f0: 0xc050238  jal         func_1408E0
    ctx->pc = 0x14C5F0u;
    SET_GPR_U32(ctx, 31, 0x14C5F8u);
    ctx->pc = 0x14C5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C5F0u;
    // 0x14c5f4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x14C5F0u, 0x14C5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C5F8u;
label_14c5f8:
    // 0x14c5f8: 0x2606ffc0  addiu       $a2, $s0, -0x40
    ctx->pc = 0x14c5f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967232));
    // 0x14c5fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14c5fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c600: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x14C600u;
    SET_GPR_U32(ctx, 31, 0x14C608u);
    ctx->pc = 0x14C604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C600u;
    // 0x14c604: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x14C600u, 0x14C608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C608u;
label_14c608:
    // 0x14c608: 0xc050240  jal         func_140900
    ctx->pc = 0x14C608u;
    SET_GPR_U32(ctx, 31, 0x14C610u);
    ctx->pc = 0x14C60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C608u;
    // 0x14c60c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140900u, 0x14C608u, 0x14C610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C610u;
label_14c610:
    // 0x14c610: 0xc050218  jal         func_140860
    ctx->pc = 0x14C610u;
    SET_GPR_U32(ctx, 31, 0x14C618u);
    ctx->pc = 0x14C614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C610u;
    // 0x14c614: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140860u, 0x14C610u, 0x14C618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C618u;
label_14c618:
    // 0x14c618: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x14c618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14c61c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x14c61cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14c620: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14c620u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14c624: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14c624u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14c628: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14c628u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14c62c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14c62cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14c630: 0x3e00008  jr          $ra
    ctx->pc = 0x14C630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14C634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C630u;
        // 0x14c634: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14C638u;
    // 0x14c638: 0x0  nop
    ctx->pc = 0x14c638u;
    // NOP
    // 0x14c63c: 0x0  nop
    ctx->pc = 0x14c63cu;
    // NOP
    ctx->pc = 0x14c640u;
}
