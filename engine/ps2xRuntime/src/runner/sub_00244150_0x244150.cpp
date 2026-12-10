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

// Function: sub_00244150
// Address: 0x244150 - 0x244270
void sub_00244150_0x244150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244150_0x244150");
#endif

    switch (ctx->pc) {
        case 0x244190u: goto label_244190;
        case 0x2441a0u: goto label_2441a0;
        case 0x2441e8u: goto label_2441e8;
        case 0x244214u: goto label_244214;
        case 0x244254u: goto label_244254;
        default: break;
    }

    ctx->pc = 0x244150u;

    // 0x244150: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x244150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x244154: 0x90431609  lbu         $v1, 0x1609($v0)
    ctx->pc = 0x244154u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x244158: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x244158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x24415c: 0x50620042  beql        $v1, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x24415Cu;
    {
        const bool branch_taken_0x24415c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24415c) {
            ctx->pc = 0x244160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24415Cu;
            // 0x244160: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244268u;
            goto label_244268;
        }
    }
    ctx->pc = 0x244164u;
    // 0x244164: 0x3c0b0057  lui         $t3, 0x57
    ctx->pc = 0x244164u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)87 << 16));
    // 0x244168: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x244168u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x24416c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x24416cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x244170: 0x256b2200  addiu       $t3, $t3, 0x2200
    ctx->pc = 0x244170u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 8704));
    // 0x244174: 0x1642821  addu        $a1, $t3, $a0
    ctx->pc = 0x244174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
    // 0x244178: 0x8f839e14  lw          $v1, -0x61EC($gp)
    ctx->pc = 0x244178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942228)));
    // 0x24417c: 0x90aa015b  lbu         $t2, 0x15B($a1)
    ctx->pc = 0x24417cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 347)));
    // 0x244180: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x244180u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244184: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x244184u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x244188: 0x24e799a0  addiu       $a3, $a3, -0x6660
    ctx->pc = 0x244188u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294941088));
    // 0x24418c: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x24418cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_244190:
    // 0x244190: 0x544a0003  bnel        $v0, $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x244190u;
    {
        const bool branch_taken_0x244190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 10));
        if (branch_taken_0x244190) {
            ctx->pc = 0x244194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244190u;
            // 0x244194: 0x91690000  lbu         $t1, 0x0($t3) (Delay Slot)
            SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2441A0u;
            goto label_2441a0;
        }
    }
    ctx->pc = 0x244198u;
    // 0x244198: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x244198u;
    {
        const bool branch_taken_0x244198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x244198) {
            ctx->pc = 0x244268u;
            goto label_244268;
        }
    }
    ctx->pc = 0x2441A0u;
label_2441a0:
    // 0x2441a0: 0x11280011  beq         $t1, $t0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2441A0u;
    {
        const bool branch_taken_0x2441a0 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 8));
        if (branch_taken_0x2441a0) {
            ctx->pc = 0x2441E8u;
            goto label_2441e8;
        }
    }
    ctx->pc = 0x2441A8u;
    // 0x2441a8: 0x91650001  lbu         $a1, 0x1($t3)
    ctx->pc = 0x2441a8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 1)));
    // 0x2441ac: 0x1485000e  bne         $a0, $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x2441ACu;
    {
        const bool branch_taken_0x2441ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x2441ac) {
            ctx->pc = 0x2441E8u;
            goto label_2441e8;
        }
    }
    ctx->pc = 0x2441B4u;
    // 0x2441b4: 0x92880  sll         $a1, $t1, 2
    ctx->pc = 0x2441b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x2441b8: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x2441b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x2441bc: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x2441bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2441c0: 0x652824  and         $a1, $v1, $a1
    ctx->pc = 0x2441c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x2441c4: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2441C4u;
    {
        const bool branch_taken_0x2441c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2441c4) {
            ctx->pc = 0x2441E8u;
            goto label_2441e8;
        }
    }
    ctx->pc = 0x2441CCu;
    // 0x2441cc: 0x11260006  beq         $t1, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2441CCu;
    {
        const bool branch_taken_0x2441cc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 6));
        if (branch_taken_0x2441cc) {
            ctx->pc = 0x2441E8u;
            goto label_2441e8;
        }
    }
    ctx->pc = 0x2441D4u;
    // 0x2441d4: 0x91650008  lbu         $a1, 0x8($t3)
    ctx->pc = 0x2441d4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x2441d8: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2441D8u;
    {
        const bool branch_taken_0x2441d8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2441d8) {
            ctx->pc = 0x2441E8u;
            goto label_2441e8;
        }
    }
    ctx->pc = 0x2441E0u;
    // 0x2441e0: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x2441E0u;
    {
        const bool branch_taken_0x2441e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2441e0) {
            ctx->pc = 0x244268u;
            goto label_244268;
        }
    }
    ctx->pc = 0x2441E8u;
