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

// Function: sub_001E7300
// Address: 0x1e7300 - 0x1e73b0
void sub_001E7300_0x1e7300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7300_0x1e7300");
#endif

    switch (ctx->pc) {
        case 0x1e7300u: goto label_1e7300;
        case 0x1e7304u: goto label_1e7304;
        case 0x1e7308u: goto label_1e7308;
        case 0x1e730cu: goto label_1e730c;
        case 0x1e7310u: goto label_1e7310;
        case 0x1e7314u: goto label_1e7314;
        case 0x1e7318u: goto label_1e7318;
        case 0x1e731cu: goto label_1e731c;
        case 0x1e7320u: goto label_1e7320;
        case 0x1e7324u: goto label_1e7324;
        case 0x1e7328u: goto label_1e7328;
        case 0x1e732cu: goto label_1e732c;
        case 0x1e7330u: goto label_1e7330;
        case 0x1e7334u: goto label_1e7334;
        case 0x1e7338u: goto label_1e7338;
        case 0x1e733cu: goto label_1e733c;
        case 0x1e7340u: goto label_1e7340;
        case 0x1e7344u: goto label_1e7344;
        case 0x1e7348u: goto label_1e7348;
        case 0x1e734cu: goto label_1e734c;
        case 0x1e7350u: goto label_1e7350;
        case 0x1e7354u: goto label_1e7354;
        case 0x1e7358u: goto label_1e7358;
        case 0x1e735cu: goto label_1e735c;
        case 0x1e7360u: goto label_1e7360;
        case 0x1e7364u: goto label_1e7364;
        case 0x1e7368u: goto label_1e7368;
        case 0x1e736cu: goto label_1e736c;
        case 0x1e7370u: goto label_1e7370;
        case 0x1e7374u: goto label_1e7374;
        case 0x1e7378u: goto label_1e7378;
        case 0x1e737cu: goto label_1e737c;
        case 0x1e7380u: goto label_1e7380;
        case 0x1e7384u: goto label_1e7384;
        case 0x1e7388u: goto label_1e7388;
        case 0x1e738cu: goto label_1e738c;
        case 0x1e7390u: goto label_1e7390;
        case 0x1e7394u: goto label_1e7394;
        case 0x1e7398u: goto label_1e7398;
        case 0x1e739cu: goto label_1e739c;
        case 0x1e73a0u: goto label_1e73a0;
        case 0x1e73a4u: goto label_1e73a4;
        case 0x1e73a8u: goto label_1e73a8;
        case 0x1e73acu: goto label_1e73ac;
        default: break;
    }

    ctx->pc = 0x1e7300u;

label_1e7300:
    // 0x1e7300: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e7300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1e7304:
    // 0x1e7304: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e7304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1e7308:
    // 0x1e7308: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e7308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1e730c:
    // 0x1e730c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e730cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1e7310:
    // 0x1e7310: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x1e7310u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_1e7314:
    // 0x1e7314: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x1e7314u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_1e7318:
    // 0x1e7318: 0x8cb0001c  lw          $s0, 0x1C($a1)
    ctx->pc = 0x1e7318u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
label_1e731c:
    // 0x1e731c: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
label_1e7320:
    if (ctx->pc == 0x1E7320u) {
        ctx->pc = 0x1E7320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E731Cu;
        // 0x1e7320: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7324u;
        goto label_1e7324;
    }
    ctx->pc = 0x1E731Cu;
    {
        const bool branch_taken_0x1e731c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E731Cu;
        // 0x1e7320: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e731c) {
            ctx->pc = 0x1E7390u;
            goto label_1e7390;
        }
    }
    ctx->pc = 0x1E7324u;
label_1e7324:
    // 0x1e7324: 0xc07a864  jal         func_1EA190
label_1e7328:
    if (ctx->pc == 0x1E7328u) {
        ctx->pc = 0x1E7328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7324u;
        // 0x1e7328: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E732Cu;
        goto label_1e732c;
    }
    ctx->pc = 0x1E7324u;
    SET_GPR_U32(ctx, 31, 0x1E732Cu);
    ctx->pc = 0x1E7328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7324u;
    // 0x1e7328: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA190u, 0x1E7324u, 0x1E732Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E732Cu;
label_1e732c:
    // 0x1e732c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e732cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e7330:
    // 0x1e7330: 0xc040d4e  jal         func_103538
label_1e7334:
    if (ctx->pc == 0x1E7334u) {
        ctx->pc = 0x1E7334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7330u;
        // 0x1e7334: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7338u;
        goto label_1e7338;
    }
    ctx->pc = 0x1E7330u;
    SET_GPR_U32(ctx, 31, 0x1E7338u);
    ctx->pc = 0x1E7334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7330u;
    // 0x1e7334: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103538u, 0x1E7330u, 0x1E7338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7338u;
label_1e7338:
    // 0x1e7338: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e7338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e733c:
    // 0x1e733c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e733cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e7340:
    // 0x1e7340: 0xc077210  jal         func_1DC840
