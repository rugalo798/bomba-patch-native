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

// Function: sub_001702B0
// Address: 0x1702b0 - 0x170390
void sub_001702B0_0x1702b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001702B0_0x1702b0");
#endif

    switch (ctx->pc) {
        case 0x1702ecu: goto label_1702ec;
        case 0x170324u: goto label_170324;
        case 0x170370u: goto label_170370;
        default: break;
    }

    ctx->pc = 0x1702b0u;

    // 0x1702b0: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x1702b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x1702b4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1702b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1702b8: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x1702b8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x370318u));
    // 0x1702bc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1702bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1702c0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1702c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1702c4: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1702C4u;
    {
        const bool branch_taken_0x1702c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x1702C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1702C4u;
        // 0x1702c8: 0xffbf0018  sd          $ra, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1702c4) {
            ctx->pc = 0x1702DCu;
            goto label_1702dc;
        }
    }
    ctx->pc = 0x1702CCu;
    // 0x1702cc: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x1702ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x1702d0: 0x8c430310  lw          $v1, 0x310($v0)
    ctx->pc = 0x1702d0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x370310u));
    // 0x1702d4: 0x1860002a  blez        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x1702D4u;
    {
        const bool branch_taken_0x1702d4 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x1702D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1702D4u;
        // 0x1702d8: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1702d4) {
            ctx->pc = 0x170380u;
            goto label_170380;
        }
    }
    ctx->pc = 0x1702DCu;
label_1702dc:
    // 0x1702dc: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1702dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1702e0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1702e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1702e4: 0xc05962c  jal         func_1658B0
    ctx->pc = 0x1702E4u;
    SET_GPR_U32(ctx, 31, 0x1702ECu);
    ctx->pc = 0x1702E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1702E4u;
    // 0x1702e8: 0x2484dff8  addiu       $a0, $a0, -0x2008 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1658B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1658B0u, 0x1702E4u, 0x1702ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1702ECu;
label_1702ec:
    // 0x1702ec: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x1702ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x1702f0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1702f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1702f4: 0x27a50004  addiu       $a1, $sp, 0x4
    ctx->pc = 0x1702f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1702f8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1702f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1702fc: 0x27a70008  addiu       $a3, $sp, 0x8
    ctx->pc = 0x1702fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x170300: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x170300u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x170304: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x170304u;
    {
        const bool branch_taken_0x170304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x170308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170304u;
        // 0x170308: 0x24700358  addiu       $s0, $v1, 0x358 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170304) {
            ctx->pc = 0x170318u;
            goto label_170318;
        }
    }
    ctx->pc = 0x17030Cu;
    // 0x17030c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x17030Cu;
    {
        const bool branch_taken_0x17030c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x170310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17030Cu;
        // 0x170310: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17030c) {
            ctx->pc = 0x17031Cu;
            goto label_17031c;
        }
    }
    ctx->pc = 0x170314u;
    // 0x170314: 0x0  nop
    ctx->pc = 0x170314u;
    // NOP
label_170318:
    // 0x170318: 0x3402bb80  ori         $v0, $zero, 0xBB80
    ctx->pc = 0x170318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48000);
label_17031c:
    // 0x17031c: 0xc05a70a  jal         func_169C28
    ctx->pc = 0x17031Cu;
    SET_GPR_U32(ctx, 31, 0x170324u);
    ctx->pc = 0x170320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17031Cu;
    // 0x170320: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169C28u, 0x17031Cu, 0x170324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170324u;
label_170324:
    // 0x170324: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x170324u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x170328: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x170328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x17032c: 0x24840350  addiu       $a0, $a0, 0x350
    ctx->pc = 0x17032cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 848));
    // 0x170330: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x170330u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x170334: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x170334u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x170338: 0x644821  addu        $t1, $v1, $a0
    ctx->pc = 0x170338u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17033c: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x17033cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x170340: 0xa43021  addu        $a2, $a1, $a0
    ctx->pc = 0x170340u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x170344: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x170344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x170348: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x170348u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17034c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17034cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x170350: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x170350u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x170354: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x170354u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x170358: 0xac600344  sw          $zero, 0x344($v1)
    ctx->pc = 0x170358u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x370344u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x370344u, _value); } while (0);
    // 0x17035c: 0x14450004  bne         $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x17035Cu;
    {
        const bool branch_taken_0x17035c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x170360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17035Cu;
        // 0x170360: 0xac800348  sw          $zero, 0x348($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 840), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17035c) {
            ctx->pc = 0x170370u;
            goto label_170370;
        }
    }
    ctx->pc = 0x170364u;
    // 0x170364: 0xad070004  sw          $a3, 0x4($t0)
    ctx->pc = 0x170364u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 7));
    // 0x170368: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x170368u;
    {
        const bool branch_taken_0x170368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17036Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170368u;
        // 0x17036c: 0xad070000  sw          $a3, 0x0($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170368) {
            ctx->pc = 0x17037Cu;
            goto label_17037c;
        }
    }
    ctx->pc = 0x170370u;
label_170370:
    // 0x170370: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x170370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x170374: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x170374u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x170378: 0xad200000  sw          $zero, 0x0($t1)
    ctx->pc = 0x170378u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 0));
label_17037c:
    // 0x17037c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x17037cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_170380:
    // 0x170380: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x170380u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x170384: 0x3e00008  jr          $ra
    ctx->pc = 0x170384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170384u;
        // 0x170388: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17038Cu;
    // 0x17038c: 0x0  nop
    ctx->pc = 0x17038cu;
    // NOP
    ctx->pc = 0x170390u;
}
