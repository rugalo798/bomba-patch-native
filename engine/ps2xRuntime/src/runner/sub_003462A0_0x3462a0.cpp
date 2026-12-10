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

// Function: sub_003462A0
// Address: 0x3462a0 - 0x346420
void sub_003462A0_0x3462a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003462A0_0x3462a0");
#endif

    switch (ctx->pc) {
        case 0x3462c8u: goto label_3462c8;
        case 0x3462d8u: goto label_3462d8;
        case 0x3462e4u: goto label_3462e4;
        case 0x346328u: goto label_346328;
        case 0x346340u: goto label_346340;
        case 0x346358u: goto label_346358;
        case 0x346370u: goto label_346370;
        case 0x346388u: goto label_346388;
        case 0x3463a0u: goto label_3463a0;
        case 0x3463b8u: goto label_3463b8;
        case 0x3463e4u: goto label_3463e4;
        case 0x3463f4u: goto label_3463f4;
        default: break;
    }

    ctx->pc = 0x3462a0u;

    // 0x3462a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3462a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3462a4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x3462a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x3462a8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3462a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3462ac: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x3462acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x3462b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3462b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3462b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3462b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3462b8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3462b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3462bc: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x3462bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x3462c0: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x3462C0u;
    SET_GPR_U32(ctx, 31, 0x3462C8u);
    ctx->pc = 0x3462C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3462C0u;
    // 0x3462c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x3462C0u, 0x3462C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3462C8u;
label_3462c8:
    // 0x3462c8: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x3462c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3462cc: 0x9226000a  lbu         $a2, 0xA($s1)
    ctx->pc = 0x3462ccu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x3462d0: 0xc0c2ba4  jal         func_30AE90
    ctx->pc = 0x3462D0u;
    SET_GPR_U32(ctx, 31, 0x3462D8u);
    ctx->pc = 0x3462D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3462D0u;
    // 0x3462d4: 0x27a4004e  addiu       $a0, $sp, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30AE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30AE90u, 0x3462D0u, 0x3462D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3462D8u;
label_3462d8:
    // 0x3462d8: 0x9225000a  lbu         $a1, 0xA($s1)
    ctx->pc = 0x3462d8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x3462dc: 0xc0bca94  jal         func_2F2A50
    ctx->pc = 0x3462DCu;
    SET_GPR_U32(ctx, 31, 0x3462E4u);
    ctx->pc = 0x3462E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3462DCu;
    // 0x3462e0: 0x27a4004c  addiu       $a0, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2A50u, 0x3462DCu, 0x3462E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3462E4u;
label_3462e4:
    // 0x3462e4: 0x87a2004c  lh          $v0, 0x4C($sp)
    ctx->pc = 0x3462e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x3462e8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3462E8u;
    {
        const bool branch_taken_0x3462e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3462e8) {
            ctx->pc = 0x346310u;
            goto label_346310;
        }
    }
    ctx->pc = 0x3462F0u;
    // 0x3462f0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x3462f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x3462f4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x3462f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x3462f8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x3462f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x3462fc: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3462FCu;
    {
        const bool branch_taken_0x3462fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3462fc) {
            ctx->pc = 0x346310u;
            goto label_346310;
        }
    }
    ctx->pc = 0x346304u;
    // 0x346304: 0x87a2004e  lh          $v0, 0x4E($sp)
    ctx->pc = 0x346304u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x346308: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x346308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x34630c: 0xa7a2004e  sh          $v0, 0x4E($sp)
    ctx->pc = 0x34630cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 78), (uint16_t)GPR_U32(ctx, 2));
label_346310:
    // 0x346310: 0x87a2004e  lh          $v0, 0x4E($sp)
    ctx->pc = 0x346310u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x346314: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x346314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346318: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x346318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34631c: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x34631cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x346320: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346320u;
    SET_GPR_U32(ctx, 31, 0x346328u);
    ctx->pc = 0x346324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346320u;
    // 0x346324: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346320u, 0x346328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346328u;
label_346328:
    // 0x346328: 0x87a2004e  lh          $v0, 0x4E($sp)
    ctx->pc = 0x346328u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x34632c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34632cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346330: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x346330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x346334: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x346334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x346338: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346338u;
    SET_GPR_U32(ctx, 31, 0x346340u);
    ctx->pc = 0x34633Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346338u;
    // 0x34633c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346338u, 0x346340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346340u;
