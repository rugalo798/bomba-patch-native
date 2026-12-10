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

// Function: sub_0030A950
// Address: 0x30a950 - 0x30ab90
void sub_0030A950_0x30a950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030A950_0x30a950");
#endif

    switch (ctx->pc) {
        case 0x30a99cu: goto label_30a99c;
        case 0x30a9a8u: goto label_30a9a8;
        case 0x30a9c0u: goto label_30a9c0;
        case 0x30a9d4u: goto label_30a9d4;
        case 0x30a9e0u: goto label_30a9e0;
        case 0x30a9fcu: goto label_30a9fc;
        case 0x30aa5cu: goto label_30aa5c;
        case 0x30aa68u: goto label_30aa68;
        case 0x30aa80u: goto label_30aa80;
        case 0x30aa94u: goto label_30aa94;
        case 0x30aaa0u: goto label_30aaa0;
        case 0x30aabcu: goto label_30aabc;
        case 0x30ab1cu: goto label_30ab1c;
        case 0x30ab28u: goto label_30ab28;
        case 0x30ab40u: goto label_30ab40;
        case 0x30ab54u: goto label_30ab54;
        case 0x30ab60u: goto label_30ab60;
        case 0x30ab7cu: goto label_30ab7c;
        default: break;
    }

    ctx->pc = 0x30a950u;

    // 0x30a950: 0x64280  sll         $t0, $a2, 10
    ctx->pc = 0x30a950u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 6), 10));
    // 0x30a954: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x30a954u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x30a958: 0xa84021  addu        $t0, $a1, $t0
    ctx->pc = 0x30a958u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x30a95c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30a95cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a960: 0x662823  subu        $a1, $v1, $a2
    ctx->pc = 0x30a960u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x30a964: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x30a964u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a968: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x30a968u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x30a96c: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x30a96cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x30a970: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x30a970u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x30a974: 0x33200  sll         $a2, $v1, 8
    ctx->pc = 0x30a974u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x30a978: 0x24a52380  addiu       $a1, $a1, 0x2380
    ctx->pc = 0x30a978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9088));
    // 0x30a97c: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x30a97cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x30a980: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x30a980u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x30a984: 0x672823  subu        $a1, $v1, $a3
    ctx->pc = 0x30a984u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x30a988: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x30a988u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x30a98c: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x30a98cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x30a990: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x30a990u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x30a994: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x30a994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x30a998: 0x94650046  lhu         $a1, 0x46($v1)
    ctx->pc = 0x30a998u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 70)));
label_30a99c:
    // 0x30a99c: 0x952300c4  lhu         $v1, 0xC4($t1)
    ctx->pc = 0x30a99cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 196)));
    // 0x30a9a0: 0x1065000f  beq         $v1, $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x30A9A0u;
    {
        const bool branch_taken_0x30a9a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x30a9a0) {
            ctx->pc = 0x30A9E0u;
            goto label_30a9e0;
        }
    }
    ctx->pc = 0x30A9A8u;
label_30a9a8:
    // 0x30a9a8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30a9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x30a9ac: 0x28430020  slti        $v1, $v0, 0x20
    ctx->pc = 0x30a9acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30a9b0: 0x25290020  addiu       $t1, $t1, 0x20
    ctx->pc = 0x30a9b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
    // 0x30a9b4: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x30A9B4u;
    {
        const bool branch_taken_0x30a9b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x30a9b4) {
            ctx->pc = 0x30A99Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30a99c;
        }
    }
    ctx->pc = 0x30A9BCu;
    // 0x30a9bc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x30a9bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30a9c0:
    // 0x30a9c0: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x30A9C0u;
    {
        const bool branch_taken_0x30a9c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x30a9c0) {
            ctx->pc = 0x30A9C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30A9C0u;
            // 0x30a9c4: 0x240200ee  addiu       $v0, $zero, 0xEE (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 238));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30A9D4u;
            goto label_30a9d4;
        }
    }
    ctx->pc = 0x30A9C8u;
    // 0x30a9c8: 0x90e20011  lbu         $v0, 0x11($a3)
    ctx->pc = 0x30a9c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 17)));
    // 0x30a9cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x30A9CCu;
    {
        const bool branch_taken_0x30a9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A9CCu;
        // 0x30a9d0: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a9cc) {
            ctx->pc = 0x30A9D8u;
            goto label_30a9d8;
        }
    }
    ctx->pc = 0x30A9D4u;
