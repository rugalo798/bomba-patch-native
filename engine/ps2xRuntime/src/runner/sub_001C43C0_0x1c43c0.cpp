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

// Function: sub_001C43C0
// Address: 0x1c43c0 - 0x1c4780
void sub_001C43C0_0x1c43c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C43C0_0x1c43c0");
#endif

    switch (ctx->pc) {
        case 0x1c43fcu: goto label_1c43fc;
        case 0x1c4414u: goto label_1c4414;
        case 0x1c444cu: goto label_1c444c;
        case 0x1c445cu: goto label_1c445c;
        case 0x1c4480u: goto label_1c4480;
        case 0x1c44c8u: goto label_1c44c8;
        case 0x1c4508u: goto label_1c4508;
        case 0x1c4528u: goto label_1c4528;
        case 0x1c4530u: goto label_1c4530;
        case 0x1c4594u: goto label_1c4594;
        case 0x1c45a0u: goto label_1c45a0;
        case 0x1c45b0u: goto label_1c45b0;
        case 0x1c45f0u: goto label_1c45f0;
        case 0x1c4618u: goto label_1c4618;
        case 0x1c4678u: goto label_1c4678;
        case 0x1c46a8u: goto label_1c46a8;
        case 0x1c46d0u: goto label_1c46d0;
        case 0x1c4718u: goto label_1c4718;
        default: break;
    }

    ctx->pc = 0x1c43c0u;

    // 0x1c43c0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1c43c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1c43c4: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1c43c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1c43c8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1c43c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1c43cc: 0x24849d40  addiu       $a0, $a0, -0x62C0
    ctx->pc = 0x1c43ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942016));
    // 0x1c43d0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1c43d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1c43d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c43d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c43d8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1c43d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1c43dc: 0x24060800  addiu       $a2, $zero, 0x800
    ctx->pc = 0x1c43dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1c43e0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c43e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c43e4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c43e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c43e8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c43e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c43ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c43ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c43f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c43f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c43f4: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1C43F4u;
    SET_GPR_U32(ctx, 31, 0x1C43FCu);
    ctx->pc = 0x1C43F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C43F4u;
    // 0x1c43f8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1C43F4u, 0x1C43FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C43FCu;
label_1c43fc:
    // 0x1c43fc: 0x3c060051  lui         $a2, 0x51
    ctx->pc = 0x1c43fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)81 << 16));
    // 0x1c4400: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1c4400u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4404: 0x24c69d40  addiu       $a2, $a2, -0x62C0
    ctx->pc = 0x1c4404u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942016));
    // 0x1c4408: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1c4408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c440c: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1c440cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1c4410: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1c4410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1c4414:
    // 0x1c4414: 0x14e50004  bne         $a3, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C4414u;
    {
        const bool branch_taken_0x1c4414 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 5));
        ctx->pc = 0x1C4418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4414u;
        // 0x1c4418: 0xa0c00000  sb          $zero, 0x0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4414) {
            ctx->pc = 0x1C4428u;
            goto label_1c4428;
        }
    }
    ctx->pc = 0x1C441Cu;
    // 0x1c441c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1C441Cu;
    {
        const bool branch_taken_0x1c441c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C441Cu;
        // 0x1c4420: 0xa0c40004  sb          $a0, 0x4($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 4), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c441c) {
            ctx->pc = 0x1C4430u;
            goto label_1c4430;
        }
    }
    ctx->pc = 0x1C4424u;
    // 0x1c4424: 0x0  nop
    ctx->pc = 0x1c4424u;
    // NOP
label_1c4428:
    // 0x1c4428: 0xa0c30004  sb          $v1, 0x4($a2)
    ctx->pc = 0x1c4428u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c442c: 0x0  nop
    ctx->pc = 0x1c442cu;
    // NOP