label_346340:
    // 0x346340: 0x87a2004e  lh          $v0, 0x4E($sp)
    ctx->pc = 0x346340u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x346344: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x346344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346348: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x346348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x34634c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x34634cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x346350: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346350u;
    SET_GPR_U32(ctx, 31, 0x346358u);
    ctx->pc = 0x346354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346350u;
    // 0x346354: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346350u, 0x346358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346358u;
label_346358:
    // 0x346358: 0x87a2004e  lh          $v0, 0x4E($sp)
    ctx->pc = 0x346358u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x34635c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34635cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346360: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x346360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x346364: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x346364u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x346368: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346368u;
    SET_GPR_U32(ctx, 31, 0x346370u);
    ctx->pc = 0x34636Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346368u;
    // 0x34636c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346368u, 0x346370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346370u;
label_346370:
    // 0x346370: 0x87a2004e  lh          $v0, 0x4E($sp)
    ctx->pc = 0x346370u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x346374: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x346374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346378: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x346378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x34637c: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x34637cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x346380: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346380u;
    SET_GPR_U32(ctx, 31, 0x346388u);
    ctx->pc = 0x346384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346380u;
    // 0x346384: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346380u, 0x346388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346388u;
label_346388:
    // 0x346388: 0x87a2004e  lh          $v0, 0x4E($sp)
    ctx->pc = 0x346388u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x34638c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34638cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346390: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x346390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x346394: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x346394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x346398: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346398u;
    SET_GPR_U32(ctx, 31, 0x3463A0u);
    ctx->pc = 0x34639Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346398u;
    // 0x34639c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346398u, 0x3463A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3463A0u;
label_3463a0:
    // 0x3463a0: 0x87a2004e  lh          $v0, 0x4E($sp)
    ctx->pc = 0x3463a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x3463a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3463a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3463a8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x3463a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3463ac: 0x38420007  xori        $v0, $v0, 0x7
    ctx->pc = 0x3463acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)7);
    // 0x3463b0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3463B0u;
    SET_GPR_U32(ctx, 31, 0x3463B8u);
    ctx->pc = 0x3463B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3463B0u;
    // 0x3463b4: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3463B0u, 0x3463B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3463B8u;
label_3463b8:
    // 0x3463b8: 0x87a2004e  lh          $v0, 0x4E($sp)
    ctx->pc = 0x3463b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x3463bc: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x3463bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x3463c0: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x3463c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3463c4: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x3463C4u;
    {
        const bool branch_taken_0x3463c4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3463c4) {
            ctx->pc = 0x3463D8u;
            goto label_3463d8;
        }
    }
    ctx->pc = 0x3463CCu;
    // 0x3463cc: 0x87a2004c  lh          $v0, 0x4C($sp)
    ctx->pc = 0x3463ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x3463d0: 0x384200ff  xori        $v0, $v0, 0xFF
    ctx->pc = 0x3463d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x3463d4: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x3463d4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3463d8:
    // 0x3463d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3463d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3463dc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3463DCu;
    SET_GPR_U32(ctx, 31, 0x3463E4u);
    ctx->pc = 0x3463E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3463DCu;
    // 0x3463e0: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3463DCu, 0x3463E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3463E4u;
label_3463e4:
    // 0x3463e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3463e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3463e8: 0x24040086  addiu       $a0, $zero, 0x86
    ctx->pc = 0x3463e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 134));
    // 0x3463ec: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x3463ECu;
    SET_GPR_U32(ctx, 31, 0x3463F4u);
    ctx->pc = 0x3463F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3463ECu;
    // 0x3463f0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x3463ECu, 0x3463F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3463F4u;
label_3463f4:
    // 0x3463f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3463f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3463f8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x3463f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3463fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3463fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x346400: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x346400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x346404: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x346404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x346408: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x346408u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x34640c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x34640cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346410: 0x3e00008  jr          $ra
    ctx->pc = 0x346410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x346414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346410u;
        // 0x346414: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x346410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x346418u;
    // 0x346418: 0x0  nop
    ctx->pc = 0x346418u;
    // NOP
    // 0x34641c: 0x0  nop
    ctx->pc = 0x34641cu;
    // NOP
    ctx->pc = 0x346420u;
}
