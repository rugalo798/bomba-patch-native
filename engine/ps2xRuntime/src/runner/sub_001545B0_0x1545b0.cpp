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

// Function: sub_001545B0
// Address: 0x1545b0 - 0x1547c8
void sub_001545B0_0x1545b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001545B0_0x1545b0");
#endif

    switch (ctx->pc) {
        case 0x154620u: goto label_154620;
        case 0x154670u: goto label_154670;
        case 0x1546d0u: goto label_1546d0;
        case 0x154738u: goto label_154738;
        case 0x154748u: goto label_154748;
        default: break;
    }

    ctx->pc = 0x1545b0u;

label_1545b0:
    // 0x1545b0: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x1545b0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1545b4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1545b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1545b8: 0x91820007  lbu         $v0, 0x7($t4)
    ctx->pc = 0x1545b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 7)));
    // 0x1545bc: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x1545bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1545c0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1545c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1545c4: 0x8fad0008  lw          $t5, 0x8($sp)
    ctx->pc = 0x1545c4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1545c8: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x1545c8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1545cc: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x1545ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1545d0: 0x91820009  lbu         $v0, 0x9($t4)
    ctx->pc = 0x1545d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 9)));
    // 0x1545d4: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x1545d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x1545d8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1545d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1545dc: 0xa1420000  sb          $v0, 0x0($t2)
    ctx->pc = 0x1545dcu;
    WRITE8(ADD32(GPR_U32(ctx, 10), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1545e0: 0x9583002a  lhu         $v1, 0x2A($t4)
    ctx->pc = 0x1545e0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 42)));
    // 0x1545e4: 0xad630000  sw          $v1, 0x0($t3)
    ctx->pc = 0x1545e4u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 3));
    // 0x1545e8: 0x91840008  lbu         $a0, 0x8($t4)
    ctx->pc = 0x1545e8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x1545ec: 0x108f0018  beq         $a0, $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x1545ECu;
    {
        const bool branch_taken_0x1545ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x1545F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1545ECu;
        // 0x1545f0: 0x28820002  slti        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1545ec) {
            ctx->pc = 0x154650u;
            goto label_154650;
        }
    }
    ctx->pc = 0x1545F4u;
    // 0x1545f4: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1545F4u;
    {
        const bool branch_taken_0x1545f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1545f4) {
            ctx->pc = 0x1545F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1545F4u;
            // 0x1545f8: 0x28820004  slti        $v0, $a0, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x154610u;
            goto label_154610;
        }
    }
    ctx->pc = 0x1545FCu;
    // 0x1545fc: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1545FCu;
    {
        const bool branch_taken_0x1545fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1545fc) {
            ctx->pc = 0x154600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1545FCu;
            // 0x154600: 0x24030010  addiu       $v1, $zero, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x154620u;
            goto label_154620;
        }
    }
    ctx->pc = 0x154604u;
    // 0x154604: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x154604u;
    {
        const bool branch_taken_0x154604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x154608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154604u;
        // 0x154608: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154604) {
            ctx->pc = 0x154698u;
            goto label_154698;
        }
    }
    ctx->pc = 0x15460Cu;
    // 0x15460c: 0x0  nop
    ctx->pc = 0x15460cu;
    // NOP
label_154610:
    // 0x154610: 0x50400021  beql        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x154610u;
    {
        const bool branch_taken_0x154610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x154610) {
            ctx->pc = 0x154614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x154610u;
            // 0x154614: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x154698u;
            goto label_154698;
        }
    }
    ctx->pc = 0x154618u;
    // 0x154618: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x154618u;
    {
        const bool branch_taken_0x154618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15461Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154618u;
        // 0x15461c: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154618) {
            ctx->pc = 0x154670u;
            goto label_154670;
        }
    }
    ctx->pc = 0x154620u;