label_1c4430:
    // 0x1c4430: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1c4430u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1c4434: 0x28e20004  slti        $v0, $a3, 0x4
    ctx->pc = 0x1c4434u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1c4438: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1C4438u;
    {
        const bool branch_taken_0x1c4438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C443Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4438u;
        // 0x1c443c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4438) {
            ctx->pc = 0x1C4414u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c4414;
        }
    }
    ctx->pc = 0x1C4440u;
    // 0x1c4440: 0x3c110051  lui         $s1, 0x51
    ctx->pc = 0x1c4440u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)81 << 16));
    // 0x1c4444: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c4444u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4448: 0x26319d40  addiu       $s1, $s1, -0x62C0
    ctx->pc = 0x1c4448u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294942016));
label_1c444c:
    // 0x1c444c: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1c444cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1c4450: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c4450u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4454: 0xc07126c  jal         func_1C49B0
    ctx->pc = 0x1C4454u;
    SET_GPR_U32(ctx, 31, 0x1C445Cu);
    ctx->pc = 0x1C4458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4454u;
    // 0x1c4458: 0x24849d40  addiu       $a0, $a0, -0x62C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C49B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C49B0u, 0x1C4454u, 0x1C445Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C445Cu;
label_1c445c:
    // 0x1c445c: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x1c445cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1c4460: 0x92240004  lbu         $a0, 0x4($s1)
    ctx->pc = 0x1c4460u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1c4464: 0xa4082a  slt         $at, $a1, $a0
    ctx->pc = 0x1c4464u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1c4468: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1C4468u;
    {
        const bool branch_taken_0x1c4468 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4468) {
            ctx->pc = 0x1C44A0u;
            goto label_1c44a0;
        }
    }
    ctx->pc = 0x1C4470u;
    // 0x1c4470: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c4470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c4474: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1c4474u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1c4478: 0x24429540  addiu       $v0, $v0, -0x6AC0
    ctx->pc = 0x1c4478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939968));
    // 0x1c447c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1c447cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1c4480:
    // 0x1c4480: 0xdc620000  ld          $v0, 0x0($v1)
    ctx->pc = 0x1c4480u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c4484: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C4484u;
    {
        const bool branch_taken_0x1c4484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4484) {
            ctx->pc = 0x1C44A0u;
            goto label_1c44a0;
        }
    }
    ctx->pc = 0x1C448Cu;
    // 0x1c448c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1c448cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1c4490: 0xa4102a  slt         $v0, $a1, $a0
    ctx->pc = 0x1c4490u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1c4494: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1C4494u;
    {
        const bool branch_taken_0x1c4494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4494u;
        // 0x1c4498: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4494) {
            ctx->pc = 0x1C4480u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c4480;
        }
    }
    ctx->pc = 0x1C449Cu;
    // 0x1c449c: 0x0  nop
    ctx->pc = 0x1c449cu;
    // NOP
label_1c44a0:
    // 0x1c44a0: 0xa2250000  sb          $a1, 0x0($s1)
    ctx->pc = 0x1c44a0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1c44a4: 0x92250004  lbu         $a1, 0x4($s1)
    ctx->pc = 0x1c44a4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1c44a8: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x1c44a8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1c44ac: 0x85082a  slt         $at, $a0, $a1
    ctx->pc = 0x1c44acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1c44b0: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1C44B0u;
    {
        const bool branch_taken_0x1c44b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c44b0) {
            ctx->pc = 0x1C44E8u;
            goto label_1c44e8;
        }
    }
    ctx->pc = 0x1C44B8u;
    // 0x1c44b8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c44b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c44bc: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1c44bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1c44c0: 0x24429540  addiu       $v0, $v0, -0x6AC0
    ctx->pc = 0x1c44c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939968));
    // 0x1c44c4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1c44c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1c44c8:
    // 0x1c44c8: 0xdc620000  ld          $v0, 0x0($v1)
    ctx->pc = 0x1c44c8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c44cc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C44CCu;
    {
        const bool branch_taken_0x1c44cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c44cc) {
            ctx->pc = 0x1C44E8u;
            goto label_1c44e8;
        }
    }
    ctx->pc = 0x1C44D4u;
    // 0x1c44d4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1c44d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1c44d8: 0x85082a  slt         $at, $a0, $a1
    ctx->pc = 0x1c44d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1c44dc: 0x1420fffa  bnez        $at, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1C44DCu;
    {
        const bool branch_taken_0x1c44dc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C44E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C44DCu;
        // 0x1c44e0: 0x2463fff8  addiu       $v1, $v1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c44dc) {
            ctx->pc = 0x1C44C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c44c8;
        }
    }
    ctx->pc = 0x1C44E4u;
    // 0x1c44e4: 0x0  nop
    ctx->pc = 0x1c44e4u;
    // NOP
