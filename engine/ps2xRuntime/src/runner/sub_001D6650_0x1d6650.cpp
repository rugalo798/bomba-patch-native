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

// Function: sub_001D6650
// Address: 0x1d6650 - 0x1d6950
void sub_001D6650_0x1d6650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D6650_0x1d6650");
#endif

    switch (ctx->pc) {
        case 0x1d66b4u: goto label_1d66b4;
        case 0x1d66d4u: goto label_1d66d4;
        case 0x1d66f8u: goto label_1d66f8;
        case 0x1d6740u: goto label_1d6740;
        case 0x1d6748u: goto label_1d6748;
        case 0x1d67a8u: goto label_1d67a8;
        case 0x1d67bcu: goto label_1d67bc;
        case 0x1d67dcu: goto label_1d67dc;
        case 0x1d67e0u: goto label_1d67e0;
        case 0x1d67ecu: goto label_1d67ec;
        case 0x1d6804u: goto label_1d6804;
        case 0x1d6814u: goto label_1d6814;
        case 0x1d6824u: goto label_1d6824;
        case 0x1d682cu: goto label_1d682c;
        case 0x1d684cu: goto label_1d684c;
        case 0x1d68c4u: goto label_1d68c4;
        case 0x1d6934u: goto label_1d6934;
        default: break;
    }

    ctx->pc = 0x1d6650u;

    // 0x1d6650: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1d6650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1d6654: 0x3c0200ee  lui         $v0, 0xEE
    ctx->pc = 0x1d6654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)238 << 16));
    // 0x1d6658: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1d6658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1d665c: 0x34428080  ori         $v0, $v0, 0x8080
    ctx->pc = 0x1d665cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32896);
    // 0x1d6660: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d6660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d6664: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d6664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d6668: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1d6668u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d666c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d666cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d6670: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1d6670u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6674: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d6674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d6678: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x1d6678u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1d667c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1d667cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6680: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D6680u;
    {
        const bool branch_taken_0x1d6680 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6680u;
        // 0x1d6684: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6680) {
            ctx->pc = 0x1D66A0u;
            goto label_1d66a0;
        }
    }
    ctx->pc = 0x1D6688u;
    // 0x1d6688: 0x3c0100ee  lui         $at, 0xEE
    ctx->pc = 0x1d6688u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)238 << 16));
    // 0x1d668c: 0x342182b9  ori         $at, $at, 0x82B9
    ctx->pc = 0x1d668cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)33465);
    // 0x1d6690: 0x241082b  sltu        $at, $s2, $at
    ctx->pc = 0x1d6690u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 1)) ? 1 : 0);
    // 0x1d6694: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D6694u;
    {
        const bool branch_taken_0x1d6694 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d6694) {
            ctx->pc = 0x1D66A0u;
            goto label_1d66a0;
        }
    }
    ctx->pc = 0x1D669Cu;
    // 0x1d669c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d669cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d66a0:
    // 0x1d66a0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1d66a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d66a4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1d66a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d66a8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1d66a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d66ac: 0xc075a8c  jal         func_1D6A30
    ctx->pc = 0x1D66ACu;
    SET_GPR_U32(ctx, 31, 0x1D66B4u);
    ctx->pc = 0x1D66B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D66ACu;
    // 0x1d66b0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D6A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6A30u, 0x1D66ACu, 0x1D66B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D66B4u;
label_1d66b4:
    // 0x1d66b4: 0x50400022  beql        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x1D66B4u;
    {
        const bool branch_taken_0x1d66b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d66b4) {
            ctx->pc = 0x1D66B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D66B4u;
            // 0x1d66b8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D6740u;
            goto label_1d6740;
        }
    }
    ctx->pc = 0x1D66BCu;
    // 0x1d66bc: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1d66bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d66c0: 0x90430037  lbu         $v1, 0x37($v0)
    ctx->pc = 0x1d66c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 55)));
    // 0x1d66c4: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x1d66c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x1d66c8: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1d66c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d66cc: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x1D66CCu;
    {
        const bool branch_taken_0x1d66cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D66D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D66CCu;
        // 0x1d66d0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d66cc) {
            ctx->pc = 0x1D6730u;
            goto label_1d6730;
        }
    }
    ctx->pc = 0x1D66D4u;
