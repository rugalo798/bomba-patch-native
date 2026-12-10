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

// Function: sub_00256570
// Address: 0x256570 - 0x2566e0
void sub_00256570_0x256570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00256570_0x256570");
#endif

    switch (ctx->pc) {
        case 0x2565f8u: goto label_2565f8;
        case 0x25660cu: goto label_25660c;
        case 0x256650u: goto label_256650;
        case 0x256698u: goto label_256698;
        case 0x2566b8u: goto label_2566b8;
        case 0x2566c4u: goto label_2566c4;
        default: break;
    }

    ctx->pc = 0x256570u;

    // 0x256570: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x256570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x256574: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x256574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x256578: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x256578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25657c: 0x8f839f00  lw          $v1, -0x6100($gp)
    ctx->pc = 0x25657cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942464)));
    // 0x256580: 0x10600053  beqz        $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x256580u;
    {
        const bool branch_taken_0x256580 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x256580) {
            ctx->pc = 0x2566D0u;
            goto label_2566d0;
        }
    }
    ctx->pc = 0x256588u;
    // 0x256588: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x256588u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25658c: 0x8c64cd28  lw          $a0, -0x32D8($v1)
    ctx->pc = 0x25658cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CD28u));
    // 0x256590: 0x1080004f  beqz        $a0, . + 4 + (0x4F << 2)
    ctx->pc = 0x256590u;
    {
        const bool branch_taken_0x256590 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x256590) {
            ctx->pc = 0x2566D0u;
            goto label_2566d0;
        }
    }
    ctx->pc = 0x256598u;
    // 0x256598: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x256598u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25659c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25659cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2565a0: 0x8468cd44  lh          $t0, -0x32BC($v1)
    ctx->pc = 0x2565a0u;
    SET_GPR_S32(ctx, 8, (int16_t)FAST_READ16(0x56CD44u));
    // 0x2565a4: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x2565a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2565a8: 0x8447cd46  lh          $a3, -0x32BA($v0)
    ctx->pc = 0x2565a8u;
    SET_GPR_S32(ctx, 7, (int16_t)FAST_READ16(0x56CD46u));
    // 0x2565ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2565acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2565b0: 0x44880800  mtc1        $t0, $f1
    ctx->pc = 0x2565b0u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2565b4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2565b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2565b8: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x2565b8u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2565bc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2565bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2565c0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2565c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2565c4: 0x8463cd4c  lh          $v1, -0x32B4($v1)
    ctx->pc = 0x2565c4u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CD4Cu));
    // 0x2565c8: 0x8442cd4e  lh          $v0, -0x32B2($v0)
    ctx->pc = 0x2565c8u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56CD4Eu));
    // 0x2565cc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2565ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2565d0: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x2565d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x2565d4: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x2565d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x2565d8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2565d8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2565dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2565dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2565e0: 0x0  nop
    ctx->pc = 0x2565e0u;
    // NOP
    // 0x2565e4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2565e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2565e8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2565e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2565ec: 0xe7a10028  swc1        $f1, 0x28($sp)
    ctx->pc = 0x2565ecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x2565f0: 0xc0536cc  jal         func_14DB30
    ctx->pc = 0x2565F0u;
    SET_GPR_U32(ctx, 31, 0x2565F8u);
    ctx->pc = 0x2565F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2565F0u;
    // 0x2565f4: 0xe7a0002c  swc1        $f0, 0x2C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DB30u, 0x2565F0u, 0x2565F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2565F8u;
label_2565f8:
    // 0x2565f8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2565f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2565fc: 0x8463cd4e  lh          $v1, -0x32B2($v1)
    ctx->pc = 0x2565fcu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CD4Eu));
    // 0x256600: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x256600u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x256604: 0x1020002a  beqz        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x256604u;
    {
        const bool branch_taken_0x256604 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x256608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256604u;
        // 0x256608: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256604) {
            ctx->pc = 0x2566B0u;
            goto label_2566b0;
        }
    }
    ctx->pc = 0x25660Cu;
