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

// Function: sub_0030C2A0
// Address: 0x30c2a0 - 0x30c590
void sub_0030C2A0_0x30c2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030C2A0_0x30c2a0");
#endif

    switch (ctx->pc) {
        case 0x30c2ccu: goto label_30c2cc;
        case 0x30c2d4u: goto label_30c2d4;
        case 0x30c300u: goto label_30c300;
        case 0x30c328u: goto label_30c328;
        case 0x30c338u: goto label_30c338;
        case 0x30c350u: goto label_30c350;
        case 0x30c358u: goto label_30c358;
        case 0x30c380u: goto label_30c380;
        case 0x30c388u: goto label_30c388;
        case 0x30c394u: goto label_30c394;
        case 0x30c3a0u: goto label_30c3a0;
        case 0x30c3b0u: goto label_30c3b0;
        case 0x30c3d8u: goto label_30c3d8;
        case 0x30c3f4u: goto label_30c3f4;
        case 0x30c3fcu: goto label_30c3fc;
        case 0x30c474u: goto label_30c474;
        case 0x30c480u: goto label_30c480;
        case 0x30c490u: goto label_30c490;
        case 0x30c4b0u: goto label_30c4b0;
        case 0x30c4b8u: goto label_30c4b8;
        case 0x30c4f8u: goto label_30c4f8;
        case 0x30c528u: goto label_30c528;
        case 0x30c540u: goto label_30c540;
        case 0x30c560u: goto label_30c560;
        default: break;
    }

    ctx->pc = 0x30c2a0u;

    // 0x30c2a0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x30c2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x30c2a4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x30c2a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x30c2a8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x30c2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x30c2ac: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x30c2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x30c2b0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x30c2b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x30c2b4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x30c2b4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30c2b8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x30c2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x30c2bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x30c2bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x30c2c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30c2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x30c2c4: 0xc0c230c  jal         func_308C30
    ctx->pc = 0x30C2C4u;
    SET_GPR_U32(ctx, 31, 0x30C2CCu);
    ctx->pc = 0x30C2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C2C4u;
    // 0x30c2c8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x308C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x308C30u, 0x30C2C4u, 0x30C2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C2CCu;
label_30c2cc:
    // 0x30c2cc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x30c2ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30c2d0: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x30c2d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_30c2d4:
    // 0x30c2d4: 0x131100  sll         $v0, $s3, 4
    ctx->pc = 0x30c2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x30c2d8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x30c2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x30c2dc: 0x532823  subu        $a1, $v0, $s3
    ctx->pc = 0x30c2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x30c2e0: 0x24632380  addiu       $v1, $v1, 0x2380
    ctx->pc = 0x30c2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9088));
    // 0x30c2e4: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x30c2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x30c2e8: 0x131280  sll         $v0, $s3, 10
    ctx->pc = 0x30c2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 10));
    // 0x30c2ec: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x30c2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x30c2f0: 0x2a28021  addu        $s0, $s5, $v0
    ctx->pc = 0x30c2f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x30c2f4: 0x41200  sll         $v0, $a0, 8
    ctx->pc = 0x30c2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x30c2f8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x30c2f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30c2fc: 0x62b021  addu        $s6, $v1, $v0
    ctx->pc = 0x30c2fcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30c300:
    // 0x30c300: 0x121100  sll         $v0, $s2, 4
    ctx->pc = 0x30c300u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x30c304: 0x521823  subu        $v1, $v0, $s2
    ctx->pc = 0x30c304u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x30c308: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x30c308u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30c30c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x30c30cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x30c310: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30c310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30c314: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x30c314u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x30c318: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x30c318u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x30c31c: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x30c31cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x30c320: 0x94430046  lhu         $v1, 0x46($v0)
    ctx->pc = 0x30c320u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 70)));
    // 0x30c324: 0x0  nop
    ctx->pc = 0x30c324u;
    // NOP
