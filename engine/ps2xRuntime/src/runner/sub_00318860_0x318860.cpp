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

// Function: sub_00318860
// Address: 0x318860 - 0x3189c0
void sub_00318860_0x318860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00318860_0x318860");
#endif

    switch (ctx->pc) {
        case 0x318898u: goto label_318898;
        case 0x3188acu: goto label_3188ac;
        case 0x3188b4u: goto label_3188b4;
        case 0x3188c8u: goto label_3188c8;
        case 0x318900u: goto label_318900;
        case 0x31891cu: goto label_31891c;
        case 0x318924u: goto label_318924;
        case 0x318938u: goto label_318938;
        case 0x318968u: goto label_318968;
        case 0x318998u: goto label_318998;
        case 0x3189a0u: goto label_3189a0;
        default: break;
    }

    ctx->pc = 0x318860u;

    // 0x318860: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x318860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x318864: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x318864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x318868: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x318868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x31886c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x31886cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x318870: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x318870u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x318874: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x318874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x318878: 0x26840128  addiu       $a0, $s4, 0x128
    ctx->pc = 0x318878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 296));
    // 0x31887c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31887cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x318880: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x318880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x318884: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x318884u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x318888: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x318888u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31888c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x31888cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x318890: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x318890u;
    SET_GPR_U32(ctx, 31, 0x318898u);
    ctx->pc = 0x318894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318890u;
    // 0x318894: 0x24060e00  addiu       $a2, $zero, 0xE00 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x318890u, 0x318898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318898u;
label_318898:
    // 0x318898: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x318898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x31889c: 0x52220003  beql        $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31889Cu;
    {
        const bool branch_taken_0x31889c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x31889c) {
            ctx->pc = 0x3188A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31889Cu;
            // 0x3188a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3188ACu;
            goto label_3188ac;
        }
    }
    ctx->pc = 0x3188A4u;
    // 0x3188a4: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x3188A4u;
    {
        const bool branch_taken_0x3188a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3188A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3188A4u;
        // 0x3188a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3188a4) {
            ctx->pc = 0x3189A0u;
            goto label_3189a0;
        }
    }
    ctx->pc = 0x3188ACu;
label_3188ac:
    // 0x3188ac: 0xc0c280c  jal         func_30A030
    ctx->pc = 0x3188ACu;
    SET_GPR_U32(ctx, 31, 0x3188B4u);
    ctx->pc = 0x30A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A030u, 0x3188ACu, 0x3188B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3188B4u;
label_3188b4:
    // 0x3188b4: 0x5040003a  beql        $v0, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x3188B4u;
    {
        const bool branch_taken_0x3188b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3188b4) {
            ctx->pc = 0x3188B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3188B4u;
            // 0x3188b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3189A0u;
            goto label_3189a0;
        }
    }
    ctx->pc = 0x3188BCu;
    // 0x3188bc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3188bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3188c0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3188c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3188c4: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x3188c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3188c8:
    // 0x3188c8: 0x8e840ffc  lw          $a0, 0xFFC($s4)
    ctx->pc = 0x3188c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4092)));
    // 0x3188cc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x3188ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x3188d0: 0x24422380  addiu       $v0, $v0, 0x2380
    ctx->pc = 0x3188d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9088));
    // 0x3188d4: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x3188d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x3188d8: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x3188d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3188dc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x3188dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x3188e0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x3188e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3188e4: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x3188e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x3188e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3188e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3188ec: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x3188ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x3188f0: 0x94500046  lhu         $s0, 0x46($v0)
    ctx->pc = 0x3188f0u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 70)));
    // 0x3188f4: 0x56000009  bnel        $s0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x3188F4u;
    {
        const bool branch_taken_0x3188f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x3188f4) {
            ctx->pc = 0x3188F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3188F4u;
            // 0x3188f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31891Cu;
            goto label_31891c;
        }
    }
    ctx->pc = 0x3188FCu;
    // 0x3188fc: 0x0  nop
    ctx->pc = 0x3188fcu;
    // NOP