label_1d66d4:
    // 0x1d66d4: 0x90a3000a  lbu         $v1, 0xA($a1)
    ctx->pc = 0x1d66d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x1d66d8: 0x672018  mult        $a0, $v1, $a3
    ctx->pc = 0x1d66d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1d66dc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1d66dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d66e0: 0x90430036  lbu         $v1, 0x36($v0)
    ctx->pc = 0x1d66e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 54)));
    // 0x1d66e4: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x1d66e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x1d66e8: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1d66e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d66ec: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1D66ECu;
    {
        const bool branch_taken_0x1d66ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D66F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D66ECu;
        // 0x1d66f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d66ec) {
            ctx->pc = 0x1D6718u;
            goto label_1d6718;
        }
    }
    ctx->pc = 0x1D66F4u;
    // 0x1d66f4: 0x0  nop
    ctx->pc = 0x1d66f4u;
    // NOP
label_1d66f8:
    // 0x1d66f8: 0x94830034  lhu         $v1, 0x34($a0)
    ctx->pc = 0x1d66f8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x1d66fc: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1d66fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1d6700: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d6700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d6704: 0xa4830034  sh          $v1, 0x34($a0)
    ctx->pc = 0x1d6704u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 52), (uint16_t)GPR_U32(ctx, 3));
    // 0x1d6708: 0x90430036  lbu         $v1, 0x36($v0)
    ctx->pc = 0x1d6708u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 54)));
    // 0x1d670c: 0x103182a  slt         $v1, $t0, $v1
    ctx->pc = 0x1d670cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d6710: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D6710u;
    {
        const bool branch_taken_0x1d6710 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6710u;
        // 0x1d6714: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6710) {
            ctx->pc = 0x1D66F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d66f8;
        }
    }
    ctx->pc = 0x1D6718u;
label_1d6718:
    // 0x1d6718: 0x90430037  lbu         $v1, 0x37($v0)
    ctx->pc = 0x1d6718u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 55)));
    // 0x1d671c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1d671cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1d6720: 0xe3182a  slt         $v1, $a3, $v1
    ctx->pc = 0x1d6720u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d6724: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1D6724u;
    {
        const bool branch_taken_0x1d6724 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6724) {
            ctx->pc = 0x1D66D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d66d4;
        }
    }
    ctx->pc = 0x1D672Cu;
    // 0x1d672c: 0x0  nop
    ctx->pc = 0x1d672cu;
    // NOP
label_1d6730:
    // 0x1d6730: 0x94c30028  lhu         $v1, 0x28($a2)
    ctx->pc = 0x1d6730u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 40)));
    // 0x1d6734: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d6734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d6738: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x1D6738u;
    {
        const bool branch_taken_0x1d6738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D673Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6738u;
        // 0x1d673c: 0xa4c30028  sh          $v1, 0x28($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 40), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6738) {
            ctx->pc = 0x1D6934u;
            goto label_1d6934;
        }
    }
    ctx->pc = 0x1D6740u;
label_1d6740:
    // 0x1d6740: 0xc074e50  jal         func_1D3940
    ctx->pc = 0x1D6740u;
    SET_GPR_U32(ctx, 31, 0x1D6748u);
    ctx->pc = 0x1D6744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6740u;
    // 0x1d6744: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3940u, 0x1D6740u, 0x1D6748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6748u;
label_1d6748:
    // 0x1d6748: 0x8f849c68  lw          $a0, -0x6398($gp)
    ctx->pc = 0x1d6748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941800)));
    // 0x1d674c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1d674cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1d6750: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1d6750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d6754: 0x22900  sll         $a1, $v0, 4
    ctx->pc = 0x1d6754u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1d6758: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1d6758u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1d675c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1d675cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1d6760: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d6760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d6764: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d6764u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d6768: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1d6768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1d676c: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x1d676cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1d6770: 0x8c860028  lw          $a2, 0x28($a0)
    ctx->pc = 0x1d6770u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x1d6774: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1d6774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d6778: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d6778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d677c: 0x14c00014  bnez        $a2, . + 4 + (0x14 << 2)
    ctx->pc = 0x1D677Cu;
    {
        const bool branch_taken_0x1d677c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D677Cu;
        // 0x1d6780: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d677c) {
            ctx->pc = 0x1D67D0u;
            goto label_1d67d0;
        }
    }
    ctx->pc = 0x1D6784u;
    // 0x1d6784: 0x9447000c  lhu         $a3, 0xC($v0)
    ctx->pc = 0x1d6784u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1d6788: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x1d6788u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1d678c: 0x50e6000b  beql        $a3, $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x1D678Cu;
    {
        const bool branch_taken_0x1d678c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        if (branch_taken_0x1d678c) {
            ctx->pc = 0x1D6790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D678Cu;
            // 0x1d6790: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D67BCu;
            goto label_1d67bc;
        }
    }
    ctx->pc = 0x1D6794u;
    // 0x1d6794: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1d6794u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1d6798: 0x50e60003  beql        $a3, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D6798u;
    {
        const bool branch_taken_0x1d6798 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        if (branch_taken_0x1d6798) {
            ctx->pc = 0x1D679Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6798u;
            // 0x1d679c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D67A8u;
            goto label_1d67a8;
        }
    }
    ctx->pc = 0x1D67A0u;
    // 0x1d67a0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1D67A0u;
    {
        const bool branch_taken_0x1d67a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D67A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D67A0u;
        // 0x1d67a4: 0x8ca60000  lw          $a2, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d67a0) {
            ctx->pc = 0x1D67D4u;
            goto label_1d67d4;
        }
    }
    ctx->pc = 0x1D67A8u;
