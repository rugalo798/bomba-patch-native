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

// Function: sub_00344150
// Address: 0x344150 - 0x344240
void sub_00344150_0x344150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00344150_0x344150");
#endif

    switch (ctx->pc) {
        case 0x344170u: goto label_344170;
        case 0x344178u: goto label_344178;
        case 0x344214u: goto label_344214;
        case 0x344224u: goto label_344224;
        default: break;
    }

    ctx->pc = 0x344150u;

    // 0x344150: 0xa380a221  sb          $zero, -0x5DDF($gp)
    ctx->pc = 0x344150u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943265), (uint8_t)GPR_U32(ctx, 0));
    // 0x344154: 0x3e00008  jr          $ra
    ctx->pc = 0x344154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x344158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344154u;
        // 0x344158: 0xa380a220  sb          $zero, -0x5DE0($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943264), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x344154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34415Cu;
    // 0x34415c: 0x0  nop
    ctx->pc = 0x34415cu;
    // NOP
    // 0x344160: 0x24880006  addiu       $t0, $a0, 0x6
    ctx->pc = 0x344160u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 6));
    // 0x344164: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x344164u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344168: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x344168u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34416c: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x34416cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_344170:
    // 0x344170: 0x2507006f  addiu       $a3, $t0, 0x6F
    ctx->pc = 0x344170u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 111));
    // 0x344174: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x344174u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_344178:
    // 0x344178: 0xe93021  addu        $a2, $a3, $t1
    ctx->pc = 0x344178u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x34417c: 0xa0c50036  sb          $a1, 0x36($a2)
    ctx->pc = 0x34417cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 54), (uint8_t)GPR_U32(ctx, 5));
    // 0x344180: 0x25290005  addiu       $t1, $t1, 0x5
    ctx->pc = 0x344180u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 5));
    // 0x344184: 0xa0c40041  sb          $a0, 0x41($a2)
    ctx->pc = 0x344184u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 65), (uint8_t)GPR_U32(ctx, 4));
    // 0x344188: 0x29230006  slti        $v1, $t1, 0x6
    ctx->pc = 0x344188u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x34418c: 0xa0c50037  sb          $a1, 0x37($a2)
    ctx->pc = 0x34418cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 55), (uint8_t)GPR_U32(ctx, 5));
    // 0x344190: 0xa0c40042  sb          $a0, 0x42($a2)
    ctx->pc = 0x344190u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 66), (uint8_t)GPR_U32(ctx, 4));
    // 0x344194: 0xa0c50038  sb          $a1, 0x38($a2)
    ctx->pc = 0x344194u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 56), (uint8_t)GPR_U32(ctx, 5));
    // 0x344198: 0xa0c40043  sb          $a0, 0x43($a2)
    ctx->pc = 0x344198u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 67), (uint8_t)GPR_U32(ctx, 4));
    // 0x34419c: 0xa0c50039  sb          $a1, 0x39($a2)
    ctx->pc = 0x34419cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 57), (uint8_t)GPR_U32(ctx, 5));
    // 0x3441a0: 0xa0c40044  sb          $a0, 0x44($a2)
    ctx->pc = 0x3441a0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 68), (uint8_t)GPR_U32(ctx, 4));
    // 0x3441a4: 0xa0c5003a  sb          $a1, 0x3A($a2)
    ctx->pc = 0x3441a4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 58), (uint8_t)GPR_U32(ctx, 5));
    // 0x3441a8: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x3441A8u;
    {
        const bool branch_taken_0x3441a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3441ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3441A8u;
        // 0x3441ac: 0xa0c40045  sb          $a0, 0x45($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 69), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3441a8) {
            ctx->pc = 0x344178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_344178;
        }
    }
    ctx->pc = 0x3441B0u;
    // 0x3441b0: 0xe91821  addu        $v1, $a3, $t1
    ctx->pc = 0x3441b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x3441b4: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x3441b4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x3441b8: 0xa0650036  sb          $a1, 0x36($v1)
    ctx->pc = 0x3441b8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 54), (uint8_t)GPR_U32(ctx, 5));
    // 0x3441bc: 0xa0640041  sb          $a0, 0x41($v1)
    ctx->pc = 0x3441bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 65), (uint8_t)GPR_U32(ctx, 4));
    // 0x3441c0: 0x29430003  slti        $v1, $t2, 0x3
    ctx->pc = 0x3441c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x3441c4: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x3441C4u;
    {
        const bool branch_taken_0x3441c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3441C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3441C4u;
        // 0x3441c8: 0x25080052  addiu       $t0, $t0, 0x52 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 82));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3441c4) {
            ctx->pc = 0x344170u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_344170;
        }
    }
    ctx->pc = 0x3441CCu;
    // 0x3441cc: 0x3e00008  jr          $ra
    ctx->pc = 0x3441CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3441CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3441D4u;
    // 0x3441d4: 0x0  nop
    ctx->pc = 0x3441d4u;
    // NOP
    // 0x3441d8: 0x0  nop
    ctx->pc = 0x3441d8u;
    // NOP
    // 0x3441dc: 0x0  nop
    ctx->pc = 0x3441dcu;
    // NOP
    // 0x3441e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3441e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3441e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3441e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3441e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3441e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3441ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3441ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3441f0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3441f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3441f4: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x3441F4u;
    {
        const bool branch_taken_0x3441f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3441F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3441F4u;
        // 0x3441f8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3441f4) {
            ctx->pc = 0x344224u;
            goto label_344224;
        }
    }
    ctx->pc = 0x3441FCu;
    // 0x3441fc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x3441fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x344200: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x344200u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x344204: 0x244215b0  addiu       $v0, $v0, 0x15B0
    ctx->pc = 0x344204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5552));
    // 0x344208: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x344208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x34420c: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x34420Cu;
    SET_GPR_U32(ctx, 31, 0x344214u);
    ctx->pc = 0x344210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34420Cu;
    // 0x344210: 0x94440000  lhu         $a0, 0x0($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x34420Cu, 0x344214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344214u;
label_344214:
    // 0x344214: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x344214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344218: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x344218u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x34421c: 0xc0a8df0  jal         func_2A37C0
    ctx->pc = 0x34421Cu;
    SET_GPR_U32(ctx, 31, 0x344224u);
    ctx->pc = 0x344220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34421Cu;
    // 0x344220: 0x26050006  addiu       $a1, $s0, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A37C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A37C0u, 0x34421Cu, 0x344224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344224u;
label_344224:
    // 0x344224: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x344224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x344228: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x344228u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34422c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34422cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x344230: 0x3e00008  jr          $ra
    ctx->pc = 0x344230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x344234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344230u;
        // 0x344234: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x344230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x344238u;
    // 0x344238: 0x0  nop
    ctx->pc = 0x344238u;
    // NOP
    // 0x34423c: 0x0  nop
    ctx->pc = 0x34423cu;
    // NOP
    ctx->pc = 0x344240u;
}