label_1c44e8:
    // 0x1c44e8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1c44e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c44ec: 0xa2250004  sb          $a1, 0x4($s1)
    ctx->pc = 0x1c44ecu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x1c44f0: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x1c44f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1c44f4: 0x1440ffd5  bnez        $v0, . + 4 + (-0x2B << 2)
    ctx->pc = 0x1C44F4u;
    {
        const bool branch_taken_0x1c44f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C44F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C44F4u;
        // 0x1c44f8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c44f4) {
            ctx->pc = 0x1C444Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c444c;
        }
    }
    ctx->pc = 0x1C44FCu;
    // 0x1c44fc: 0x3c130051  lui         $s3, 0x51
    ctx->pc = 0x1c44fcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)81 << 16));
    // 0x1c4500: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1c4500u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c4504: 0x26739d48  addiu       $s3, $s3, -0x62B8
    ctx->pc = 0x1c4504u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294942024));
label_1c4508:
    // 0x1c4508: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1c4508u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1c450c: 0x15082a  slt         $at, $zero, $s5
    ctx->pc = 0x1c450cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1c4510: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1c4510u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4514: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c4514u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4518: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1c4518u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c451c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c451cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4520: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x1C4520u;
    {
        const bool branch_taken_0x1c4520 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4520u;
        // 0x1c4524: 0x24a59d40  addiu       $a1, $a1, -0x62C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4520) {
            ctx->pc = 0x1C4578u;
            goto label_1c4578;
        }
    }
    ctx->pc = 0x1C4528u;
label_1c4528:
    // 0x1c4528: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c4528u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c452c: 0x0  nop
    ctx->pc = 0x1c452cu;
    // NOP
label_1c4530:
    // 0x1c4530: 0xa81021  addu        $v0, $a1, $t0
    ctx->pc = 0x1c4530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x1c4534: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x1c4534u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1c4538: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1c4538u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c453c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1c453cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c4540: 0xe2082a  slt         $at, $a3, $v0
    ctx->pc = 0x1c4540u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1c4544: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C4544u;
    {
        const bool branch_taken_0x1c4544 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4544) {
            ctx->pc = 0x1C4558u;
            goto label_1c4558;
        }
    }
    ctx->pc = 0x1C454Cu;
    // 0x1c454c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1c454cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4550: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1c4550u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4554: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x1c4554u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1c4558:
    // 0x1c4558: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1c4558u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1c455c: 0x29020004  slti        $v0, $t0, 0x4
    ctx->pc = 0x1c455cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1c4560: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1C4560u;
    {
        const bool branch_taken_0x1c4560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4560) {
            ctx->pc = 0x1C4530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c4530;
        }
    }
    ctx->pc = 0x1C4568u;
    // 0x1c4568: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1c4568u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1c456c: 0x95102a  slt         $v0, $a0, $s5
    ctx->pc = 0x1c456cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1c4570: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1C4570u;
    {
        const bool branch_taken_0x1c4570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4570u;
        // 0x1c4574: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4570) {
            ctx->pc = 0x1C4528u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c4528;
        }
    }
    ctx->pc = 0x1C4578u;