label_30a9d4:
    // 0x30a9d4: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x30a9d4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_30a9d8:
    // 0x30a9d8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x30A9D8u;
    {
        const bool branch_taken_0x30a9d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A9D8u;
        // 0x30a9dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a9d8) {
            ctx->pc = 0x30A9FCu;
            goto label_30a9fc;
        }
    }
    ctx->pc = 0x30A9E0u;
label_30a9e0:
    // 0x30a9e0: 0x10a0fff1  beqz        $a1, . + 4 + (-0xF << 2)
    ctx->pc = 0x30A9E0u;
    {
        const bool branch_taken_0x30a9e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30a9e0) {
            ctx->pc = 0x30A9A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30a9a8;
        }
    }
    ctx->pc = 0x30A9E8u;
    // 0x30a9e8: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x30a9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x30a9ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x30a9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30a9f0: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x30a9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x30a9f4: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x30A9F4u;
    {
        const bool branch_taken_0x30a9f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A9F4u;
        // 0x30a9f8: 0x244700c4  addiu       $a3, $v0, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a9f4) {
            ctx->pc = 0x30A9C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30a9c0;
        }
    }
    ctx->pc = 0x30A9FCu;
label_30a9fc:
    // 0x30a9fc: 0x3e00008  jr          $ra
    ctx->pc = 0x30A9FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A9FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30AA04u;
    // 0x30aa04: 0x0  nop
    ctx->pc = 0x30aa04u;
    // NOP
    // 0x30aa08: 0x0  nop
    ctx->pc = 0x30aa08u;
    // NOP
    // 0x30aa0c: 0x0  nop
    ctx->pc = 0x30aa0cu;
    // NOP
    // 0x30aa10: 0x64280  sll         $t0, $a2, 10
    ctx->pc = 0x30aa10u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 6), 10));
    // 0x30aa14: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x30aa14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x30aa18: 0xa84021  addu        $t0, $a1, $t0
    ctx->pc = 0x30aa18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x30aa1c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30aa1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30aa20: 0x662823  subu        $a1, $v1, $a2
    ctx->pc = 0x30aa20u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x30aa24: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x30aa24u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30aa28: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x30aa28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x30aa2c: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x30aa2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x30aa30: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x30aa30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x30aa34: 0x33200  sll         $a2, $v1, 8
    ctx->pc = 0x30aa34u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x30aa38: 0x24a52380  addiu       $a1, $a1, 0x2380
    ctx->pc = 0x30aa38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9088));
    // 0x30aa3c: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x30aa3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x30aa40: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x30aa40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x30aa44: 0x672823  subu        $a1, $v1, $a3
    ctx->pc = 0x30aa44u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x30aa48: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x30aa48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x30aa4c: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x30aa4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x30aa50: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x30aa50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x30aa54: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x30aa54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x30aa58: 0x94650046  lhu         $a1, 0x46($v1)
    ctx->pc = 0x30aa58u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 70)));
label_30aa5c:
    // 0x30aa5c: 0x952300c4  lhu         $v1, 0xC4($t1)
    ctx->pc = 0x30aa5cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 196)));
    // 0x30aa60: 0x1065000f  beq         $v1, $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x30AA60u;
    {
        const bool branch_taken_0x30aa60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x30aa60) {
            ctx->pc = 0x30AAA0u;
            goto label_30aaa0;
        }
    }
    ctx->pc = 0x30AA68u;