label_1e7344:
    if (ctx->pc == 0x1E7344u) {
        ctx->pc = 0x1E7344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7340u;
        // 0x1e7344: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7348u;
        goto label_1e7348;
    }
    ctx->pc = 0x1E7340u;
    SET_GPR_U32(ctx, 31, 0x1E7348u);
    ctx->pc = 0x1E7344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7340u;
    // 0x1e7344: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC840u, 0x1E7340u, 0x1E7348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7348u;
label_1e7348:
    // 0x1e7348: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e7348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e734c:
    // 0x1e734c: 0xc079cf0  jal         func_1E73C0
label_1e7350:
    if (ctx->pc == 0x1E7350u) {
        ctx->pc = 0x1E7350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E734Cu;
        // 0x1e7350: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7354u;
        goto label_1e7354;
    }
    ctx->pc = 0x1E734Cu;
    SET_GPR_U32(ctx, 31, 0x1E7354u);
    ctx->pc = 0x1E7350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E734Cu;
    // 0x1e7350: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E73C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E73C0u, 0x1E734Cu, 0x1E7354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7354u;
label_1e7354:
    // 0x1e7354: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e7354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e7358:
    // 0x1e7358: 0xc0771fc  jal         func_1DC7F0
label_1e735c:
    if (ctx->pc == 0x1E735Cu) {
        ctx->pc = 0x1E735Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7358u;
        // 0x1e735c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7360u;
        goto label_1e7360;
    }
    ctx->pc = 0x1E7358u;
    SET_GPR_U32(ctx, 31, 0x1E7360u);
    ctx->pc = 0x1E735Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7358u;
    // 0x1e735c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC7F0u, 0x1E7358u, 0x1E7360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7360u;
label_1e7360:
    // 0x1e7360: 0x8e31002c  lw          $s1, 0x2C($s1)
    ctx->pc = 0x1e7360u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_1e7364:
    // 0x1e7364: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
label_1e7368:
    if (ctx->pc == 0x1E7368u) {
        ctx->pc = 0x1E736Cu;
        goto label_1e736c;
    }
    ctx->pc = 0x1E7364u;
    {
        const bool branch_taken_0x1e7364 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7364) {
            ctx->pc = 0x1E7390u;
            goto label_1e7390;
        }
    }
    ctx->pc = 0x1E736Cu;
label_1e736c:
    // 0x1e736c: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x1e736cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_1e7370:
    // 0x1e7370: 0xac50001c  sw          $s0, 0x1C($v0)
    ctx->pc = 0x1e7370u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 16));
label_1e7374:
    // 0x1e7374: 0x8e220040  lw          $v0, 0x40($s1)
    ctx->pc = 0x1e7374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_1e7378:
    // 0x1e7378: 0x40f809  jalr        $v0
label_1e737c:
    if (ctx->pc == 0x1E737Cu) {
        ctx->pc = 0x1E737Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7378u;
        // 0x1e737c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7380u;
        goto label_1e7380;
    }
    ctx->pc = 0x1E7378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E7380u);
        ctx->pc = 0x1E737Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7378u;
        // 0x1e737c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7378u, 0x1E7380u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E7380u;
label_1e7380:
    // 0x1e7380: 0x8e310038  lw          $s1, 0x38($s1)
    ctx->pc = 0x1e7380u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_1e7384:
    // 0x1e7384: 0x1620fff9  bnez        $s1, . + 4 + (-0x7 << 2)
label_1e7388:
    if (ctx->pc == 0x1E7388u) {
        ctx->pc = 0x1E738Cu;
        goto label_1e738c;
    }
    ctx->pc = 0x1E7384u;
    {
        const bool branch_taken_0x1e7384 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e7384) {
            ctx->pc = 0x1E736Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e736c;
        }
    }
    ctx->pc = 0x1E738Cu;
label_1e738c:
    // 0x1e738c: 0x0  nop
    ctx->pc = 0x1e738cu;
    // NOP
label_1e7390:
    // 0x1e7390: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e7390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1e7394:
    // 0x1e7394: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e7394u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1e7398:
    // 0x1e7398: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e7398u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1e739c:
    // 0x1e739c: 0x3e00008  jr          $ra
label_1e73a0:
    if (ctx->pc == 0x1E73A0u) {
        ctx->pc = 0x1E73A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E739Cu;
        // 0x1e73a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E73A4u;
        goto label_1e73a4;
    }
    ctx->pc = 0x1E739Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E73A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E739Cu;
        // 0x1e73a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E739Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E73A4u;
label_1e73a4:
    // 0x1e73a4: 0x0  nop
    ctx->pc = 0x1e73a4u;
    // NOP
label_1e73a8:
    // 0x1e73a8: 0x0  nop
    ctx->pc = 0x1e73a8u;
    // NOP
label_1e73ac:
    // 0x1e73ac: 0x0  nop
    ctx->pc = 0x1e73acu;
    // NOP
    ctx->pc = 0x1e73b0u;
}