label_1c4578:
    // 0x1c4578: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c4578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c457c: 0x680c0  sll         $s0, $a2, 3
    ctx->pc = 0x1c457cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x1c4580: 0x24429d40  addiu       $v0, $v0, -0x62C0
    ctx->pc = 0x1c4580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942016));
    // 0x1c4584: 0x509021  addu        $s2, $v0, $s0
    ctx->pc = 0x1c4584u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1c4588: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1c4588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c458c: 0xc07126c  jal         func_1C49B0
    ctx->pc = 0x1C458Cu;
    SET_GPR_U32(ctx, 31, 0x1C4594u);
    ctx->pc = 0x1C4590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C458Cu;
    // 0x1c4590: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C49B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C49B0u, 0x1C458Cu, 0x1C4594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4594u;
label_1c4594:
    // 0x1c4594: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c4594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4598: 0xc0711e0  jal         func_1C4780
    ctx->pc = 0x1C4598u;
    SET_GPR_U32(ctx, 31, 0x1C45A0u);
    ctx->pc = 0x1C459Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4598u;
    // 0x1c459c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4780u, 0x1C4598u, 0x1C45A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C45A0u;
label_1c45a0:
    // 0x1c45a0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1c45a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c45a4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1c45a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c45a8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1c45a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c45ac: 0x0  nop
    ctx->pc = 0x1c45acu;
    // NOP
label_1c45b0:
    // 0x1c45b0: 0x80e40000  lb          $a0, 0x0($a3)
    ctx->pc = 0x1c45b0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1c45b4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1c45b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1c45b8: 0x80e30001  lb          $v1, 0x1($a3)
    ctx->pc = 0x1c45b8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x1c45bc: 0xa0c40000  sb          $a0, 0x0($a2)
    ctx->pc = 0x1c45bcu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c45c0: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x1c45c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x1c45c4: 0xa0c30001  sb          $v1, 0x1($a2)
    ctx->pc = 0x1c45c4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c45c8: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1C45C8u;
    {
        const bool branch_taken_0x1c45c8 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1C45CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C45C8u;
        // 0x1c45cc: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c45c8) {
            ctx->pc = 0x1C45B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c45b0;
        }
    }
    ctx->pc = 0x1C45D0u;
    // 0x1c45d0: 0x254b821  addu        $s7, $s2, $s4
    ctx->pc = 0x1c45d0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x1c45d4: 0x2748821  addu        $s1, $s3, $s4
    ctx->pc = 0x1c45d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
    // 0x1c45d8: 0xa2e20004  sb          $v0, 0x4($s7)
    ctx->pc = 0x1c45d8u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c45dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c45dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c45e0: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x1c45e0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c45e4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1c45e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c45e8: 0xc07126c  jal         func_1C49B0
    ctx->pc = 0x1C45E8u;
    SET_GPR_U32(ctx, 31, 0x1C45F0u);
    ctx->pc = 0x1C45ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C45E8u;
    // 0x1c45ec: 0x26f60004  addiu       $s6, $s7, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 23), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C49B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C49B0u, 0x1C45E8u, 0x1C45F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C45F0u;
label_1c45f0:
    // 0x1c45f0: 0x92e50000  lbu         $a1, 0x0($s7)
    ctx->pc = 0x1c45f0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x1c45f4: 0x92c20000  lbu         $v0, 0x0($s6)
    ctx->pc = 0x1c45f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1c45f8: 0xa2082a  slt         $at, $a1, $v0
    ctx->pc = 0x1c45f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1c45fc: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1C45FCu;
    {
        const bool branch_taken_0x1c45fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c45fc) {
            ctx->pc = 0x1C4638u;
            goto label_1c4638;
        }
    }
    ctx->pc = 0x1C4604u;
    // 0x1c4604: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c4604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c4608: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1c4608u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1c460c: 0x24429540  addiu       $v0, $v0, -0x6AC0
    ctx->pc = 0x1c460cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939968));
    // 0x1c4610: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1c4610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c4614: 0x2c0182d  daddu       $v1, $s6, $zero
    ctx->pc = 0x1c4614u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1c4618:
    // 0x1c4618: 0xdc820000  ld          $v0, 0x0($a0)
    ctx->pc = 0x1c4618u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c461c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C461Cu;
    {
        const bool branch_taken_0x1c461c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c461c) {
            ctx->pc = 0x1C4638u;
            goto label_1c4638;
        }
    }
    ctx->pc = 0x1C4624u;
    // 0x1c4624: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1c4624u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c4628: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1c4628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1c462c: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x1c462cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1c4630: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1C4630u;
    {
        const bool branch_taken_0x1c4630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4630u;
        // 0x1c4634: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4630) {
            ctx->pc = 0x1C4618u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c4618;
        }
    }
    ctx->pc = 0x1C4638u;
