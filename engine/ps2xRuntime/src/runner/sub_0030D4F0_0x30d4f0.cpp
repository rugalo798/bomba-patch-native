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

// Function: sub_0030D4F0
// Address: 0x30d4f0 - 0x30d630
void sub_0030D4F0_0x30d4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030D4F0_0x30d4f0");
#endif

    switch (ctx->pc) {
        case 0x30d514u: goto label_30d514;
        case 0x30d52cu: goto label_30d52c;
        case 0x30d544u: goto label_30d544;
        case 0x30d550u: goto label_30d550;
        case 0x30d560u: goto label_30d560;
        case 0x30d580u: goto label_30d580;
        case 0x30d598u: goto label_30d598;
        case 0x30d5b0u: goto label_30d5b0;
        case 0x30d5bcu: goto label_30d5bc;
        case 0x30d5ccu: goto label_30d5cc;
        case 0x30d5e4u: goto label_30d5e4;
        case 0x30d5f4u: goto label_30d5f4;
        case 0x30d608u: goto label_30d608;
        case 0x30d610u: goto label_30d610;
        default: break;
    }

    ctx->pc = 0x30d4f0u;

    // 0x30d4f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x30d4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x30d4f4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30d4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x30d4f8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x30d4f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x30d4fc: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x30d4fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x30d500: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30d500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x30d504: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x30d504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x30d508: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x30d508u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d50c: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x30D50Cu;
    SET_GPR_U32(ctx, 31, 0x30D514u);
    ctx->pc = 0x30D510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D50Cu;
    // 0x30d510: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x30D50Cu, 0x30D514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D514u;
label_30d514:
    // 0x30d514: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x30d514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x30d518: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x30d518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x30d51c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x30d51cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x30d520: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x30d520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x30d524: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30D524u;
    SET_GPR_U32(ctx, 31, 0x30D52Cu);
    ctx->pc = 0x30D528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D524u;
    // 0x30d528: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30D524u, 0x30D52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D52Cu;
label_30d52c:
    // 0x30d52c: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x30d52cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x30d530: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x30d530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x30d534: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x30d534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x30d538: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x30d538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30d53c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30D53Cu;
    SET_GPR_U32(ctx, 31, 0x30D544u);
    ctx->pc = 0x30D540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D53Cu;
    // 0x30d540: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30D53Cu, 0x30D544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D544u;
label_30d544:
    // 0x30d544: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x30d544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x30d548: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x30D548u;
    SET_GPR_U32(ctx, 31, 0x30D550u);
    ctx->pc = 0x30D54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D548u;
    // 0x30d54c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x30D548u, 0x30D550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D550u;
label_30d550:
    // 0x30d550: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x30d550u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d554: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x30d554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x30d558: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x30D558u;
    SET_GPR_U32(ctx, 31, 0x30D560u);
    ctx->pc = 0x30D55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D558u;
    // 0x30d55c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x30D558u, 0x30D560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D560u;
label_30d560:
    // 0x30d560: 0x2221825  or          $v1, $s1, $v0
    ctx->pc = 0x30d560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x30d564: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x30d564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x30d568: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x30d568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x30d56c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x30d56cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30d570: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x30d570u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x30d574: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x30d574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30d578: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30D578u;
    SET_GPR_U32(ctx, 31, 0x30D580u);
    ctx->pc = 0x30D57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D578u;
    // 0x30d57c: 0x433024  and         $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30D578u, 0x30D580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D580u;
label_30d580:
    // 0x30d580: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x30d580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x30d584: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x30d584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x30d588: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30d588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x30d58c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x30d58cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x30d590: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30D590u;
    SET_GPR_U32(ctx, 31, 0x30D598u);
    ctx->pc = 0x30D594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D590u;
    // 0x30d594: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30D590u, 0x30D598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D598u;
label_30d598:
    // 0x30d598: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x30d598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x30d59c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x30d59cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x30d5a0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30d5a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x30d5a4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x30d5a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30d5a8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30D5A8u;
    SET_GPR_U32(ctx, 31, 0x30D5B0u);
    ctx->pc = 0x30D5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D5A8u;
    // 0x30d5ac: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30D5A8u, 0x30D5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D5B0u;
label_30d5b0:
    // 0x30d5b0: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x30d5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x30d5b4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x30D5B4u;
    SET_GPR_U32(ctx, 31, 0x30D5BCu);
    ctx->pc = 0x30D5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D5B4u;
    // 0x30d5b8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x30D5B4u, 0x30D5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D5BCu;
label_30d5bc:
    // 0x30d5bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x30d5bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d5c0: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x30d5c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x30d5c4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x30D5C4u;
    SET_GPR_U32(ctx, 31, 0x30D5CCu);
    ctx->pc = 0x30D5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D5C4u;
    // 0x30d5c8: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x30D5C4u, 0x30D5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D5CCu;
label_30d5cc:
    // 0x30d5cc: 0x2221825  or          $v1, $s1, $v0
    ctx->pc = 0x30d5ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x30d5d0: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x30d5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x30d5d4: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x30d5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x30d5d8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x30d5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x30d5dc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30D5DCu;
    SET_GPR_U32(ctx, 31, 0x30D5E4u);
    ctx->pc = 0x30D5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D5DCu;
    // 0x30d5e0: 0x433024  and         $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30D5DCu, 0x30D5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D5E4u;
label_30d5e4:
    // 0x30d5e4: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x30d5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x30d5e8: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x30d5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x30d5ec: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x30D5ECu;
    SET_GPR_U32(ctx, 31, 0x30D5F4u);
    ctx->pc = 0x30D5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D5ECu;
    // 0x30d5f0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x30D5ECu, 0x30D5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D5F4u;
label_30d5f4:
    // 0x30d5f4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x30D5F4u;
    {
        const bool branch_taken_0x30d5f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30d5f4) {
            ctx->pc = 0x30D608u;
            goto label_30d608;
        }
    }
    ctx->pc = 0x30D5FCu;
    // 0x30d5fc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x30d5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x30d600: 0xc0c7168  jal         func_31C5A0
    ctx->pc = 0x30D600u;
    SET_GPR_U32(ctx, 31, 0x30D608u);
    ctx->pc = 0x30D604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D600u;
    // 0x30d604: 0x34440061  ori         $a0, $v0, 0x61 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)97);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5A0u, 0x30D600u, 0x30D608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D608u;
label_30d608:
    // 0x30d608: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x30D608u;
    SET_GPR_U32(ctx, 31, 0x30D610u);
    ctx->pc = 0x30D60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D608u;
    // 0x30d60c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x30D608u, 0x30D610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D610u;
label_30d610:
    // 0x30d610: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x30d610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30d614: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30d614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30d618: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30d618u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30d61c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30d61cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30d620: 0x3e00008  jr          $ra
    ctx->pc = 0x30D620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30D624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D620u;
        // 0x30d624: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30D620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30D628u;
    // 0x30d628: 0x0  nop
    ctx->pc = 0x30d628u;
    // NOP
    // 0x30d62c: 0x0  nop
    ctx->pc = 0x30d62cu;
    // NOP
    ctx->pc = 0x30d630u;
}
