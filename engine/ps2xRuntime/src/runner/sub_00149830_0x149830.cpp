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

// Function: sub_00149830
// Address: 0x149830 - 0x149960
void sub_00149830_0x149830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00149830_0x149830");
#endif

    switch (ctx->pc) {
        case 0x149874u: goto label_149874;
        case 0x149898u: goto label_149898;
        case 0x1498a0u: goto label_1498a0;
        case 0x14991cu: goto label_14991c;
        case 0x149940u: goto label_149940;
        case 0x149950u: goto label_149950;
        default: break;
    }

    ctx->pc = 0x149830u;

    // 0x149830: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x149830u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x149834: 0x10200040  beqz        $at, . + 4 + (0x40 << 2)
    ctx->pc = 0x149834u;
    {
        const bool branch_taken_0x149834 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x149838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149834u;
        // 0x149838: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149834) {
            ctx->pc = 0x149938u;
            goto label_149938;
        }
    }
    ctx->pc = 0x14983Cu;
    // 0x14983c: 0x28a10009  slti        $at, $a1, 0x9
    ctx->pc = 0x14983cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x149840: 0x14200033  bnez        $at, . + 4 + (0x33 << 2)
    ctx->pc = 0x149840u;
    {
        const bool branch_taken_0x149840 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x149844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149840u;
        // 0x149844: 0x24a9fff8  addiu       $t1, $a1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149840) {
            ctx->pc = 0x149910u;
            goto label_149910;
        }
    }
    ctx->pc = 0x149848u;
    // 0x149848: 0xa0082a  slt         $at, $a1, $zero
    ctx->pc = 0x149848u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x14984c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x14984cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149850: 0x1420003b  bnez        $at, . + 4 + (0x3B << 2)
    ctx->pc = 0x149850u;
    {
        const bool branch_taken_0x149850 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x149854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149850u;
        // 0x149854: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149850) {
            ctx->pc = 0x149940u;
            goto label_149940;
        }
    }
    ctx->pc = 0x149858u;
    // 0x149858: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x149858u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x14985c: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x14985cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x149860: 0xa1082a  slt         $at, $a1, $at
    ctx->pc = 0x149860u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x149864: 0x10200036  beqz        $at, . + 4 + (0x36 << 2)
    ctx->pc = 0x149864u;
    {
        const bool branch_taken_0x149864 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x149864) {
            ctx->pc = 0x149940u;
            goto label_149940;
        }
    }
    ctx->pc = 0x14986Cu;
    // 0x14986c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x14986Cu;
    {
        const bool branch_taken_0x14986c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x149870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14986Cu;
        // 0x149870: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14986c) {
            ctx->pc = 0x149940u;
            goto label_149940;
        }
    }
    ctx->pc = 0x149874u;
label_149874:
    // 0x149874: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x149874u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x149878: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x149878u;
    {
        const bool branch_taken_0x149878 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x14987Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149878u;
        // 0x14987c: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149878) {
            ctx->pc = 0x14988Cu;
            goto label_14988c;
        }
    }
    ctx->pc = 0x149880u;
    // 0x149880: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x149880u;
    {
        const bool branch_taken_0x149880 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x149880) {
            ctx->pc = 0x14988Cu;
            goto label_14988c;
        }
    }
    ctx->pc = 0x149888u;
    // 0x149888: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x149888u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14988c:
    // 0x14988c: 0x11400002  beqz        $t2, . + 4 + (0x2 << 2)
    ctx->pc = 0x14988Cu;
    {
        const bool branch_taken_0x14988c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x14988c) {
            ctx->pc = 0x149898u;
            goto label_149898;
        }
    }
    ctx->pc = 0x149894u;
    // 0x149894: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x149894u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_149898:
    // 0x149898: 0x1160001d  beqz        $t3, . + 4 + (0x1D << 2)
    ctx->pc = 0x149898u;
    {
        const bool branch_taken_0x149898 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x149898) {
            ctx->pc = 0x149910u;
            goto label_149910;
        }
    }
    ctx->pc = 0x1498A0u;