label_1c4638:
    // 0x1c4638: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c4638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c463c: 0x24429d40  addiu       $v0, $v0, -0x62C0
    ctx->pc = 0x1c463cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942016));
    // 0x1c4640: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1c4640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1c4644: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1c4644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1c4648: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x1c4648u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1c464c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1c464cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c4650: 0x92c50000  lbu         $a1, 0x0($s6)
    ctx->pc = 0x1c4650u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1c4654: 0x45082a  slt         $at, $v0, $a1
    ctx->pc = 0x1c4654u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1c4658: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x1C4658u;
    {
        const bool branch_taken_0x1c4658 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4658) {
            ctx->pc = 0x1C4698u;
            goto label_1c4698;
        }
    }
    ctx->pc = 0x1C4660u;
    // 0x1c4660: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c4660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c4664: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x1c4664u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1c4668: 0x24429540  addiu       $v0, $v0, -0x6AC0
    ctx->pc = 0x1c4668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939968));
    // 0x1c466c: 0x2541821  addu        $v1, $s2, $s4
    ctx->pc = 0x1c466cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x1c4670: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x1c4670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1c4674: 0x0  nop
    ctx->pc = 0x1c4674u;
    // NOP
label_1c4678:
    // 0x1c4678: 0xdc820000  ld          $v0, 0x0($a0)
    ctx->pc = 0x1c4678u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c467c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C467Cu;
    {
        const bool branch_taken_0x1c467c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c467c) {
            ctx->pc = 0x1C4698u;
            goto label_1c4698;
        }
    }
    ctx->pc = 0x1C4684u;
    // 0x1c4684: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1c4684u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c4688: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1c4688u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1c468c: 0x45082a  slt         $at, $v0, $a1
    ctx->pc = 0x1c468cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1c4690: 0x1420fff9  bnez        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1C4690u;
    {
        const bool branch_taken_0x1c4690 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4690u;
        // 0x1c4694: 0x2484fff8  addiu       $a0, $a0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4690) {
            ctx->pc = 0x1C4678u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c4678;
        }
    }
    ctx->pc = 0x1C4698u;
label_1c4698:
    // 0x1c4698: 0xa2c50000  sb          $a1, 0x0($s6)
    ctx->pc = 0x1c4698u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1c469c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1c469cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c46a0: 0xc07126c  jal         func_1C49B0
    ctx->pc = 0x1C46A0u;
    SET_GPR_U32(ctx, 31, 0x1C46A8u);
    ctx->pc = 0x1C46A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C46A0u;
    // 0x1c46a4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C49B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C49B0u, 0x1C46A0u, 0x1C46A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C46A8u;
label_1c46a8:
    // 0x1c46a8: 0x92260000  lbu         $a2, 0x0($s1)
    ctx->pc = 0x1c46a8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1c46ac: 0x92230004  lbu         $v1, 0x4($s1)
    ctx->pc = 0x1c46acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1c46b0: 0xc3082a  slt         $at, $a2, $v1
    ctx->pc = 0x1c46b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c46b4: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1C46B4u;
    {
        const bool branch_taken_0x1c46b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C46B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C46B4u;
        // 0x1c46b8: 0x26250004  addiu       $a1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c46b4) {
            ctx->pc = 0x1C46F0u;
            goto label_1c46f0;
        }
    }
    ctx->pc = 0x1C46BCu;
    // 0x1c46bc: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c46bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c46c0: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x1c46c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x1c46c4: 0x24639540  addiu       $v1, $v1, -0x6AC0
    ctx->pc = 0x1c46c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939968));
    // 0x1c46c8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1c46c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c46cc: 0x0  nop
    ctx->pc = 0x1c46ccu;
    // NOP