label_318900:
    // 0x318900: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x318900u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x318904: 0x2a620020  slti        $v0, $s3, 0x20
    ctx->pc = 0x318904u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x318908: 0x26520348  addiu       $s2, $s2, 0x348
    ctx->pc = 0x318908u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 840));
    // 0x31890c: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x31890Cu;
    {
        const bool branch_taken_0x31890c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x318910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31890Cu;
        // 0x318910: 0x26310070  addiu       $s1, $s1, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31890c) {
            ctx->pc = 0x3188C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3188c8;
        }
    }
    ctx->pc = 0x318914u;
    // 0x318914: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x318914u;
    {
        const bool branch_taken_0x318914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x318918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318914u;
        // 0x318918: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318914) {
            ctx->pc = 0x3189A0u;
            goto label_3189a0;
        }
    }
    ctx->pc = 0x31891Cu;
label_31891c:
    // 0x31891c: 0xc086504  jal         func_219410
    ctx->pc = 0x31891Cu;
    SET_GPR_U32(ctx, 31, 0x318924u);
    ctx->pc = 0x318920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31891Cu;
    // 0x318920: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219410u, 0x31891Cu, 0x318924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318924u;
label_318924:
    // 0x318924: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x318924u;
    {
        const bool branch_taken_0x318924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x318924) {
            ctx->pc = 0x318900u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_318900;
        }
    }
    ctx->pc = 0x31892Cu;
    // 0x31892c: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x31892cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x318930: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x318930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x318934: 0x24639260  addiu       $v1, $v1, -0x6DA0
    ctx->pc = 0x318934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939232));
label_318938:
    // 0x318938: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x318938u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x31893c: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x31893Cu;
    {
        const bool branch_taken_0x31893c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x31893c) {
            ctx->pc = 0x318968u;
            goto label_318968;
        }
    }
    ctx->pc = 0x318944u;
    // 0x318944: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x318944u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x318948: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x318948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x31894c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x31894cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x318950: 0x24429260  addiu       $v0, $v0, -0x6DA0
    ctx->pc = 0x318950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939232));
    // 0x318954: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x318954u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x318958: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x318958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x31895c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x31895cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x318960: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x318960u;
    {
        const bool branch_taken_0x318960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x318964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318960u;
        // 0x318964: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318960) {
            ctx->pc = 0x318980u;
            goto label_318980;
        }
    }
    ctx->pc = 0x318968u;
label_318968:
    // 0x318968: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x318968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x31896c: 0x2c820024  sltiu       $v0, $a0, 0x24
    ctx->pc = 0x31896cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)36) ? 1 : 0);
    // 0x318970: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x318970u;
    {
        const bool branch_taken_0x318970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x318974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318970u;
        // 0x318974: 0x24630074  addiu       $v1, $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 116));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318970) {
            ctx->pc = 0x318938u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_318938;
        }
    }
    ctx->pc = 0x318978u;
    // 0x318978: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x318978u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31897c: 0x0  nop
    ctx->pc = 0x31897cu;
    // NOP
label_318980:
    // 0x318980: 0x1040ffdf  beqz        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x318980u;
    {
        const bool branch_taken_0x318980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x318980) {
            ctx->pc = 0x318900u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_318900;
        }
    }
    ctx->pc = 0x318988u;
    // 0x318988: 0x24450004  addiu       $a1, $v0, 0x4
    ctx->pc = 0x318988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x31898c: 0x26240128  addiu       $a0, $s1, 0x128
    ctx->pc = 0x31898cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 296));
    // 0x318990: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x318990u;
    SET_GPR_U32(ctx, 31, 0x318998u);
    ctx->pc = 0x318994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318990u;
    // 0x318994: 0x24060070  addiu       $a2, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x318990u, 0x318998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318998u;
label_318998:
    // 0x318998: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x318998u;
    {
        const bool branch_taken_0x318998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x318998) {
            ctx->pc = 0x318900u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_318900;
        }
    }
    ctx->pc = 0x3189A0u;
label_3189a0:
    // 0x3189a0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x3189a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3189a4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3189a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3189a8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3189a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3189ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3189acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3189b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3189b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3189b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3189b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3189b8: 0x3e00008  jr          $ra
    ctx->pc = 0x3189B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3189BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3189B8u;
        // 0x3189bc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3189B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3189C0u;
}