label_154620:
    // 0x154620: 0xa1030000  sb          $v1, 0x0($t0)
    ctx->pc = 0x154620u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x154624: 0x81420000  lb          $v0, 0x0($t2)
    ctx->pc = 0x154624u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x154628: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x154628u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15462c: 0xa1220000  sb          $v0, 0x0($t1)
    ctx->pc = 0x15462cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x154630: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x154630u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x154634: 0xa4a00000  sh          $zero, 0x0($a1)
    ctx->pc = 0x154634u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x154638: 0x8d82000c  lw          $v0, 0xC($t4)
    ctx->pc = 0x154638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x15463c: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x15463cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x154640: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x154640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154644: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x154644u;
    {
        const bool branch_taken_0x154644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x154648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154644u;
        // 0x154648: 0x21043  sra         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154644) {
            ctx->pc = 0x154690u;
            goto label_154690;
        }
    }
    ctx->pc = 0x15464Cu;
    // 0x15464c: 0x0  nop
    ctx->pc = 0x15464cu;
    // NOP
label_154650:
    // 0x154650: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x154650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x154654: 0xa1020000  sb          $v0, 0x0($t0)
    ctx->pc = 0x154654u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x154658: 0x81430000  lb          $v1, 0x0($t2)
    ctx->pc = 0x154658u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x15465c: 0xa1230000  sb          $v1, 0x0($t1)
    ctx->pc = 0x15465cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x154660: 0xada40000  sw          $a0, 0x0($t5)
    ctx->pc = 0x154660u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 4));
    // 0x154664: 0xa4a40000  sh          $a0, 0x0($a1)
    ctx->pc = 0x154664u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x154668: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x154668u;
    {
        const bool branch_taken_0x154668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15466Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154668u;
        // 0x15466c: 0x8d82000c  lw          $v0, 0xC($t4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154668) {
            ctx->pc = 0x154690u;
            goto label_154690;
        }
    }
    ctx->pc = 0x154670u;
label_154670:
    // 0x154670: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x154670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x154674: 0xa1030000  sb          $v1, 0x0($t0)
    ctx->pc = 0x154674u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x154678: 0x81420000  lb          $v0, 0x0($t2)
    ctx->pc = 0x154678u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x15467c: 0xa1220000  sb          $v0, 0x0($t1)
    ctx->pc = 0x15467cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x154680: 0xada40000  sw          $a0, 0x0($t5)
    ctx->pc = 0x154680u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 4));
    // 0x154684: 0xa4a40000  sh          $a0, 0x0($a1)
    ctx->pc = 0x154684u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x154688: 0x8d82000c  lw          $v0, 0xC($t4)
    ctx->pc = 0x154688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x15468c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15468cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_154690:
    // 0x154690: 0xadc20000  sw          $v0, 0x0($t6)
    ctx->pc = 0x154690u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 2));
    // 0x154694: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x154694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_154698:
    // 0x154698: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x154698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15469c: 0xa1230000  sb          $v1, 0x0($t1)
    ctx->pc = 0x15469cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1546a0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1546a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1546a4: 0xada40000  sw          $a0, 0x0($t5)
    ctx->pc = 0x1546a4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 4));
    // 0x1546a8: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x1546a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1546ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1546acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1546b0: 0x8d83000c  lw          $v1, 0xC($t4)
    ctx->pc = 0x1546b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x1546b4: 0x327c2  srl         $a0, $v1, 31
    ctx->pc = 0x1546b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x1546b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1546b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1546bc: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1546bcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1546c0: 0xadc30000  sw          $v1, 0x0($t6)
    ctx->pc = 0x1546c0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 3));
    // 0x1546c4: 0xa1050000  sb          $a1, 0x0($t0)
    ctx->pc = 0x1546c4u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1546c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1546C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1546CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1546C8u;
        // 0x1546cc: 0xa0e60000  sb          $a2, 0x0($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1546C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1546D0u;
