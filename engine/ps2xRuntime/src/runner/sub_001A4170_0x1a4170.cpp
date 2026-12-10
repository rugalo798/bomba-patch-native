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

// Function: sub_001A4170
// Address: 0x1a4170 - 0x1a4230
void sub_001A4170_0x1a4170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A4170_0x1a4170");
#endif

    switch (ctx->pc) {
        case 0x1a419cu: goto label_1a419c;
        case 0x1a41b0u: goto label_1a41b0;
        case 0x1a41b8u: goto label_1a41b8;
        case 0x1a41c0u: goto label_1a41c0;
        case 0x1a41e8u: goto label_1a41e8;
        default: break;
    }

    ctx->pc = 0x1a4170u;

    // 0x1a4170: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a4170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a4174: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a4174u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a4178: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1a4178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1a417c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a417cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a4180: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a4180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a4184: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1a4184u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4188: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a4188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a418c: 0x8c910000  lw          $s1, 0x0($a0)
    ctx->pc = 0x1a418cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a4190: 0x904422b2  lbu         $a0, 0x22B2($v0)
    ctx->pc = 0x1a4190u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x3922B2u));
    // 0x1a4194: 0xc053d08  jal         func_14F420
    ctx->pc = 0x1A4194u;
    SET_GPR_U32(ctx, 31, 0x1A419Cu);
    ctx->pc = 0x1A4198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4194u;
    // 0x1a4198: 0x8e450048  lw          $a1, 0x48($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x1A4194u, 0x1A419Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A419Cu;
label_1a419c:
    // 0x1a419c: 0x8e450044  lw          $a1, 0x44($s2)
    ctx->pc = 0x1a419cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x1a41a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a41a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a41a4: 0x8e460048  lw          $a2, 0x48($s2)
    ctx->pc = 0x1a41a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
    // 0x1a41a8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1A41A8u;
    SET_GPR_U32(ctx, 31, 0x1A41B0u);
    ctx->pc = 0x1A41ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A41A8u;
    // 0x1a41ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1A41A8u, 0x1A41B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A41B0u;
label_1a41b0:
    // 0x1a41b0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1A41B0u;
    SET_GPR_U32(ctx, 31, 0x1A41B8u);
    ctx->pc = 0x1A41B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A41B0u;
    // 0x1a41b4: 0x8e440044  lw          $a0, 0x44($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1A41B0u, 0x1A41B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A41B8u;
label_1a41b8:
    // 0x1a41b8: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x1A41B8u;
    SET_GPR_U32(ctx, 31, 0x1A41C0u);
    ctx->pc = 0x1A41BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A41B8u;
    // 0x1a41bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x1A41B8u, 0x1A41C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A41C0u;
label_1a41c0:
    // 0x1a41c0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1a41c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a41c4: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1a41c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a41c8: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A41C8u;
    {
        const bool branch_taken_0x1a41c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A41CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A41C8u;
        // 0x1a41cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a41c8) {
            ctx->pc = 0x1A4210u;
            goto label_1a4210;
        }
    }
    ctx->pc = 0x1A41D0u;
    // 0x1a41d0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a41d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a41d4: 0x112880  sll         $a1, $s1, 2
    ctx->pc = 0x1a41d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1a41d8: 0x24631780  addiu       $v1, $v1, 0x1780
    ctx->pc = 0x1a41d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6016));
    // 0x1a41dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a41dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a41e0: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x1a41e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1a41e4: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1a41e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1a41e8:
    // 0x1a41e8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1a41e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a41ec: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1a41ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1a41f0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1a41f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1a41f4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1a41f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a41f8: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x1a41f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x1a41fc: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1a41fcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1a4200: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1a4200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a4204: 0xe3182a  slt         $v1, $a3, $v1
    ctx->pc = 0x1a4204u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a4208: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1A4208u;
    {
        const bool branch_taken_0x1a4208 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A420Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4208u;
        // 0x1a420c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4208) {
            ctx->pc = 0x1A41E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a41e8;
        }
    }
    ctx->pc = 0x1A4210u;
label_1a4210:
    // 0x1a4210: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1a4210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a4214: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a4214u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a4218: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a4218u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a421c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a421cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a4220: 0x3e00008  jr          $ra
    ctx->pc = 0x1A4220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A4224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4220u;
        // 0x1a4224: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A4228u;
    // 0x1a4228: 0x0  nop
    ctx->pc = 0x1a4228u;
    // NOP
    // 0x1a422c: 0x0  nop
    ctx->pc = 0x1a422cu;
    // NOP
    ctx->pc = 0x1a4230u;
}