label_30aa68:
    // 0x30aa68: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30aa68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x30aa6c: 0x28430020  slti        $v1, $v0, 0x20
    ctx->pc = 0x30aa6cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30aa70: 0x25290020  addiu       $t1, $t1, 0x20
    ctx->pc = 0x30aa70u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
    // 0x30aa74: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x30AA74u;
    {
        const bool branch_taken_0x30aa74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x30aa74) {
            ctx->pc = 0x30AA5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30aa5c;
        }
    }
    ctx->pc = 0x30AA7Cu;
    // 0x30aa7c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x30aa7cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30aa80:
    // 0x30aa80: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x30AA80u;
    {
        const bool branch_taken_0x30aa80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x30aa80) {
            ctx->pc = 0x30AA84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30AA80u;
            // 0x30aa84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30AA94u;
            goto label_30aa94;
        }
    }
    ctx->pc = 0x30AA88u;
    // 0x30aa88: 0x8ce20018  lw          $v0, 0x18($a3)
    ctx->pc = 0x30aa88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x30aa8c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x30AA8Cu;
    {
        const bool branch_taken_0x30aa8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30AA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AA8Cu;
        // 0x30aa90: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30aa8c) {
            ctx->pc = 0x30AA98u;
            goto label_30aa98;
        }
    }
    ctx->pc = 0x30AA94u;
label_30aa94:
    // 0x30aa94: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x30aa94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_30aa98:
    // 0x30aa98: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x30AA98u;
    {
        const bool branch_taken_0x30aa98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30AA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AA98u;
        // 0x30aa9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30aa98) {
            ctx->pc = 0x30AABCu;
            goto label_30aabc;
        }
    }
    ctx->pc = 0x30AAA0u;
label_30aaa0:
    // 0x30aaa0: 0x10a0fff1  beqz        $a1, . + 4 + (-0xF << 2)
    ctx->pc = 0x30AAA0u;
    {
        const bool branch_taken_0x30aaa0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30aaa0) {
            ctx->pc = 0x30AA68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30aa68;
        }
    }
    ctx->pc = 0x30AAA8u;
    // 0x30aaa8: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x30aaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x30aaac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x30aaacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30aab0: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x30aab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x30aab4: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x30AAB4u;
    {
        const bool branch_taken_0x30aab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30AAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AAB4u;
        // 0x30aab8: 0x244700c4  addiu       $a3, $v0, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30aab4) {
            ctx->pc = 0x30AA80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30aa80;
        }
    }
    ctx->pc = 0x30AABCu;
label_30aabc:
    // 0x30aabc: 0x3e00008  jr          $ra
    ctx->pc = 0x30AABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30AABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30AAC4u;
    // 0x30aac4: 0x0  nop
    ctx->pc = 0x30aac4u;
    // NOP
    // 0x30aac8: 0x0  nop
    ctx->pc = 0x30aac8u;
    // NOP
    // 0x30aacc: 0x0  nop
    ctx->pc = 0x30aaccu;
    // NOP
    // 0x30aad0: 0x64280  sll         $t0, $a2, 10
    ctx->pc = 0x30aad0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 6), 10));
    // 0x30aad4: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x30aad4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x30aad8: 0xa84021  addu        $t0, $a1, $t0
    ctx->pc = 0x30aad8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x30aadc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30aadcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30aae0: 0x662823  subu        $a1, $v1, $a2
    ctx->pc = 0x30aae0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x30aae4: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x30aae4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30aae8: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x30aae8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x30aaec: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x30aaecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x30aaf0: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x30aaf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x30aaf4: 0x33200  sll         $a2, $v1, 8
    ctx->pc = 0x30aaf4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x30aaf8: 0x24a52380  addiu       $a1, $a1, 0x2380
    ctx->pc = 0x30aaf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9088));
    // 0x30aafc: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x30aafcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x30ab00: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x30ab00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x30ab04: 0x672823  subu        $a1, $v1, $a3
    ctx->pc = 0x30ab04u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x30ab08: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x30ab08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x30ab0c: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x30ab0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x30ab10: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x30ab10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x30ab14: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x30ab14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x30ab18: 0x94650046  lhu         $a1, 0x46($v1)
    ctx->pc = 0x30ab18u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 70)));
