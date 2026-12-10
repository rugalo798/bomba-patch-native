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

// Function: sub_00174378
// Address: 0x174378 - 0x174418
void sub_00174378_0x174378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174378_0x174378");
#endif

    switch (ctx->pc) {
        case 0x174378u: goto label_174378;
        case 0x17437cu: goto label_17437c;
        case 0x174380u: goto label_174380;
        case 0x174384u: goto label_174384;
        case 0x174388u: goto label_174388;
        case 0x17438cu: goto label_17438c;
        case 0x174390u: goto label_174390;
        case 0x174394u: goto label_174394;
        case 0x174398u: goto label_174398;
        case 0x17439cu: goto label_17439c;
        case 0x1743a0u: goto label_1743a0;
        case 0x1743a4u: goto label_1743a4;
        case 0x1743a8u: goto label_1743a8;
        case 0x1743acu: goto label_1743ac;
        case 0x1743b0u: goto label_1743b0;
        case 0x1743b4u: goto label_1743b4;
        case 0x1743b8u: goto label_1743b8;
        case 0x1743bcu: goto label_1743bc;
        case 0x1743c0u: goto label_1743c0;
        case 0x1743c4u: goto label_1743c4;
        case 0x1743c8u: goto label_1743c8;
        case 0x1743ccu: goto label_1743cc;
        case 0x1743d0u: goto label_1743d0;
        case 0x1743d4u: goto label_1743d4;
        case 0x1743d8u: goto label_1743d8;
        case 0x1743dcu: goto label_1743dc;
        case 0x1743e0u: goto label_1743e0;
        case 0x1743e4u: goto label_1743e4;
        case 0x1743e8u: goto label_1743e8;
        case 0x1743ecu: goto label_1743ec;
        case 0x1743f0u: goto label_1743f0;
        case 0x1743f4u: goto label_1743f4;
        case 0x1743f8u: goto label_1743f8;
        case 0x1743fcu: goto label_1743fc;
        case 0x174400u: goto label_174400;
        case 0x174404u: goto label_174404;
        case 0x174408u: goto label_174408;
        case 0x17440cu: goto label_17440c;
        case 0x174410u: goto label_174410;
        case 0x174414u: goto label_174414;
        default: break;
    }

    ctx->pc = 0x174378u;

label_174378:
    // 0x174378: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x174378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_17437c:
    // 0x17437c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x17437cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_174380:
    // 0x174380: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x174380u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_174384:
    // 0x174384: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x174384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_174388:
    // 0x174388: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
label_17438c:
    if (ctx->pc == 0x17438Cu) {
        ctx->pc = 0x17438Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174388u;
        // 0x17438c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174390u;
        goto label_174390;
    }
    ctx->pc = 0x174388u;
    {
        const bool branch_taken_0x174388 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x17438Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174388u;
        // 0x17438c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174388) {
            ctx->pc = 0x1743B0u;
            goto label_1743b0;
        }
    }
    ctx->pc = 0x174390u;
label_174390:
    // 0x174390: 0x0  nop
    ctx->pc = 0x174390u;
    // NOP
label_174394:
    // 0x174394: 0x0  nop
    ctx->pc = 0x174394u;
    // NOP
label_174398:
    // 0x174398: 0x0  nop
    ctx->pc = 0x174398u;
    // NOP
label_17439c:
    // 0x17439c: 0x0  nop
    ctx->pc = 0x17439cu;
    // NOP
label_1743a0:
    // 0x1743a0: 0x0  nop
    ctx->pc = 0x1743a0u;
    // NOP
label_1743a4:
    // 0x1743a4: 0x1000fffa  b           . + 4 + (-0x6 << 2)
label_1743a8:
    if (ctx->pc == 0x1743A8u) {
        ctx->pc = 0x1743ACu;
        goto label_1743ac;
    }
    ctx->pc = 0x1743A4u;
    {
        const bool branch_taken_0x1743a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1743a4) {
            ctx->pc = 0x174390u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_174390;
        }
    }
    ctx->pc = 0x1743ACu;
label_1743ac:
    // 0x1743ac: 0x0  nop
    ctx->pc = 0x1743acu;
    // NOP
label_1743b0:
    // 0x1743b0: 0xc05c5f6  jal         func_1717D8