label_25660c:
    // 0x25660c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x25660cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x256610: 0x8466cd4c  lh          $a2, -0x32B4($v1)
    ctx->pc = 0x256610u;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x56CD4Cu));
    // 0x256614: 0xd02818  mult        $a1, $a2, $s0
    ctx->pc = 0x256614u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x256618: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x256618u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25661c: 0x8c64cd28  lw          $a0, -0x32D8($v1)
    ctx->pc = 0x25661cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CD28u));
    // 0x256620: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x256620u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x256624: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x256624u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x256628: 0x8463cd4a  lh          $v1, -0x32B6($v1)
    ctx->pc = 0x256628u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CD4Au));
    // 0x25662c: 0x203082a  slt         $at, $s0, $v1
    ctx->pc = 0x25662cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x256630: 0x10200021  beqz        $at, . + 4 + (0x21 << 2)
    ctx->pc = 0x256630u;
    {
        const bool branch_taken_0x256630 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x256634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256630u;
        // 0x256634: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256630) {
            ctx->pc = 0x2566B8u;
            goto label_2566b8;
        }
    }
    ctx->pc = 0x256638u;
    // 0x256638: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x256638u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x25663c: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x25663Cu;
    {
        const bool branch_taken_0x25663c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x256640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25663Cu;
        // 0x256640: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25663c) {
            ctx->pc = 0x256698u;
            goto label_256698;
        }
    }
    ctx->pc = 0x256644u;
    // 0x256644: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x256644u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x256648: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x256648u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25664c: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x25664cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
label_256650:
    // 0x256650: 0x84a6cd48  lh          $a2, -0x32B8($a1)
    ctx->pc = 0x256650u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4294954312)));
    // 0x256654: 0x106302a  slt         $a2, $t0, $a2
    ctx->pc = 0x256654u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x256658: 0x14c00007  bnez        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x256658u;
    {
        const bool branch_taken_0x256658 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x256658) {
            ctx->pc = 0x256678u;
            goto label_256678;
        }
    }
    ctx->pc = 0x256660u;
    // 0x256660: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x256660u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x256664: 0xa0800001  sb          $zero, 0x1($a0)
    ctx->pc = 0x256664u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x256668: 0xa0800002  sb          $zero, 0x2($a0)
    ctx->pc = 0x256668u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x25666c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x25666Cu;
    {
        const bool branch_taken_0x25666c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25666Cu;
        // 0x256670: 0xa0800003  sb          $zero, 0x3($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25666c) {
            ctx->pc = 0x256680u;
            goto label_256680;
        }
    }
    ctx->pc = 0x256674u;
    // 0x256674: 0x0  nop
    ctx->pc = 0x256674u;
    // NOP
label_256678:
    // 0x256678: 0xa0870003  sb          $a3, 0x3($a0)
    ctx->pc = 0x256678u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 7));
    // 0x25667c: 0x0  nop
    ctx->pc = 0x25667cu;
    // NOP
label_256680:
    // 0x256680: 0x8466cd4c  lh          $a2, -0x32B4($v1)
    ctx->pc = 0x256680u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294954316)));
    // 0x256684: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x256684u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x256688: 0x106302a  slt         $a2, $t0, $a2
    ctx->pc = 0x256688u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x25668c: 0x14c0fff0  bnez        $a2, . + 4 + (-0x10 << 2)
    ctx->pc = 0x25668Cu;
    {
        const bool branch_taken_0x25668c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x256690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25668Cu;
        // 0x256690: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25668c) {
            ctx->pc = 0x256650u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256650;
        }
    }
    ctx->pc = 0x256694u;
    // 0x256694: 0x0  nop
    ctx->pc = 0x256694u;
    // NOP
label_256698:
    // 0x256698: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x256698u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25669c: 0x8463cd4e  lh          $v1, -0x32B2($v1)
    ctx->pc = 0x25669cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CD4Eu));
    // 0x2566a0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2566a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2566a4: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x2566a4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2566a8: 0x1460ffd8  bnez        $v1, . + 4 + (-0x28 << 2)
    ctx->pc = 0x2566A8u;
    {
        const bool branch_taken_0x2566a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2566a8) {
            ctx->pc = 0x25660Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25660c;
        }
    }
    ctx->pc = 0x2566B0u;
label_2566b0:
    // 0x2566b0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2566B0u;
    {
        const bool branch_taken_0x2566b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2566B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2566B0u;
        // 0x2566b4: 0xaf809f00  sw          $zero, -0x6100($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942464), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2566b0) {
            ctx->pc = 0x2566D0u;
            goto label_2566d0;
        }
    }
    ctx->pc = 0x2566B8u;
label_2566b8:
    // 0x2566b8: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x2566b8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2566bc: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2566BCu;
    SET_GPR_U32(ctx, 31, 0x2566C4u);
    ctx->pc = 0x2566C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2566BCu;
    // 0x2566c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2566BCu, 0x2566C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2566C4u;
label_2566c4:
    // 0x2566c4: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x2566C4u;
    {
        const bool branch_taken_0x2566c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2566c4) {
            ctx->pc = 0x256698u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256698;
        }
    }
    ctx->pc = 0x2566CCu;
    // 0x2566cc: 0x0  nop
    ctx->pc = 0x2566ccu;
    // NOP
label_2566d0:
    // 0x2566d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2566d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2566d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2566d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2566d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2566D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2566DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2566D8u;
        // 0x2566dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2566D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2566E0u;
}