label_1d67a8:
    // 0x1d67a8: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1d67a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1d67ac: 0xac870028  sw          $a3, 0x28($a0)
    ctx->pc = 0x1d67acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 7));
    // 0x1d67b0: 0xa086002c  sb          $a2, 0x2C($a0)
    ctx->pc = 0x1d67b0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 44), (uint8_t)GPR_U32(ctx, 6));
    // 0x1d67b4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D67B4u;
    {
        const bool branch_taken_0x1d67b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D67B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D67B4u;
        // 0x1d67b8: 0xa086002d  sb          $a2, 0x2D($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 45), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d67b4) {
            ctx->pc = 0x1D67D0u;
            goto label_1d67d0;
        }
    }
    ctx->pc = 0x1D67BCu;
label_1d67bc:
    // 0x1d67bc: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x1d67bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1d67c0: 0xac860028  sw          $a2, 0x28($a0)
    ctx->pc = 0x1d67c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 6));
    // 0x1d67c4: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1d67c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d67c8: 0xa087002c  sb          $a3, 0x2C($a0)
    ctx->pc = 0x1d67c8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 44), (uint8_t)GPR_U32(ctx, 7));
    // 0x1d67cc: 0xa086002d  sb          $a2, 0x2D($a0)
    ctx->pc = 0x1d67ccu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 45), (uint8_t)GPR_U32(ctx, 6));
label_1d67d0:
    // 0x1d67d0: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x1d67d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1d67d4:
    // 0x1d67d4: 0x50c00015  beql        $a2, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x1D67D4u;
    {
        const bool branch_taken_0x1d67d4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d67d4) {
            ctx->pc = 0x1D67D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D67D4u;
            // 0x1d67d8: 0x9447000c  lhu         $a3, 0xC($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D682Cu;
            goto label_1d682c;
        }
    }
    ctx->pc = 0x1D67DCu;
label_1d67dc:
    // 0x1d67dc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1d67dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1d67e0:
    // 0x1d67e0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1d67e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d67e4: 0xc075af0  jal         func_1D6BC0
    ctx->pc = 0x1D67E4u;
    SET_GPR_U32(ctx, 31, 0x1D67ECu);
    ctx->pc = 0x1D67E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D67E4u;
    // 0x1d67e8: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D6BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6BC0u, 0x1D67E4u, 0x1D67ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D67ECu;
label_1d67ec:
    // 0x1d67ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d67ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d67f0: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1d67f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1d67f4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1d67f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d67f8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1d67f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1d67fc: 0xc041716  jal         func_105C58
    ctx->pc = 0x1D67FCu;
    SET_GPR_U32(ctx, 31, 0x1D6804u);
    ctx->pc = 0x1D6800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D67FCu;
    // 0x1d6800: 0x822821  addu        $a1, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105C58u, 0x1D67FCu, 0x1D6804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6804u;
label_1d6804:
    // 0x1d6804: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1d6804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1d6808: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d6808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d680c: 0xc050218  jal         func_140860
    ctx->pc = 0x1D680Cu;
    SET_GPR_U32(ctx, 31, 0x1D6814u);
    ctx->pc = 0x1D6810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D680Cu;
    // 0x1d6810: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140860u, 0x1D680Cu, 0x1D6814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6814u;
label_1d6814:
    // 0x1d6814: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1d6814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1d6818: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d6818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d681c: 0xc050200  jal         func_140800
    ctx->pc = 0x1D681Cu;
    SET_GPR_U32(ctx, 31, 0x1D6824u);
    ctx->pc = 0x1D6820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D681Cu;
    // 0x1d6820: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140800u, 0x1D681Cu, 0x1D6824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6824u;
