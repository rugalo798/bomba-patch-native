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

// Function: sub_001424A0
// Address: 0x1424a0 - 0x1425c0
void sub_001424A0_0x1424a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001424A0_0x1424a0");
#endif

    switch (ctx->pc) {
        case 0x1424b0u: goto label_1424b0;
        case 0x1424b8u: goto label_1424b8;
        case 0x1424f8u: goto label_1424f8;
        case 0x142524u: goto label_142524;
        case 0x142540u: goto label_142540;
        case 0x14254cu: goto label_14254c;
        case 0x142558u: goto label_142558;
        case 0x142560u: goto label_142560;
        case 0x14256cu: goto label_14256c;
        case 0x142588u: goto label_142588;
        case 0x142590u: goto label_142590;
        case 0x1425a4u: goto label_1425a4;
        case 0x1424d0u: goto label_1424d0;
        default: break;
    }

    ctx->pc = 0x1424a0u;

    // 0x1424a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1424a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1424a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1424a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1424a8: 0xc050e5c  jal         func_143970
    ctx->pc = 0x1424A8u;
    SET_GPR_U32(ctx, 31, 0x1424B0u);
    ctx->pc = 0x143970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143970u, 0x1424A8u, 0x1424B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1424B0u;
label_1424b0:
    // 0x1424b0: 0xc050d18  jal         func_143460
    ctx->pc = 0x1424B0u;
    SET_GPR_U32(ctx, 31, 0x1424B8u);
    ctx->pc = 0x143460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143460u, 0x1424B0u, 0x1424B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1424B8u;
label_1424b8:
    // 0x1424b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1424b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1424bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1424BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1424C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1424BCu;
        // 0x1424c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1424BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1424C4u;
    // 0x1424c4: 0x0  nop
    ctx->pc = 0x1424c4u;
    // NOP
    // 0x1424c8: 0x0  nop
    ctx->pc = 0x1424c8u;
    // NOP
    // 0x1424cc: 0x0  nop
    ctx->pc = 0x1424ccu;
    // NOP
label_1424d0:
    // 0x1424d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1424d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1424d4: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x1424d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x1424d8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1424d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1424dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1424dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1424e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1424e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1424e4: 0x9063a818  lbu         $v1, -0x57E8($v1)
    ctx->pc = 0x1424e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4EA818u));
    // 0x1424e8: 0x1060002e  beqz        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x1424E8u;
    {
        const bool branch_taken_0x1424e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1424e8) {
            ctx->pc = 0x1425A4u;
            goto label_1425a4;
        }
    }
    ctx->pc = 0x1424F0u;
    // 0x1424f0: 0xc041578  jal         func_1055E0
    ctx->pc = 0x1424F0u;
    SET_GPR_U32(ctx, 31, 0x1424F8u);
    ctx->pc = 0x1424F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1424F0u;
    // 0x1424f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1055E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1055E0u, 0x1424F0u, 0x1424F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1424F8u;
label_1424f8:
    // 0x1424f8: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x1424f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x1424fc: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x1424fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x142500: 0x9045a819  lbu         $a1, -0x57E7($v0)
    ctx->pc = 0x142500u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x4EA819u));
    // 0x142504: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x142504u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x142508: 0x2402f000  addiu       $v0, $zero, -0x1000
    ctx->pc = 0x142508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
    // 0x14250c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x14250cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x142510: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x142510u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x142514: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x142514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x142518: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x142518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x14251c: 0xc04d198  jal         func_134660
    ctx->pc = 0x14251Cu;
    SET_GPR_U32(ctx, 31, 0x142524u);
    ctx->pc = 0x142520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14251Cu;
    // 0x142520: 0x622024  and         $a0, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134660u, 0x14251Cu, 0x142524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142524u;
label_142524:
    // 0x142524: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x142524u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142528: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x142528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x14252c: 0x11193c  dsll32      $v1, $s1, 4
    ctx->pc = 0x14252cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 4));
    // 0x142530: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x142530u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x142534: 0x3193e  dsrl32      $v1, $v1, 4
    ctx->pc = 0x142534u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 4));
    // 0x142538: 0xc040d34  jal         func_1034D0
    ctx->pc = 0x142538u;
    SET_GPR_U32(ctx, 31, 0x142540u);
    ctx->pc = 0x14253Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142538u;
    // 0x14253c: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1034D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1034D0u, 0x142538u, 0x142540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142540u;
label_142540:
    // 0x142540: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x142540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x142544: 0xc040d4e  jal         func_103538
    ctx->pc = 0x142544u;
    SET_GPR_U32(ctx, 31, 0x14254Cu);
    ctx->pc = 0x142548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142544u;
    // 0x142548: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103538u, 0x142544u, 0x14254Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14254Cu;
label_14254c:
    // 0x14254c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x14254cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x142550: 0xc040e34  jal         func_1038D0
    ctx->pc = 0x142550u;
    SET_GPR_U32(ctx, 31, 0x142558u);
    ctx->pc = 0x142554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142550u;
    // 0x142554: 0x3c051300  lui         $a1, 0x1300 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4864 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038D0u, 0x142550u, 0x142558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142558u;
label_142558:
    // 0x142558: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x142558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14255c: 0x8c50a810  lw          $s0, -0x57F0($v0)
    ctx->pc = 0x14255cu;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x4EA810u));
label_142560:
    // 0x142560: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x142560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x142564: 0xc050970  jal         func_1425C0
    ctx->pc = 0x142564u;
    SET_GPR_U32(ctx, 31, 0x14256Cu);
    ctx->pc = 0x142568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142564u;
    // 0x142568: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1425C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1425C0u, 0x142564u, 0x14256Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14256Cu;
label_14256c:
    // 0x14256c: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x14256cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x142570: 0x0  nop
    ctx->pc = 0x142570u;
    // NOP
    // 0x142574: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x142574u;
    {
        const bool branch_taken_0x142574 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x142574) {
            ctx->pc = 0x142560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_142560;
        }
    }
    ctx->pc = 0x14257Cu;
    // 0x14257c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x14257cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x142580: 0xc040da6  jal         func_103698
    ctx->pc = 0x142580u;
    SET_GPR_U32(ctx, 31, 0x142588u);
    ctx->pc = 0x142584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142580u;
    // 0x142584: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103698u, 0x142580u, 0x142588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142588u;
label_142588:
    // 0x142588: 0xc040d38  jal         func_1034E0
    ctx->pc = 0x142588u;
    SET_GPR_U32(ctx, 31, 0x142590u);
    ctx->pc = 0x14258Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142588u;
    // 0x14258c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1034E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1034E0u, 0x142588u, 0x142590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142590u;
label_142590:
    // 0x142590: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x142590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x142594: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x142594u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142598: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x142598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14259c: 0xc050048  jal         func_140120
    ctx->pc = 0x14259Cu;
    SET_GPR_U32(ctx, 31, 0x1425A4u);
    ctx->pc = 0x1425A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14259Cu;
    // 0x1425a0: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140120u, 0x14259Cu, 0x1425A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1425A4u;
label_1425a4:
    // 0x1425a4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1425a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1425a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1425a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1425ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1425acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1425b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1425B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1425B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1425B0u;
        // 0x1425b4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1425B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1425B8u;
    // 0x1425b8: 0x0  nop
    ctx->pc = 0x1425b8u;
    // NOP
    // 0x1425bc: 0x0  nop
    ctx->pc = 0x1425bcu;
    // NOP
    ctx->pc = 0x1425c0u;
}