label_30c328:
    // 0x30c328: 0x948200c4  lhu         $v0, 0xC4($a0)
    ctx->pc = 0x30c328u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x30c32c: 0x10430062  beq         $v0, $v1, . + 4 + (0x62 << 2)
    ctx->pc = 0x30C32Cu;
    {
        const bool branch_taken_0x30c32c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x30c32c) {
            ctx->pc = 0x30C4B8u;
            goto label_30c4b8;
        }
    }
    ctx->pc = 0x30C334u;
    // 0x30c334: 0x0  nop
    ctx->pc = 0x30c334u;
    // NOP
label_30c338:
    // 0x30c338: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x30c338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x30c33c: 0x28a20020  slti        $v0, $a1, 0x20
    ctx->pc = 0x30c33cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30c340: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x30c340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x30c344: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x30C344u;
    {
        const bool branch_taken_0x30c344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30c344) {
            ctx->pc = 0x30C328u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30c328;
        }
    }
    ctx->pc = 0x30C34Cu;
    // 0x30c34c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x30c34cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30c350:
    // 0x30c350: 0x14600061  bnez        $v1, . + 4 + (0x61 << 2)
    ctx->pc = 0x30C350u;
    {
        const bool branch_taken_0x30c350 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x30c350) {
            ctx->pc = 0x30C4D8u;
            goto label_30c4d8;
        }
    }
    ctx->pc = 0x30C358u;
label_30c358:
    // 0x30c358: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x30c358u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x30c35c: 0x2a420020  slti        $v0, $s2, 0x20
    ctx->pc = 0x30c35cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30c360: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x30C360u;
    {
        const bool branch_taken_0x30c360 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30c360) {
            ctx->pc = 0x30C300u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30c300;
        }
    }
    ctx->pc = 0x30C368u;
    // 0x30c368: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x30c368u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x30c36c: 0x2a620002  slti        $v0, $s3, 0x2
    ctx->pc = 0x30c36cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x30c370: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x30C370u;
    {
        const bool branch_taken_0x30c370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30C374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C370u;
        // 0x30c374: 0x26310400  addiu       $s1, $s1, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c370) {
            ctx->pc = 0x30C2D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30c2d4;
        }
    }
    ctx->pc = 0x30C378u;
    // 0x30c378: 0xc0c1d20  jal         func_307480
    ctx->pc = 0x30C378u;
    SET_GPR_U32(ctx, 31, 0x30C380u);
    ctx->pc = 0x30C37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C378u;
    // 0x30c37c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x307480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x307480u, 0x30C378u, 0x30C380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C380u;
label_30c380:
    // 0x30c380: 0xc0c1cd0  jal         func_307340
    ctx->pc = 0x30C380u;
    SET_GPR_U32(ctx, 31, 0x30C388u);
    ctx->pc = 0x30C384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C380u;
    // 0x30c384: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x307340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x307340u, 0x30C380u, 0x30C388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C388u;
label_30c388:
    // 0x30c388: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x30c388u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30c38c: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x30c38cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30c390: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x30c390u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30c394:
    // 0x30c394: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30c394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30c398: 0xc0a1ca4  jal         func_287290
    ctx->pc = 0x30C398u;
    SET_GPR_U32(ctx, 31, 0x30C3A0u);
    ctx->pc = 0x30C39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C398u;
    // 0x30c39c: 0x2650004c  addiu       $s0, $s2, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287290u, 0x30C398u, 0x30C3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C3A0u;
label_30c3a0:
    // 0x30c3a0: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x30c3a0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x30c3a4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30c3a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30c3a8: 0xc0a1bb4  jal         func_286ED0
    ctx->pc = 0x30C3A8u;
    SET_GPR_U32(ctx, 31, 0x30C3B0u);
    ctx->pc = 0x30C3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C3A8u;
    // 0x30c3ac: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286ED0u, 0x30C3A8u, 0x30C3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C3B0u;
label_30c3b0:
    // 0x30c3b0: 0x14400059  bnez        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x30C3B0u;
    {
        const bool branch_taken_0x30c3b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30c3b0) {
            ctx->pc = 0x30C518u;
            goto label_30c518;
        }
    }
    ctx->pc = 0x30C3B8u;
    // 0x30c3b8: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x30c3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x30c3bc: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x30c3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x30c3c0: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x30c3c0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x30c3c4: 0x3a620001  xori        $v0, $s3, 0x1
    ctx->pc = 0x30c3c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
    // 0x30c3c8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x30c3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x30c3cc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x30c3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x30c3d0: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x30c3d0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x30c3d4: 0x0  nop
    ctx->pc = 0x30c3d4u;
    // NOP