label_1d6824:
    // 0x1d6824: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x1D6824u;
    {
        const bool branch_taken_0x1d6824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6824u;
        // 0x1d6828: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6824) {
            ctx->pc = 0x1D6934u;
            goto label_1d6934;
        }
    }
    ctx->pc = 0x1D682Cu;
label_1d682c:
    // 0x1d682c: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x1d682cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1d6830: 0x10e60024  beq         $a3, $a2, . + 4 + (0x24 << 2)
    ctx->pc = 0x1D6830u;
    {
        const bool branch_taken_0x1d6830 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        if (branch_taken_0x1d6830) {
            ctx->pc = 0x1D68C4u;
            goto label_1d68c4;
        }
    }
    ctx->pc = 0x1D6838u;
    // 0x1d6838: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1d6838u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1d683c: 0x10e60003  beq         $a3, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D683Cu;
    {
        const bool branch_taken_0x1d683c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        if (branch_taken_0x1d683c) {
            ctx->pc = 0x1D684Cu;
            goto label_1d684c;
        }
    }
    ctx->pc = 0x1D6844u;
    // 0x1d6844: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x1D6844u;
    {
        const bool branch_taken_0x1d6844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6844u;
        // 0x1d6848: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6844) {
            ctx->pc = 0x1D67E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d67e0;
        }
    }
    ctx->pc = 0x1D684Cu;
label_1d684c:
    // 0x1d684c: 0x3c06003b  lui         $a2, 0x3B
    ctx->pc = 0x1d684cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)59 << 16));
    // 0x1d6850: 0x34040  sll         $t0, $v1, 1
    ctx->pc = 0x1d6850u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1d6854: 0x24c64638  addiu       $a2, $a2, 0x4638
    ctx->pc = 0x1d6854u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17976));
    // 0x1d6858: 0x90470002  lbu         $a3, 0x2($v0)
    ctx->pc = 0x1d6858u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1d685c: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x1d685cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x1d6860: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1d6860u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x1d6864: 0x90c60000  lbu         $a2, 0x0($a2)
    ctx->pc = 0x1d6864u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1d6868: 0x24634639  addiu       $v1, $v1, 0x4639
    ctx->pc = 0x1d6868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17977));
    // 0x1d686c: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x1d686cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x1d6870: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1d6870u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d6874: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x1d6874u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x1d6878: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x1d6878u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x1d687c: 0x63043  sra         $a2, $a2, 1
    ctx->pc = 0x1d687cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 1));
    // 0x1d6880: 0xa0a60008  sb          $a2, 0x8($a1)
    ctx->pc = 0x1d6880u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 8), (uint8_t)GPR_U32(ctx, 6));
    // 0x1d6884: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x1d6884u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1d6888: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1d6888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1d688c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d688cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d6890: 0xa0a20009  sb          $v0, 0x9($a1)
    ctx->pc = 0x1d6890u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d6894: 0x9083002c  lbu         $v1, 0x2C($a0)
    ctx->pc = 0x1d6894u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1d6898: 0x90a20008  lbu         $v0, 0x8($a1)
    ctx->pc = 0x1d6898u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1d689c: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1d689cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1d68a0: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1d68a0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1d68a4: 0x1012  mflo        $v0
    ctx->pc = 0x1d68a4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1d68a8: 0xa0a2000a  sb          $v0, 0xA($a1)
    ctx->pc = 0x1d68a8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 10), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d68ac: 0x9083002d  lbu         $v1, 0x2D($a0)
    ctx->pc = 0x1d68acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 45)));
    // 0x1d68b0: 0x90a20009  lbu         $v0, 0x9($a1)
    ctx->pc = 0x1d68b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 9)));
    // 0x1d68b4: 0x7062001a  div1        $zero, $v1, $v0
    ctx->pc = 0x1d68b4u;
    { int32_t divisor = GPR_S32(ctx, 2); int32_t dividend = GPR_S32(ctx, 3); if (divisor != 0) {     if (divisor == -1 && dividend == INT32_MIN) {         ctx->lo1 = (uint64_t)(int64_t)INT32_MIN; ctx->hi1 = 0;     } else {         ctx->lo1 = (uint64_t)(int64_t)(dividend / divisor);         ctx->hi1 = (uint64_t)(int64_t)(dividend % divisor);     } } else {     ctx->lo1 = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi1 = (uint64_t)(int64_t)dividend; } }
    // 0x1d68b8: 0x70001012  mflo1       $v0
    ctx->pc = 0x1d68b8u;
    SET_GPR_U64(ctx, 2, ctx->lo1);
    // 0x1d68bc: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    ctx->pc = 0x1D68BCu;
    {
        const bool branch_taken_0x1d68bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D68C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D68BCu;
        // 0x1d68c0: 0xa0a2000b  sb          $v0, 0xB($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 11), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d68bc) {
            ctx->pc = 0x1D67DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d67dc;
        }
    }
    ctx->pc = 0x1D68C4u;
