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

// Function: sub_00173000
// Address: 0x173000 - 0x173118
void sub_00173000_0x173000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00173000_0x173000");
#endif

    switch (ctx->pc) {
        case 0x173038u: goto label_173038;
        case 0x1730d0u: goto label_1730d0;
        case 0x1730fcu: goto label_1730fc;
        case 0x173104u: goto label_173104;
        default: break;
    }

    ctx->pc = 0x173000u;

    // 0x173000: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x173004: 0x3c080037  lui         $t0, 0x37
    ctx->pc = 0x173004u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)55 << 16));
    // 0x173008: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x173008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x17300c: 0x25037bf8  addiu       $v1, $t0, 0x7BF8
    ctx->pc = 0x17300cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 31736));
    // 0x173010: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x173010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x173014: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x173014u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173018: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x173018u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17301c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x17301cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173020: 0x80620004  lb          $v0, 0x4($v1)
    ctx->pc = 0x173020u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x377BFCu));
    // 0x173024: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x173024u;
    {
        const bool branch_taken_0x173024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x173028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173024u;
        // 0x173028: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173024) {
            ctx->pc = 0x17305Cu;
            goto label_17305c;
        }
    }
    ctx->pc = 0x17302Cu;
    // 0x17302c: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x17302cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x173030: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x173030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x173034: 0x0  nop
    ctx->pc = 0x173034u;
    // NOP
label_173038:
    // 0x173038: 0x28820040  slti        $v0, $a0, 0x40
    ctx->pc = 0x173038u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x17303c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x17303Cu;
    {
        const bool branch_taken_0x17303c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x173040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17303Cu;
        // 0x173040: 0x24630030  addiu       $v1, $v1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17303c) {
            ctx->pc = 0x17305Cu;
            goto label_17305c;
        }
    }
    ctx->pc = 0x173044u;
    // 0x173044: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x173044u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x173048: 0x0  nop
    ctx->pc = 0x173048u;
    // NOP
    // 0x17304c: 0x0  nop
    ctx->pc = 0x17304cu;
    // NOP
    // 0x173050: 0x0  nop
    ctx->pc = 0x173050u;
    // NOP
    // 0x173054: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x173054u;
    {
        const bool branch_taken_0x173054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x173054) {
            ctx->pc = 0x173058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x173054u;
            // 0x173058: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x173038u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_173038;
        }
    }
    ctx->pc = 0x17305Cu;
label_17305c:
    // 0x17305c: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x17305cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x173060: 0x1083001c  beq         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x173060u;
    {
        const bool branch_taken_0x173060 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x173064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173060u;
        // 0x173064: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173060) {
            ctx->pc = 0x1730D4u;
            goto label_1730d4;
        }
    }
    ctx->pc = 0x173068u;
    // 0x173068: 0x48040  sll         $s0, $a0, 1
    ctx->pc = 0x173068u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x17306c: 0x25037bf8  addiu       $v1, $t0, 0x7BF8
    ctx->pc = 0x17306cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 31736));
    // 0x173070: 0x2048021  addu        $s0, $s0, $a0
    ctx->pc = 0x173070u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x173074: 0x24e4000f  addiu       $a0, $a3, 0xF
    ctx->pc = 0x173074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 15));
    // 0x173078: 0x28e20000  slti        $v0, $a3, 0x0
    ctx->pc = 0x173078u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x17307c: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x17307cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x173080: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x173080u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x173084: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x173084u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x173088: 0x82380b  movn        $a3, $a0, $v0
    ctx->pc = 0x173088u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 4));
    // 0x17308c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17308cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x173090: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x173090u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x173094: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x173094u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x173098: 0x24637bc0  addiu       $v1, $v1, 0x7BC0
    ctx->pc = 0x173098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31680));
    // 0x17309c: 0x24a5e538  addiu       $a1, $a1, -0x1AC8
    ctx->pc = 0x17309cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960440));
    // 0x1730a0: 0x73903  sra         $a3, $a3, 4
    ctx->pc = 0x1730a0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 4));
    // 0x1730a4: 0x24c62e40  addiu       $a2, $a2, 0x2E40
    ctx->pc = 0x1730a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11840));
    // 0x1730a8: 0xa2020004  sb          $v0, 0x4($s0)
    ctx->pc = 0x1730a8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x1730ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1730acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1730b0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x1730b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x1730b4: 0xa2090005  sb          $t1, 0x5($s0)
    ctx->pc = 0x1730b4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 9));
    // 0x1730b8: 0xae050008  sw          $a1, 0x8($s0)
    ctx->pc = 0x1730b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 5));
    // 0x1730bc: 0xae0a000c  sw          $t2, 0xC($s0)
    ctx->pc = 0x1730bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 10));
    // 0x1730c0: 0xae070010  sw          $a3, 0x10($s0)
    ctx->pc = 0x1730c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 7));
    // 0x1730c4: 0xae060028  sw          $a2, 0x28($s0)
    ctx->pc = 0x1730c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 6));
    // 0x1730c8: 0xc05ccc4  jal         func_173310
    ctx->pc = 0x1730C8u;
    SET_GPR_U32(ctx, 31, 0x1730D0u);
    ctx->pc = 0x1730CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1730C8u;
    // 0x1730cc: 0xae10002c  sw          $s0, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173310u, 0x1730C8u, 0x1730D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1730D0u;
label_1730d0:
    // 0x1730d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1730d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1730d4:
    // 0x1730d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1730d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1730d8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1730d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1730dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1730DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1730E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1730DCu;
        // 0x1730e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1730DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1730E4u;
    // 0x1730e4: 0x0  nop
    ctx->pc = 0x1730e4u;
    // NOP
    // 0x1730e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1730e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1730ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1730ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1730f0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1730f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1730f4: 0xc05c5f6  jal         func_1717D8
    ctx->pc = 0x1730F4u;
    SET_GPR_U32(ctx, 31, 0x1730FCu);
    ctx->pc = 0x1730F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1730F4u;
    // 0x1730f8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x1730F4u, 0x1730FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1730FCu;
label_1730fc:
    // 0x1730fc: 0xc05cc46  jal         func_173118
    ctx->pc = 0x1730FCu;
    SET_GPR_U32(ctx, 31, 0x173104u);
    ctx->pc = 0x173100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1730FCu;
    // 0x173100: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173118u, 0x1730FCu, 0x173104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173104u;
label_173104:
    // 0x173104: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x173104u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173108: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x173108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x17310c: 0x805c5fc  j           func_1717F0
    ctx->pc = 0x17310Cu;
    ctx->pc = 0x173110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17310Cu;
    // 0x173110: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717F0u;
    sub_001717F0_0x1717f0(rdram, ctx, runtime); return;
    ctx->pc = 0x173114u;
    // 0x173114: 0x0  nop
    ctx->pc = 0x173114u;
    // NOP
    ctx->pc = 0x173118u;
}