label_1498a0:
    // 0x1498a0: 0xa0860000  sb          $a2, 0x0($a0)
    ctx->pc = 0x1498a0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x1498a4: 0x258c0008  addiu       $t4, $t4, 0x8
    ctx->pc = 0x1498a4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 8));
    // 0x1498a8: 0xa0870001  sb          $a3, 0x1($a0)
    ctx->pc = 0x1498a8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x1498ac: 0x189182a  slt         $v1, $t4, $t1
    ctx->pc = 0x1498acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x1498b0: 0xa0880002  sb          $t0, 0x2($a0)
    ctx->pc = 0x1498b0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 8));
    // 0x1498b4: 0xa0860004  sb          $a2, 0x4($a0)
    ctx->pc = 0x1498b4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 6));
    // 0x1498b8: 0xa0870005  sb          $a3, 0x5($a0)
    ctx->pc = 0x1498b8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 7));
    // 0x1498bc: 0xa0880006  sb          $t0, 0x6($a0)
    ctx->pc = 0x1498bcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6), (uint8_t)GPR_U32(ctx, 8));
    // 0x1498c0: 0xa0860008  sb          $a2, 0x8($a0)
    ctx->pc = 0x1498c0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 6));
    // 0x1498c4: 0xa0870009  sb          $a3, 0x9($a0)
    ctx->pc = 0x1498c4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 7));
    // 0x1498c8: 0xa088000a  sb          $t0, 0xA($a0)
    ctx->pc = 0x1498c8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 8));
    // 0x1498cc: 0xa086000c  sb          $a2, 0xC($a0)
    ctx->pc = 0x1498ccu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 6));
    // 0x1498d0: 0xa087000d  sb          $a3, 0xD($a0)
    ctx->pc = 0x1498d0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 13), (uint8_t)GPR_U32(ctx, 7));
    // 0x1498d4: 0xa088000e  sb          $t0, 0xE($a0)
    ctx->pc = 0x1498d4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 14), (uint8_t)GPR_U32(ctx, 8));
    // 0x1498d8: 0xa0860010  sb          $a2, 0x10($a0)
    ctx->pc = 0x1498d8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 6));
    // 0x1498dc: 0xa0870011  sb          $a3, 0x11($a0)
    ctx->pc = 0x1498dcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 17), (uint8_t)GPR_U32(ctx, 7));
    // 0x1498e0: 0xa0880012  sb          $t0, 0x12($a0)
    ctx->pc = 0x1498e0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 18), (uint8_t)GPR_U32(ctx, 8));
    // 0x1498e4: 0xa0860014  sb          $a2, 0x14($a0)
    ctx->pc = 0x1498e4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 6));
    // 0x1498e8: 0xa0870015  sb          $a3, 0x15($a0)
    ctx->pc = 0x1498e8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 21), (uint8_t)GPR_U32(ctx, 7));
    // 0x1498ec: 0xa0880016  sb          $t0, 0x16($a0)
    ctx->pc = 0x1498ecu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 22), (uint8_t)GPR_U32(ctx, 8));
    // 0x1498f0: 0xa0860018  sb          $a2, 0x18($a0)
    ctx->pc = 0x1498f0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 24), (uint8_t)GPR_U32(ctx, 6));
    // 0x1498f4: 0xa0870019  sb          $a3, 0x19($a0)
    ctx->pc = 0x1498f4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 25), (uint8_t)GPR_U32(ctx, 7));
    // 0x1498f8: 0xa088001a  sb          $t0, 0x1A($a0)
    ctx->pc = 0x1498f8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 26), (uint8_t)GPR_U32(ctx, 8));
    // 0x1498fc: 0xa086001c  sb          $a2, 0x1C($a0)
    ctx->pc = 0x1498fcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 28), (uint8_t)GPR_U32(ctx, 6));
    // 0x149900: 0xa087001d  sb          $a3, 0x1D($a0)
    ctx->pc = 0x149900u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 29), (uint8_t)GPR_U32(ctx, 7));
    // 0x149904: 0xa088001e  sb          $t0, 0x1E($a0)
    ctx->pc = 0x149904u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 30), (uint8_t)GPR_U32(ctx, 8));
    // 0x149908: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x149908u;
    {
        const bool branch_taken_0x149908 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x14990Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149908u;
        // 0x14990c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149908) {
            ctx->pc = 0x1498A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1498a0;
        }
    }
    ctx->pc = 0x149910u;
label_149910:
    // 0x149910: 0x185082a  slt         $at, $t4, $a1
    ctx->pc = 0x149910u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x149914: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x149914u;
    {
        const bool branch_taken_0x149914 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x149914) {
            ctx->pc = 0x149938u;
            goto label_149938;
        }
    }
    ctx->pc = 0x14991Cu;
label_14991c:
    // 0x14991c: 0xa0860000  sb          $a2, 0x0($a0)
    ctx->pc = 0x14991cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x149920: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x149920u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x149924: 0xa0870001  sb          $a3, 0x1($a0)
    ctx->pc = 0x149924u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x149928: 0x185182a  slt         $v1, $t4, $a1
    ctx->pc = 0x149928u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x14992c: 0xa0880002  sb          $t0, 0x2($a0)
    ctx->pc = 0x14992cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 8));
    // 0x149930: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x149930u;
    {
        const bool branch_taken_0x149930 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x149934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149930u;
        // 0x149934: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149930) {
            ctx->pc = 0x14991Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14991c;
        }
    }
    ctx->pc = 0x149938u;
label_149938:
    // 0x149938: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x149938u;
    {
        const bool branch_taken_0x149938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x149938) {
            ctx->pc = 0x149950u;
            goto label_149950;
        }
    }
    ctx->pc = 0x149940u;
label_149940:
    // 0x149940: 0x1060ffd5  beqz        $v1, . + 4 + (-0x2B << 2)
    ctx->pc = 0x149940u;
    {
        const bool branch_taken_0x149940 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x149940) {
            ctx->pc = 0x149898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149898;
        }
    }
    ctx->pc = 0x149948u;
    // 0x149948: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x149948u;
    {
        const bool branch_taken_0x149948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14994Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149948u;
        // 0x14994c: 0x3c038000  lui         $v1, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149948) {
            ctx->pc = 0x149874u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149874;
        }
    }
    ctx->pc = 0x149950u;
label_149950:
    // 0x149950: 0x3e00008  jr          $ra
    ctx->pc = 0x149950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x149950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x149958u;
    // 0x149958: 0x0  nop
    ctx->pc = 0x149958u;
    // NOP
    // 0x14995c: 0x0  nop
    ctx->pc = 0x14995cu;
    // NOP
    ctx->pc = 0x149960u;
}