label_1d68c4:
    // 0x1d68c4: 0x3c06003b  lui         $a2, 0x3B
    ctx->pc = 0x1d68c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)59 << 16));
    // 0x1d68c8: 0x34040  sll         $t0, $v1, 1
    ctx->pc = 0x1d68c8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1d68cc: 0x24c64638  addiu       $a2, $a2, 0x4638
    ctx->pc = 0x1d68ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17976));
    // 0x1d68d0: 0x90470002  lbu         $a3, 0x2($v0)
    ctx->pc = 0x1d68d0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1d68d4: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x1d68d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x1d68d8: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1d68d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x1d68dc: 0x90c60000  lbu         $a2, 0x0($a2)
    ctx->pc = 0x1d68dcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1d68e0: 0x24634639  addiu       $v1, $v1, 0x4639
    ctx->pc = 0x1d68e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17977));
    // 0x1d68e4: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x1d68e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x1d68e8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1d68e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d68ec: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x1d68ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x1d68f0: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x1d68f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x1d68f4: 0xa0a60008  sb          $a2, 0x8($a1)
    ctx->pc = 0x1d68f4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 8), (uint8_t)GPR_U32(ctx, 6));
    // 0x1d68f8: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x1d68f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1d68fc: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1d68fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1d6900: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d6900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d6904: 0xa0a20009  sb          $v0, 0x9($a1)
    ctx->pc = 0x1d6904u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d6908: 0x9083002c  lbu         $v1, 0x2C($a0)
    ctx->pc = 0x1d6908u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1d690c: 0x90a20008  lbu         $v0, 0x8($a1)
    ctx->pc = 0x1d690cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1d6910: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1d6910u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1d6914: 0x1012  mflo        $v0
    ctx->pc = 0x1d6914u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1d6918: 0xa0a2000a  sb          $v0, 0xA($a1)
    ctx->pc = 0x1d6918u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 10), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d691c: 0x9083002d  lbu         $v1, 0x2D($a0)
    ctx->pc = 0x1d691cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 45)));
    // 0x1d6920: 0x90a20009  lbu         $v0, 0x9($a1)
    ctx->pc = 0x1d6920u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 9)));
    // 0x1d6924: 0x7062001a  div1        $zero, $v1, $v0
    ctx->pc = 0x1d6924u;
    { int32_t divisor = GPR_S32(ctx, 2); int32_t dividend = GPR_S32(ctx, 3); if (divisor != 0) {     if (divisor == -1 && dividend == INT32_MIN) {         ctx->lo1 = (uint64_t)(int64_t)INT32_MIN; ctx->hi1 = 0;     } else {         ctx->lo1 = (uint64_t)(int64_t)(dividend / divisor);         ctx->hi1 = (uint64_t)(int64_t)(dividend % divisor);     } } else {     ctx->lo1 = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi1 = (uint64_t)(int64_t)dividend; } }
    // 0x1d6928: 0x70001012  mflo1       $v0
    ctx->pc = 0x1d6928u;
    SET_GPR_U64(ctx, 2, ctx->lo1);
    // 0x1d692c: 0x1000ffab  b           . + 4 + (-0x55 << 2)
    ctx->pc = 0x1D692Cu;
    {
        const bool branch_taken_0x1d692c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D692Cu;
        // 0x1d6930: 0xa0a2000b  sb          $v0, 0xB($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 11), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d692c) {
            ctx->pc = 0x1D67DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d67dc;
        }
    }
    ctx->pc = 0x1D6934u;
label_1d6934:
    // 0x1d6934: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1d6934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d6938: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d6938u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d693c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d693cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d6940: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d6940u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d6944: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d6944u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d6948: 0x3e00008  jr          $ra
    ctx->pc = 0x1D6948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D694Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6948u;
        // 0x1d694c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D6948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D6950u;
}
