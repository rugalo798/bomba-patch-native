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

// Function: sub_00174750
// Address: 0x174750 - 0x174848
void sub_00174750_0x174750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174750_0x174750");
#endif

    switch (ctx->pc) {
        case 0x174790u: goto label_174790;
        case 0x1747d0u: goto label_1747d0;
        case 0x174804u: goto label_174804;
        case 0x174818u: goto label_174818;
        case 0x174820u: goto label_174820;
        default: break;
    }

    ctx->pc = 0x174750u;

    // 0x174750: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x174750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x174754: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x174754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x174758: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x174758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x17475c: 0x245089f0  addiu       $s0, $v0, -0x7610
    ctx->pc = 0x17475cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937072));
    // 0x174760: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x174760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x174764: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x174764u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174768: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x174768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x17476c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x17476cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174770: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x174770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x174774: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x174774u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174778: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x174778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x17477c: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x17477cu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x3789F0u));
    // 0x174780: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x174780u;
    {
        const bool branch_taken_0x174780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x174784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174780u;
        // 0x174784: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174780) {
            ctx->pc = 0x1747B4u;
            goto label_1747b4;
        }
    }
    ctx->pc = 0x174788u;
    // 0x174788: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x174788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17478c: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x17478cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_174790:
    // 0x174790: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x174790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x174794: 0x24a50014  addiu       $a1, $a1, 0x14
    ctx->pc = 0x174794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
    // 0x174798: 0x28820020  slti        $v0, $a0, 0x20
    ctx->pc = 0x174798u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x17479c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x17479Cu;
    {
        const bool branch_taken_0x17479c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1747A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17479Cu;
        // 0x1747a0: 0x24630014  addiu       $v1, $v1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17479c) {
            ctx->pc = 0x1747B4u;
            goto label_1747b4;
        }
    }
    ctx->pc = 0x1747A4u;
    // 0x1747a4: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x1747a4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1747a8: 0x0  nop
    ctx->pc = 0x1747a8u;
    // NOP
    // 0x1747ac: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1747ACu;
    {
        const bool branch_taken_0x1747ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1747B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1747ACu;
        // 0x1747b0: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1747ac) {
            ctx->pc = 0x174790u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_174790;
        }
    }
    ctx->pc = 0x1747B4u;
label_1747b4:
    // 0x1747b4: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1747b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1747b8: 0x1083001c  beq         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1747B8u;
    {
        const bool branch_taken_0x1747b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1747BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1747B8u;
        // 0x1747bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1747b8) {
            ctx->pc = 0x17482Cu;
            goto label_17482c;
        }
    }
    ctx->pc = 0x1747C0u;
    // 0x1747c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1747c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1747c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1747c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1747c8: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1747C8u;
    SET_GPR_U32(ctx, 31, 0x1747D0u);
    ctx->pc = 0x1747CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1747C8u;
    // 0x1747cc: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1747C8u, 0x1747D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1747D0u;
label_1747d0:
    // 0x1747d0: 0xae130004  sw          $s3, 0x4($s0)
    ctx->pc = 0x1747d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
    // 0x1747d4: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x1747d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
    // 0x1747d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1747d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1747dc: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x1747dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
    // 0x1747e0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1747e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1747e4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1747e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1747e8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1747e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1747ec: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1747ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1747f0: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x1747f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x1747f4: 0xafb20004  sw          $s2, 0x4($sp)
    ctx->pc = 0x1747f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
    // 0x1747f8: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x1747f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x1747fc: 0xc05a70a  jal         func_169C28
    ctx->pc = 0x1747FCu;
    SET_GPR_U32(ctx, 31, 0x174804u);
    ctx->pc = 0x174800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1747FCu;
    // 0x174800: 0xafb0000c  sw          $s0, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169C28u, 0x1747FCu, 0x174804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174804u;
label_174804:
    // 0x174804: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x174804u;
    {
        const bool branch_taken_0x174804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x174808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174804u;
        // 0x174808: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174804) {
            ctx->pc = 0x174820u;
            goto label_174820;
        }
    }
    ctx->pc = 0x17480Cu;
    // 0x17480c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x17480cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x174810: 0xc057124  jal         func_15C490
    ctx->pc = 0x174810u;
    SET_GPR_U32(ctx, 31, 0x174818u);
    ctx->pc = 0x174814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174810u;
    // 0x174814: 0x2484e7b0  addiu       $a0, $a0, -0x1850 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x174810u, 0x174818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174818u;
label_174818:
    // 0x174818: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x174818u;
    {
        const bool branch_taken_0x174818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17481Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174818u;
        // 0x17481c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174818) {
            ctx->pc = 0x17482Cu;
            goto label_17482c;
        }
    }
    ctx->pc = 0x174820u;
label_174820:
    // 0x174820: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x174820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x174824: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x174824u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174828: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x174828u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
label_17482c:
    // 0x17482c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x17482cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x174830: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x174830u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x174834: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x174834u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x174838: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x174838u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x17483c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x17483cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x174840: 0x3e00008  jr          $ra
    ctx->pc = 0x174840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174840u;
        // 0x174844: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174848u;
}