label_1546d0:
    // 0x1546d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1546d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1546d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1546d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1546d8: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1546d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x1546dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1546dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1546e0: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x1546e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x1546e4: 0x2611000e  addiu       $s1, $s0, 0xE
    ctx->pc = 0x1546e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 14));
    // 0x1546e8: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x1546e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x1546ec: 0x26120010  addiu       $s2, $s0, 0x10
    ctx->pc = 0x1546ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1546f0: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x1546f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
    // 0x1546f4: 0x2613000f  addiu       $s3, $s0, 0xF
    ctx->pc = 0x1546f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 15));
    // 0x1546f8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1546f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1546fc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1546fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154700: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x154700u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x154704: 0x26020018  addiu       $v0, $s0, 0x18
    ctx->pc = 0x154704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x154708: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x154708u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15470c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x15470cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x154710: 0x2603009c  addiu       $v1, $s0, 0x9C
    ctx->pc = 0x154710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 156));
    // 0x154714: 0x2607000c  addiu       $a3, $s0, 0xC
    ctx->pc = 0x154714u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x154718: 0x2608000d  addiu       $t0, $s0, 0xD
    ctx->pc = 0x154718u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 13));
    // 0x15471c: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x15471cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154720: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x154720u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154724: 0x260b0014  addiu       $t3, $s0, 0x14
    ctx->pc = 0x154724u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x154728: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x154728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x15472c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x15472cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x154730: 0xc05516c  jal         func_1545B0
    ctx->pc = 0x154730u;
    SET_GPR_U32(ctx, 31, 0x154738u);
    ctx->pc = 0x154734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154730u;
    // 0x154734: 0xafb20008  sw          $s2, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1545B0u;
    goto label_1545b0;
    ctx->pc = 0x154738u;
label_154738:
    // 0x154738: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x154738u;
    {
        const bool branch_taken_0x154738 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x154738) {
            ctx->pc = 0x15473Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x154738u;
            // 0x15473c: 0xae000034  sw          $zero, 0x34($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x154748u;
            goto label_154748;
        }
    }
    ctx->pc = 0x154740u;
    // 0x154740: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x154740u;
    {
        const bool branch_taken_0x154740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x154744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154740u;
        // 0x154744: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154740) {
            ctx->pc = 0x1547A8u;
            goto label_1547a8;
        }
    }
    ctx->pc = 0x154748u;
label_154748:
    // 0x154748: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x154748u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x15474c: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x15474cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x154750: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x154750u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x154754: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x154754u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x154758: 0xa600001c  sh          $zero, 0x1C($s0)
    ctx->pc = 0x154758u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 0));
    // 0x15475c: 0xa6000026  sh          $zero, 0x26($s0)
    ctx->pc = 0x15475cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 38), (uint16_t)GPR_U32(ctx, 0));
    // 0x154760: 0xa6000024  sh          $zero, 0x24($s0)
    ctx->pc = 0x154760u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x154764: 0x8e05003c  lw          $a1, 0x3C($s0)
    ctx->pc = 0x154764u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x154768: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x154768u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x15476c: 0x8e060040  lw          $a2, 0x40($s0)
    ctx->pc = 0x15476cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x154770: 0xae030050  sw          $v1, 0x50($s0)
    ctx->pc = 0x154770u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 3));
    // 0x154774: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x154774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x154778: 0x8e070044  lw          $a3, 0x44($s0)
    ctx->pc = 0x154778u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x15477c: 0x82640000  lb          $a0, 0x0($s3)
    ctx->pc = 0x15477cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x154780: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x154780u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x154784: 0xae040054  sw          $a0, 0x54($s0)
    ctx->pc = 0x154784u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 4));
    // 0x154788: 0xa6030098  sh          $v1, 0x98($s0)
    ctx->pc = 0x154788u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 152), (uint16_t)GPR_U32(ctx, 3));
    // 0x15478c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x15478cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x154790: 0xae05005c  sw          $a1, 0x5C($s0)
    ctx->pc = 0x154790u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 5));
    // 0x154794: 0xae060060  sw          $a2, 0x60($s0)
    ctx->pc = 0x154794u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 6));
    // 0x154798: 0xae030058  sw          $v1, 0x58($s0)
    ctx->pc = 0x154798u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 3));
    // 0x15479c: 0xae070064  sw          $a3, 0x64($s0)
    ctx->pc = 0x15479cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 7));
    // 0x1547a0: 0xae00008c  sw          $zero, 0x8C($s0)
    ctx->pc = 0x1547a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 140), GPR_U32(ctx, 0));
    // 0x1547a4: 0xae000088  sw          $zero, 0x88($s0)
    ctx->pc = 0x1547a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 0));
label_1547a8:
    // 0x1547a8: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x1547a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1547ac: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x1547acu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1547b0: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x1547b0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1547b4: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x1547b4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1547b8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1547b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1547bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1547BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1547C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1547BCu;
        // 0x1547c0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1547BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1547C4u;
    // 0x1547c4: 0x0  nop
    ctx->pc = 0x1547c4u;
    // NOP
    ctx->pc = 0x1547c8u;
}
