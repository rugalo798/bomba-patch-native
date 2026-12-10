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

// Function: sub_001D14B0
// Address: 0x1d14b0 - 0x1d1580
void sub_001D14B0_0x1d14b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D14B0_0x1d14b0");
#endif

    switch (ctx->pc) {
        case 0x1d14dcu: goto label_1d14dc;
        case 0x1d1514u: goto label_1d1514;
        case 0x1d1530u: goto label_1d1530;
        case 0x1d1540u: goto label_1d1540;
        case 0x1d154cu: goto label_1d154c;
        case 0x1d1558u: goto label_1d1558;
        default: break;
    }

    ctx->pc = 0x1d14b0u;

    // 0x1d14b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1d14b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1d14b4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1d14b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1d14b8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d14b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d14bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d14bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d14c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d14c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d14c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d14c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d14c8: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x1d14c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1d14cc: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x1d14ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d14d0: 0x8c71001c  lw          $s1, 0x1C($v1)
    ctx->pc = 0x1d14d0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x1d14d4: 0x12000020  beqz        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1D14D4u;
    {
        const bool branch_taken_0x1d14d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D14D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D14D4u;
        // 0x1d14d8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d14d4) {
            ctx->pc = 0x1D1558u;
            goto label_1d1558;
        }
    }
    ctx->pc = 0x1D14DCu;
label_1d14dc:
    // 0x1d14dc: 0x920200dc  lbu         $v0, 0xDC($s0)
    ctx->pc = 0x1d14dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 220)));
    // 0x1d14e0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1D14E0u;
    {
        const bool branch_taken_0x1d14e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d14e0) {
            ctx->pc = 0x1D1518u;
            goto label_1d1518;
        }
    }
    ctx->pc = 0x1D14E8u;
    // 0x1d14e8: 0x920200dd  lbu         $v0, 0xDD($s0)
    ctx->pc = 0x1d14e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 221)));
    // 0x1d14ec: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1d14ecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x1d14f0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d14f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d14f4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D14F4u;
    {
        const bool branch_taken_0x1d14f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d14f4) {
            ctx->pc = 0x1D1518u;
            goto label_1d1518;
        }
    }
    ctx->pc = 0x1D14FCu;
    // 0x1d14fc: 0x8e130014  lw          $s3, 0x14($s0)
    ctx->pc = 0x1d14fcu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1d1500: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x1d1500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x1d1504: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x1d1504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1d1508: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x1d1508u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1d150c: 0xc04d034  jal         func_1340D0
    ctx->pc = 0x1D150Cu;
    SET_GPR_U32(ctx, 31, 0x1D1514u);
    ctx->pc = 0x1D1510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D150Cu;
    // 0x1d1510: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1340D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1340D0u, 0x1D150Cu, 0x1D1514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1514u;
label_1d1514:
    // 0x1d1514: 0xfe620020  sd          $v0, 0x20($s3)
    ctx->pc = 0x1d1514u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 32), GPR_U64(ctx, 2));
label_1d1518:
    // 0x1d1518: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x1d1518u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1d151c: 0x1600ffef  bnez        $s0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1D151Cu;
    {
        const bool branch_taken_0x1d151c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d151c) {
            ctx->pc = 0x1D14DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d14dc;
        }
    }
    ctx->pc = 0x1D1524u;
    // 0x1d1524: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d1524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1528: 0xc040d4e  jal         func_103538
    ctx->pc = 0x1D1528u;
    SET_GPR_U32(ctx, 31, 0x1D1530u);
    ctx->pc = 0x1D152Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1528u;
    // 0x1d152c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103538u, 0x1D1528u, 0x1D1530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1530u;
label_1d1530:
    // 0x1d1530: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d1530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d1534: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d1534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1538: 0xc077210  jal         func_1DC840
    ctx->pc = 0x1D1538u;
    SET_GPR_U32(ctx, 31, 0x1D1540u);
    ctx->pc = 0x1D153Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1538u;
    // 0x1d153c: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC840u, 0x1D1538u, 0x1D1540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1540u;
label_1d1540:
    // 0x1d1540: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1d1540u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1544: 0xc074560  jal         func_1D1580
    ctx->pc = 0x1D1544u;
    SET_GPR_U32(ctx, 31, 0x1D154Cu);
    ctx->pc = 0x1D1548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1544u;
    // 0x1d1548: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D1580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1580u, 0x1D1544u, 0x1D154Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D154Cu;
label_1d154c:
    // 0x1d154c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d154cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1550: 0xc0771fc  jal         func_1DC7F0
    ctx->pc = 0x1D1550u;
    SET_GPR_U32(ctx, 31, 0x1D1558u);
    ctx->pc = 0x1D1554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1550u;
    // 0x1d1554: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC7F0u, 0x1D1550u, 0x1D1558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1558u;
label_1d1558:
    // 0x1d1558: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1d1558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d155c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d155cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d1560: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d1560u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d1564: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d1564u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d1568: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d1568u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d156c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D156Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D1570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D156Cu;
        // 0x1d1570: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D156Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1574u;
    // 0x1d1574: 0x0  nop
    ctx->pc = 0x1d1574u;
    // NOP
    // 0x1d1578: 0x0  nop
    ctx->pc = 0x1d1578u;
    // NOP
    // 0x1d157c: 0x0  nop
    ctx->pc = 0x1d157cu;
    // NOP
    ctx->pc = 0x1d1580u;
}