label_30c3d8:
    // 0x30c3d8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x30c3d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x30c3dc: 0x2a620002  slti        $v0, $s3, 0x2
    ctx->pc = 0x30c3dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x30c3e0: 0x2652003c  addiu       $s2, $s2, 0x3C
    ctx->pc = 0x30c3e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 60));
    // 0x30c3e4: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x30C3E4u;
    {
        const bool branch_taken_0x30c3e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30C3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C3E4u;
        // 0x30c3e8: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c3e4) {
            ctx->pc = 0x30C394u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30c394;
        }
    }
    ctx->pc = 0x30C3ECu;
    // 0x30c3ec: 0xc0c1bec  jal         func_306FB0
    ctx->pc = 0x30C3ECu;
    SET_GPR_U32(ctx, 31, 0x30C3F4u);
    ctx->pc = 0x30C3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C3ECu;
    // 0x30c3f0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x306FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x306FB0u, 0x30C3ECu, 0x30C3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C3F4u;
label_30c3f4:
    // 0x30c3f4: 0xc0c3028  jal         func_30C0A0
    ctx->pc = 0x30C3F4u;
    SET_GPR_U32(ctx, 31, 0x30C3FCu);
    ctx->pc = 0x30C3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C3F4u;
    // 0x30c3f8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30C0A0u, 0x30C3F4u, 0x30C3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C3FCu;
label_30c3fc:
    // 0x30c3fc: 0x8ea30028  lw          $v1, 0x28($s5)
    ctx->pc = 0x30c3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 40)));
    // 0x30c400: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x30c400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x30c404: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x30C404u;
    {
        const bool branch_taken_0x30c404 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30c404) {
            ctx->pc = 0x30C474u;
            goto label_30c474;
        }
    }
    ctx->pc = 0x30C40Cu;
    // 0x30c40c: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x30c40cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x30c410: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x30C410u;
    {
        const bool branch_taken_0x30c410 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30c410) {
            ctx->pc = 0x30C474u;
            goto label_30c474;
        }
    }
    ctx->pc = 0x30C418u;
    // 0x30c418: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x30c418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x30c41c: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x30C41Cu;
    {
        const bool branch_taken_0x30c41c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30c41c) {
            ctx->pc = 0x30C474u;
            goto label_30c474;
        }
    }
    ctx->pc = 0x30C424u;
    // 0x30c424: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x30c424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x30c428: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x30C428u;
    {
        const bool branch_taken_0x30c428 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30c428) {
            ctx->pc = 0x30C474u;
            goto label_30c474;
        }
    }
    ctx->pc = 0x30C430u;
    // 0x30c430: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x30c430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x30c434: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x30C434u;
    {
        const bool branch_taken_0x30c434 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30c434) {
            ctx->pc = 0x30C474u;
            goto label_30c474;
        }
    }
    ctx->pc = 0x30C43Cu;
    // 0x30c43c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x30c43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x30c440: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x30C440u;
    {
        const bool branch_taken_0x30c440 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30c440) {
            ctx->pc = 0x30C474u;
            goto label_30c474;
        }
    }
    ctx->pc = 0x30C448u;
    // 0x30c448: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x30c448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x30c44c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x30C44Cu;
    {
        const bool branch_taken_0x30c44c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30c44c) {
            ctx->pc = 0x30C474u;
            goto label_30c474;
        }
    }
    ctx->pc = 0x30C454u;
    // 0x30c454: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x30c454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x30c458: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x30C458u;
    {
        const bool branch_taken_0x30c458 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30c458) {
            ctx->pc = 0x30C474u;
            goto label_30c474;
        }
    }
    ctx->pc = 0x30C460u;
    // 0x30c460: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x30c460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x30c464: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x30C464u;
    {
        const bool branch_taken_0x30c464 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30c464) {
            ctx->pc = 0x30C474u;
            goto label_30c474;
        }
    }
    ctx->pc = 0x30C46Cu;
    // 0x30c46c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x30C46Cu;
    {
        const bool branch_taken_0x30c46c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x30c46c) {
            ctx->pc = 0x30C4A8u;
            goto label_30c4a8;
        }
    }
    ctx->pc = 0x30C474u;