label_1743b4:
    if (ctx->pc == 0x1743B4u) {
        ctx->pc = 0x1743B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1743B0u;
        // 0x1743b4: 0x8e110000  lw          $s1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1743B8u;
        goto label_1743b8;
    }
    ctx->pc = 0x1743B0u;
    SET_GPR_U32(ctx, 31, 0x1743B8u);
    ctx->pc = 0x1743B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1743B0u;
    // 0x1743b4: 0x8e110000  lw          $s1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x1743B0u, 0x1743B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1743B8u;
label_1743b8:
    // 0x1743b8: 0x5a200012  blezl       $s1, . + 4 + (0x12 << 2)
label_1743bc:
    if (ctx->pc == 0x1743BCu) {
        ctx->pc = 0x1743BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1743B8u;
        // 0x1743bc: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1743C0u;
        goto label_1743c0;
    }
    ctx->pc = 0x1743B8u;
    {
        const bool branch_taken_0x1743b8 = (GPR_S64(ctx, 17) <= 0);
        if (branch_taken_0x1743b8) {
            ctx->pc = 0x1743BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1743B8u;
            // 0x1743bc: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x174404u;
            goto label_174404;
        }
    }
    ctx->pc = 0x1743C0u;
label_1743c0:
    // 0x1743c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1743c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1743c4:
    // 0x1743c4: 0x0  nop
    ctx->pc = 0x1743c4u;
    // NOP
label_1743c8:
    // 0x1743c8: 0x24b00010  addiu       $s0, $a1, 0x10
    ctx->pc = 0x1743c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
label_1743cc:
    // 0x1743cc: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x1743ccu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_1743d0:
    // 0x1743d0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_1743d4:
    if (ctx->pc == 0x1743D4u) {
        ctx->pc = 0x1743D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1743D0u;
        // 0x1743d4: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1743D8u;
        goto label_1743d8;
    }
    ctx->pc = 0x1743D0u;
    {
        const bool branch_taken_0x1743d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1743d0) {
            ctx->pc = 0x1743D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1743D0u;
            // 0x1743d4: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1743F8u;
            goto label_1743f8;
        }
    }
    ctx->pc = 0x1743D8u;
label_1743d8:
    // 0x1743d8: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x1743d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_1743dc:
    // 0x1743dc: 0x24a60018  addiu       $a2, $a1, 0x18
    ctx->pc = 0x1743dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
label_1743e0:
    // 0x1743e0: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x1743e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_1743e4:
    // 0x1743e4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1743e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1743e8:
    // 0x1743e8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1743e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1743ec:
    // 0x1743ec: 0x40f809  jalr        $v0
label_1743f0:
    if (ctx->pc == 0x1743F0u) {
        ctx->pc = 0x1743F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1743ECu;
        // 0x1743f0: 0x80a50011  lb          $a1, 0x11($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1743F4u;
        goto label_1743f4;
    }
    ctx->pc = 0x1743ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1743F4u);
        ctx->pc = 0x1743F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1743ECu;
        // 0x1743f0: 0x80a50011  lb          $a1, 0x11($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 17)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1743ECu, 0x1743F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1743F4u;
label_1743f4:
    // 0x1743f4: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x1743f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_1743f8:
    // 0x1743f8: 0x1620fff3  bnez        $s1, . + 4 + (-0xD << 2)
label_1743fc:
    if (ctx->pc == 0x1743FCu) {
        ctx->pc = 0x1743FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1743F8u;
        // 0x1743fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174400u;
        goto label_174400;
    }
    ctx->pc = 0x1743F8u;
    {
        const bool branch_taken_0x1743f8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1743FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1743F8u;
        // 0x1743fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1743f8) {
            ctx->pc = 0x1743C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1743c8;
        }
    }
    ctx->pc = 0x174400u;
label_174400:
    // 0x174400: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x174400u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_174404:
    // 0x174404: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x174404u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_174408:
    // 0x174408: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x174408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_17440c:
    // 0x17440c: 0x805c5fc  j           func_1717F0
label_174410:
    if (ctx->pc == 0x174410u) {
        ctx->pc = 0x174410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17440Cu;
        // 0x174410: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174414u;
        goto label_174414;
    }
    ctx->pc = 0x17440Cu;
    ctx->pc = 0x174410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17440Cu;
    // 0x174410: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717F0u;
    sub_001717F0_0x1717f0(rdram, ctx, runtime); return;
    ctx->pc = 0x174414u;
label_174414:
    // 0x174414: 0x0  nop
    ctx->pc = 0x174414u;
    // NOP
    ctx->pc = 0x174418u;
}