label_2441e8:
    // 0x2441e8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2441e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2441ec: 0x28450008  slti        $a1, $v0, 0x8
    ctx->pc = 0x2441ecu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2441f0: 0x14a0ffe7  bnez        $a1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x2441F0u;
    {
        const bool branch_taken_0x2441f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2441F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2441F0u;
        // 0x2441f4: 0x256b0028  addiu       $t3, $t3, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2441f0) {
            ctx->pc = 0x244190u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_244190;
        }
    }
    ctx->pc = 0x2441F8u;
    // 0x2441f8: 0x3c0a0057  lui         $t2, 0x57
    ctx->pc = 0x2441f8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)87 << 16));
    // 0x2441fc: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x2441fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x244200: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x244200u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244204: 0x254a2200  addiu       $t2, $t2, 0x2200
    ctx->pc = 0x244204u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 8704));
    // 0x244208: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x244208u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x24420c: 0x24e799a0  addiu       $a3, $a3, -0x6660
    ctx->pc = 0x24420cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294941088));
    // 0x244210: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x244210u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_244214:
    // 0x244214: 0x91490000  lbu         $t1, 0x0($t2)
    ctx->pc = 0x244214u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x244218: 0x1128000e  beq         $t1, $t0, . + 4 + (0xE << 2)
    ctx->pc = 0x244218u;
    {
        const bool branch_taken_0x244218 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 8));
        if (branch_taken_0x244218) {
            ctx->pc = 0x244254u;
            goto label_244254;
        }
    }
    ctx->pc = 0x244220u;
    // 0x244220: 0x91450001  lbu         $a1, 0x1($t2)
    ctx->pc = 0x244220u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x244224: 0x1485000b  bne         $a0, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x244224u;
    {
        const bool branch_taken_0x244224 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x244224) {
            ctx->pc = 0x244254u;
            goto label_244254;
        }
    }
    ctx->pc = 0x24422Cu;
    // 0x24422c: 0x92880  sll         $a1, $t1, 2
    ctx->pc = 0x24422cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x244230: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x244230u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x244234: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x244234u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x244238: 0x652824  and         $a1, $v1, $a1
    ctx->pc = 0x244238u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x24423c: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x24423Cu;
    {
        const bool branch_taken_0x24423c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x24423c) {
            ctx->pc = 0x244254u;
            goto label_244254;
        }
    }
    ctx->pc = 0x244244u;
    // 0x244244: 0x11260003  beq         $t1, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x244244u;
    {
        const bool branch_taken_0x244244 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 6));
        if (branch_taken_0x244244) {
            ctx->pc = 0x244254u;
            goto label_244254;
        }
    }
    ctx->pc = 0x24424Cu;
    // 0x24424c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x24424Cu;
    {
        const bool branch_taken_0x24424c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24424c) {
            ctx->pc = 0x244268u;
            goto label_244268;
        }
    }
    ctx->pc = 0x244254u;
label_244254:
    // 0x244254: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x244254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x244258: 0x28450008  slti        $a1, $v0, 0x8
    ctx->pc = 0x244258u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x24425c: 0x14a0ffed  bnez        $a1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x24425Cu;
    {
        const bool branch_taken_0x24425c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x244260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24425Cu;
        // 0x244260: 0x254a0028  addiu       $t2, $t2, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24425c) {
            ctx->pc = 0x244214u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_244214;
        }
    }
    ctx->pc = 0x244264u;
    // 0x244264: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x244264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_244268:
    // 0x244268: 0x3e00008  jr          $ra
    ctx->pc = 0x244268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244270u;
}