label_30c474:
    // 0x30c474: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x30c474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30c478: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x30c478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30c47c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30c47cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30c480:
    // 0x30c480: 0x92a3000d  lbu         $v1, 0xD($s5)
    ctx->pc = 0x30c480u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 13)));
    // 0x30c484: 0x10600034  beqz        $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x30C484u;
    {
        const bool branch_taken_0x30c484 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x30c484) {
            ctx->pc = 0x30C558u;
            goto label_30c558;
        }
    }
    ctx->pc = 0x30C48Cu;
    // 0x30c48c: 0x0  nop
    ctx->pc = 0x30c48cu;
    // NOP
label_30c490:
    // 0x30c490: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x30c490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x30c494: 0x28a30002  slti        $v1, $a1, 0x2
    ctx->pc = 0x30c494u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x30c498: 0x2484003c  addiu       $a0, $a0, 0x3C
    ctx->pc = 0x30c498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
    // 0x30c49c: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x30C49Cu;
    {
        const bool branch_taken_0x30c49c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x30c49c) {
            ctx->pc = 0x30C480u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30c480;
        }
    }
    ctx->pc = 0x30C4A4u;
    // 0x30c4a4: 0x0  nop
    ctx->pc = 0x30c4a4u;
    // NOP
label_30c4a8:
    // 0x30c4a8: 0xc0c1e90  jal         func_307A40
    ctx->pc = 0x30C4A8u;
    SET_GPR_U32(ctx, 31, 0x30C4B0u);
    ctx->pc = 0x30C4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C4A8u;
    // 0x30c4ac: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x307A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x307A40u, 0x30C4A8u, 0x30C4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C4B0u;
label_30c4b0:
    // 0x30c4b0: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x30C4B0u;
    {
        const bool branch_taken_0x30c4b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C4B0u;
        // 0x30c4b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c4b0) {
            ctx->pc = 0x30C560u;
            goto label_30c560;
        }
    }
    ctx->pc = 0x30C4B8u;
label_30c4b8:
    // 0x30c4b8: 0x1060ff9f  beqz        $v1, . + 4 + (-0x61 << 2)
    ctx->pc = 0x30C4B8u;
    {
        const bool branch_taken_0x30c4b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x30c4b8) {
            ctx->pc = 0x30C338u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30c338;
        }
    }
    ctx->pc = 0x30C4C0u;
    // 0x30c4c0: 0x51140  sll         $v0, $a1, 5
    ctx->pc = 0x30c4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x30c4c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x30c4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30c4c8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x30c4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x30c4cc: 0x1000ffa0  b           . + 4 + (-0x60 << 2)
    ctx->pc = 0x30C4CCu;
    {
        const bool branch_taken_0x30c4cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C4CCu;
        // 0x30c4d0: 0x245400c4  addiu       $s4, $v0, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c4cc) {
            ctx->pc = 0x30C350u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30c350;
        }
    }
    ctx->pc = 0x30C4D4u;
    // 0x30c4d4: 0x0  nop
    ctx->pc = 0x30c4d4u;
    // NOP
label_30c4d8:
    // 0x30c4d8: 0x8e83001c  lw          $v1, 0x1C($s4)
    ctx->pc = 0x30c4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x30c4dc: 0x3c02ff7f  lui         $v0, 0xFF7F
    ctx->pc = 0x30c4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65407 << 16));
    // 0x30c4e0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30c4e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x30c4e4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30c4e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x30c4e8: 0xae82001c  sw          $v0, 0x1C($s4)
    ctx->pc = 0x30c4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 2));
    // 0x30c4ec: 0x96840000  lhu         $a0, 0x0($s4)
    ctx->pc = 0x30c4ecu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x30c4f0: 0xc086504  jal         func_219410
    ctx->pc = 0x30C4F0u;
    SET_GPR_U32(ctx, 31, 0x30C4F8u);
    ctx->pc = 0x30C4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C4F0u;
    // 0x30c4f4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219410u, 0x30C4F0u, 0x30C4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C4F8u;