label_30ab1c:
    // 0x30ab1c: 0x952300c4  lhu         $v1, 0xC4($t1)
    ctx->pc = 0x30ab1cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 196)));
    // 0x30ab20: 0x1065000f  beq         $v1, $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x30AB20u;
    {
        const bool branch_taken_0x30ab20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x30ab20) {
            ctx->pc = 0x30AB60u;
            goto label_30ab60;
        }
    }
    ctx->pc = 0x30AB28u;
label_30ab28:
    // 0x30ab28: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30ab28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x30ab2c: 0x28430020  slti        $v1, $v0, 0x20
    ctx->pc = 0x30ab2cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30ab30: 0x25290020  addiu       $t1, $t1, 0x20
    ctx->pc = 0x30ab30u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
    // 0x30ab34: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x30AB34u;
    {
        const bool branch_taken_0x30ab34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x30ab34) {
            ctx->pc = 0x30AB1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30ab1c;
        }
    }
    ctx->pc = 0x30AB3Cu;
    // 0x30ab3c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x30ab3cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30ab40:
    // 0x30ab40: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x30AB40u;
    {
        const bool branch_taken_0x30ab40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x30ab40) {
            ctx->pc = 0x30AB44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30AB40u;
            // 0x30ab44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30AB54u;
            goto label_30ab54;
        }
    }
    ctx->pc = 0x30AB48u;
    // 0x30ab48: 0x8ce20014  lw          $v0, 0x14($a3)
    ctx->pc = 0x30ab48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x30ab4c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x30AB4Cu;
    {
        const bool branch_taken_0x30ab4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30AB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AB4Cu;
        // 0x30ab50: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ab4c) {
            ctx->pc = 0x30AB58u;
            goto label_30ab58;
        }
    }
    ctx->pc = 0x30AB54u;
label_30ab54:
    // 0x30ab54: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x30ab54u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_30ab58:
    // 0x30ab58: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x30AB58u;
    {
        const bool branch_taken_0x30ab58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30AB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AB58u;
        // 0x30ab5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ab58) {
            ctx->pc = 0x30AB7Cu;
            goto label_30ab7c;
        }
    }
    ctx->pc = 0x30AB60u;
label_30ab60:
    // 0x30ab60: 0x10a0fff1  beqz        $a1, . + 4 + (-0xF << 2)
    ctx->pc = 0x30AB60u;
    {
        const bool branch_taken_0x30ab60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30ab60) {
            ctx->pc = 0x30AB28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30ab28;
        }
    }
    ctx->pc = 0x30AB68u;
    // 0x30ab68: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x30ab68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x30ab6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x30ab6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30ab70: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x30ab70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x30ab74: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x30AB74u;
    {
        const bool branch_taken_0x30ab74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30AB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AB74u;
        // 0x30ab78: 0x244700c4  addiu       $a3, $v0, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ab74) {
            ctx->pc = 0x30AB40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30ab40;
        }
    }
    ctx->pc = 0x30AB7Cu;
label_30ab7c:
    // 0x30ab7c: 0x3e00008  jr          $ra
    ctx->pc = 0x30AB7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30AB7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30AB84u;
    // 0x30ab84: 0x0  nop
    ctx->pc = 0x30ab84u;
    // NOP
    // 0x30ab88: 0x0  nop
    ctx->pc = 0x30ab88u;
    // NOP
    // 0x30ab8c: 0x0  nop
    ctx->pc = 0x30ab8cu;
    // NOP
    ctx->pc = 0x30ab90u;
}
