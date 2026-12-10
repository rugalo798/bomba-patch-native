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

// Function: sub_001264C0
// Address: 0x1264c0 - 0x1265a0
void sub_001264C0_0x1264c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001264C0_0x1264c0");
#endif

    switch (ctx->pc) {
        case 0x1264dcu: goto label_1264dc;
        case 0x1264ecu: goto label_1264ec;
        case 0x126500u: goto label_126500;
        case 0x126510u: goto label_126510;
        case 0x126520u: goto label_126520;
        case 0x12652cu: goto label_12652c;
        case 0x126534u: goto label_126534;
        case 0x126544u: goto label_126544;
        case 0x126550u: goto label_126550;
        case 0x126558u: goto label_126558;
        case 0x126560u: goto label_126560;
        case 0x126568u: goto label_126568;
        case 0x126570u: goto label_126570;
        case 0x126578u: goto label_126578;
        case 0x126580u: goto label_126580;
        case 0x126588u: goto label_126588;
        case 0x126590u: goto label_126590;
        default: break;
    }

    ctx->pc = 0x1264c0u;

    // 0x1264c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1264c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1264c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1264c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1264c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1264c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1264cc: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1264ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1264d0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1264d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1264d4: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1264D4u;
    {
        const bool branch_taken_0x1264d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1264D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1264D4u;
        // 0x1264d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1264d4) {
            ctx->pc = 0x126534u;
            goto label_126534;
        }
    }
    ctx->pc = 0x1264DCu;
label_1264dc:
    // 0x1264dc: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x1264dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1264e0: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x1264e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x1264e4: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x1264E4u;
    {
        const bool branch_taken_0x1264e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1264e4) {
            ctx->pc = 0x1264E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1264E4u;
            // 0x1264e8: 0x24030082  addiu       $v1, $zero, 0x82 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
            ctx->in_delay_slot = false;
            ctx->pc = 0x126544u;
            goto label_126544;
        }
    }
    ctx->pc = 0x1264ECu;
label_1264ec:
    // 0x1264ec: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x1264ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1264f0: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x1264f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1264f4: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1264F4u;
    {
        const bool branch_taken_0x1264f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1264f4) {
            ctx->pc = 0x126550u;
            goto label_126550;
        }
    }
    ctx->pc = 0x1264FCu;
    // 0x1264fc: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x1264fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_126500:
    // 0x126500: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x126500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x126504: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x126504u;
    {
        const bool branch_taken_0x126504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x126504) {
            ctx->pc = 0x126560u;
            goto label_126560;
        }
    }
    ctx->pc = 0x12650Cu;
    // 0x12650c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x12650cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_126510:
    // 0x126510: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x126510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x126514: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x126514u;
    {
        const bool branch_taken_0x126514 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x126514) {
            ctx->pc = 0x126570u;
            goto label_126570;
        }
    }
    ctx->pc = 0x12651Cu;
    // 0x12651c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x12651cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_126520:
    // 0x126520: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x126520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x126524: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x126524u;
    {
        const bool branch_taken_0x126524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x126524) {
            ctx->pc = 0x126528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x126524u;
            // 0x126528: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x126580u;
            goto label_126580;
        }
    }
    ctx->pc = 0x12652Cu;
label_12652c:
    // 0x12652c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x12652Cu;
    {
        const bool branch_taken_0x12652c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x126530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12652Cu;
        // 0x126530: 0x24023030  addiu       $v0, $zero, 0x3030 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12652c) {
            ctx->pc = 0x126590u;
            goto label_126590;
        }
    }
    ctx->pc = 0x126534u;
label_126534:
    // 0x126534: 0x24030083  addiu       $v1, $zero, 0x83
    ctx->pc = 0x126534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
    // 0x126538: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x126538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x12653c: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x12653Cu;
    {
        const bool branch_taken_0x12653c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x126540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12653Cu;
        // 0x126540: 0xac430010  sw          $v1, 0x10($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12653c) {
            ctx->pc = 0x1264DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1264dc;
        }
    }
    ctx->pc = 0x126544u;
label_126544:
    // 0x126544: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x126544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x126548: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x126548u;
    {
        const bool branch_taken_0x126548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12654Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126548u;
        // 0x12654c: 0xac430810  sw          $v1, 0x810($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 2064), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126548) {
            ctx->pc = 0x1264ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1264ec;
        }
    }
    ctx->pc = 0x126550u;
label_126550:
    // 0x126550: 0xc040980  jal         func_102600
    ctx->pc = 0x126550u;
    SET_GPR_U32(ctx, 31, 0x126558u);
    ctx->pc = 0x102600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102600u, 0x126550u, 0x126558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126558u;
label_126558:
    // 0x126558: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x126558u;
    {
        const bool branch_taken_0x126558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12655Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126558u;
        // 0x12655c: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126558) {
            ctx->pc = 0x126500u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_126500;
        }
    }
    ctx->pc = 0x126560u;
label_126560:
    // 0x126560: 0xc040ace  jal         func_102B38
    ctx->pc = 0x126560u;
    SET_GPR_U32(ctx, 31, 0x126568u);
    ctx->pc = 0x102B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102B38u, 0x126560u, 0x126568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126568u;
label_126568:
    // 0x126568: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x126568u;
    {
        const bool branch_taken_0x126568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12656Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126568u;
        // 0x12656c: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126568) {
            ctx->pc = 0x126510u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_126510;
        }
    }
    ctx->pc = 0x126570u;
label_126570:
    // 0x126570: 0xc040104  jal         func_100410
    ctx->pc = 0x126570u;
    SET_GPR_U32(ctx, 31, 0x126578u);
    ctx->pc = 0x100410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100410u, 0x126570u, 0x126578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126578u;
label_126578:
    // 0x126578: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x126578u;
    {
        const bool branch_taken_0x126578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12657Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126578u;
        // 0x12657c: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126578) {
            ctx->pc = 0x126520u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_126520;
        }
    }
    ctx->pc = 0x126580u;
label_126580:
    // 0x126580: 0xc0407c8  jal         func_101F20
    ctx->pc = 0x126580u;
    SET_GPR_U32(ctx, 31, 0x126588u);
    ctx->pc = 0x101F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101F20u, 0x126580u, 0x126588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126588u;
label_126588:
    // 0x126588: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x126588u;
    {
        const bool branch_taken_0x126588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x126588) {
            ctx->pc = 0x12652Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12652c;
        }
    }
    ctx->pc = 0x126590u;
label_126590:
    // 0x126590: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x126590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x126594: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x126594u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x126598: 0x3e00008  jr          $ra
    ctx->pc = 0x126598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12659Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126598u;
        // 0x12659c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1265A0u;
}