label_30c4f8:
    // 0x30c4f8: 0x1040ff97  beqz        $v0, . + 4 + (-0x69 << 2)
    ctx->pc = 0x30C4F8u;
    {
        const bool branch_taken_0x30c4f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30c4f8) {
            ctx->pc = 0x30C358u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30c358;
        }
    }
    ctx->pc = 0x30C500u;
    // 0x30c500: 0x8e83001c  lw          $v1, 0x1C($s4)
    ctx->pc = 0x30c500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x30c504: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x30c504u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x30c508: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x30c508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x30c50c: 0x1000ff92  b           . + 4 + (-0x6E << 2)
    ctx->pc = 0x30C50Cu;
    {
        const bool branch_taken_0x30c50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C50Cu;
        // 0x30c510: 0xae82001c  sw          $v0, 0x1C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c50c) {
            ctx->pc = 0x30C358u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30c358;
        }
    }
    ctx->pc = 0x30C514u;
    // 0x30c514: 0x0  nop
    ctx->pc = 0x30c514u;
    // NOP
label_30c518:
    // 0x30c518: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30c518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30c51c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x30c51cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30c520: 0xc0a1b5c  jal         func_286D70
    ctx->pc = 0x30C520u;
    SET_GPR_U32(ctx, 31, 0x30C528u);
    ctx->pc = 0x30C524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C520u;
    // 0x30c524: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286D70u, 0x30C520u, 0x30C528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C528u;
label_30c528:
    // 0x30c528: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x30c528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x30c52c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x30c52cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30c530: 0xa4620008  sh          $v0, 0x8($v1)
    ctx->pc = 0x30c530u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x30c534: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30c534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30c538: 0xc0a1b5c  jal         func_286D70
    ctx->pc = 0x30C538u;
    SET_GPR_U32(ctx, 31, 0x30C540u);
    ctx->pc = 0x30C53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C538u;
    // 0x30c53c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286D70u, 0x30C538u, 0x30C540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C540u;
label_30c540:
    // 0x30c540: 0x3a630001  xori        $v1, $s3, 0x1
    ctx->pc = 0x30c540u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
    // 0x30c544: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x30c544u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x30c548: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x30c548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x30c54c: 0x1000ffa2  b           . + 4 + (-0x5E << 2)
    ctx->pc = 0x30C54Cu;
    {
        const bool branch_taken_0x30c54c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C54Cu;
        // 0x30c550: 0xa4620008  sh          $v0, 0x8($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c54c) {
            ctx->pc = 0x30C3D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30c3d8;
        }
    }
    ctx->pc = 0x30C554u;
    // 0x30c554: 0x0  nop
    ctx->pc = 0x30c554u;
    // NOP
label_30c558:
    // 0x30c558: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x30C558u;
    {
        const bool branch_taken_0x30c558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C558u;
        // 0x30c55c: 0xa0820059  sb          $v0, 0x59($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 89), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c558) {
            ctx->pc = 0x30C490u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30c490;
        }
    }
    ctx->pc = 0x30C560u;
label_30c560:
    // 0x30c560: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x30c560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x30c564: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x30c564u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x30c568: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x30c568u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x30c56c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x30c56cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x30c570: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x30c570u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30c574: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30c574u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30c578: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30c578u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30c57c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30c57cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30c580: 0x3e00008  jr          $ra
    ctx->pc = 0x30C580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30C584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C580u;
        // 0x30c584: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30C588u;
    // 0x30c588: 0x0  nop
    ctx->pc = 0x30c588u;
    // NOP
    // 0x30c58c: 0x0  nop
    ctx->pc = 0x30c58cu;
    // NOP
    ctx->pc = 0x30c590u;
}