label_1c46d0:
    // 0x1c46d0: 0xdc830000  ld          $v1, 0x0($a0)
    ctx->pc = 0x1c46d0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c46d4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C46D4u;
    {
        const bool branch_taken_0x1c46d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c46d4) {
            ctx->pc = 0x1C46F0u;
            goto label_1c46f0;
        }
    }
    ctx->pc = 0x1C46DCu;
    // 0x1c46dc: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x1c46dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c46e0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1c46e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1c46e4: 0xc3182a  slt         $v1, $a2, $v1
    ctx->pc = 0x1c46e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c46e8: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1C46E8u;
    {
        const bool branch_taken_0x1c46e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C46ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C46E8u;
        // 0x1c46ec: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c46e8) {
            ctx->pc = 0x1C46D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c46d0;
        }
    }
    ctx->pc = 0x1C46F0u;
label_1c46f0:
    // 0x1c46f0: 0xa2260000  sb          $a2, 0x0($s1)
    ctx->pc = 0x1c46f0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x1c46f4: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x1c46f4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c46f8: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x1c46f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1c46fc: 0x66082a  slt         $at, $v1, $a2
    ctx->pc = 0x1c46fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1c4700: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1C4700u;
    {
        const bool branch_taken_0x1c4700 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4700) {
            ctx->pc = 0x1C4738u;
            goto label_1c4738;
        }
    }
    ctx->pc = 0x1C4708u;
    // 0x1c4708: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c4708u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c470c: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x1c470cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x1c4710: 0x24639540  addiu       $v1, $v1, -0x6AC0
    ctx->pc = 0x1c4710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939968));
    // 0x1c4714: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1c4714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c4718:
    // 0x1c4718: 0xdc830000  ld          $v1, 0x0($a0)
    ctx->pc = 0x1c4718u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c471c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C471Cu;
    {
        const bool branch_taken_0x1c471c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c471c) {
            ctx->pc = 0x1C4738u;
            goto label_1c4738;
        }
    }
    ctx->pc = 0x1C4724u;
    // 0x1c4724: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x1c4724u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1c4728: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x1c4728u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x1c472c: 0x66082a  slt         $at, $v1, $a2
    ctx->pc = 0x1c472cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1c4730: 0x1420fff9  bnez        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1C4730u;
    {
        const bool branch_taken_0x1c4730 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4730u;
        // 0x1c4734: 0x2484fff8  addiu       $a0, $a0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4730) {
            ctx->pc = 0x1C4718u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c4718;
        }
    }
    ctx->pc = 0x1C4738u;
label_1c4738:
    // 0x1c4738: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1c4738u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1c473c: 0x2aa30100  slti        $v1, $s5, 0x100
    ctx->pc = 0x1c473cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1c4740: 0xa0a60000  sb          $a2, 0x0($a1)
    ctx->pc = 0x1c4740u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x1c4744: 0x1460ff70  bnez        $v1, . + 4 + (-0x90 << 2)
    ctx->pc = 0x1C4744u;
    {
        const bool branch_taken_0x1c4744 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4744u;
        // 0x1c4748: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4744) {
            ctx->pc = 0x1C4508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c4508;
        }
    }
    ctx->pc = 0x1C474Cu;
    // 0x1c474c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1c474cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c4750: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1c4750u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c4754: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1c4754u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c4758: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1c4758u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c475c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c475cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c4760: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c4760u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c4764: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c4764u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c4768: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c4768u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c476c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c476cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c4770: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C4774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4770u;
        // 0x1c4774: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4778u;
    // 0x1c4778: 0x0  nop
    ctx->pc = 0x1c4778u;
    // NOP
    // 0x1c477c: 0x0  nop
    ctx->pc = 0x1c477cu;
    // NOP
    ctx->pc = 0x1c4780u;
}
