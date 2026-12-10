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

// Function: sub_001A4230
// Address: 0x1a4230 - 0x1a42f0
void sub_001A4230_0x1a4230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A4230_0x1a4230");
#endif

    switch (ctx->pc) {
        case 0x1a425cu: goto label_1a425c;
        case 0x1a4270u: goto label_1a4270;
        case 0x1a4278u: goto label_1a4278;
        case 0x1a4280u: goto label_1a4280;
        case 0x1a42a4u: goto label_1a42a4;
        default: break;
    }

    ctx->pc = 0x1a4230u;

    // 0x1a4230: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a4230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a4234: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a4234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a4238: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1a4238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1a423c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a423cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a4240: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a4240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a4244: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1a4244u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4248: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a4248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a424c: 0x8c910000  lw          $s1, 0x0($a0)
    ctx->pc = 0x1a424cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a4250: 0x904422b2  lbu         $a0, 0x22B2($v0)
    ctx->pc = 0x1a4250u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x3922B2u));
    // 0x1a4254: 0xc053d08  jal         func_14F420
    ctx->pc = 0x1A4254u;
    SET_GPR_U32(ctx, 31, 0x1A425Cu);
    ctx->pc = 0x1A4258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4254u;
    // 0x1a4258: 0x8e450048  lw          $a1, 0x48($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x1A4254u, 0x1A425Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A425Cu;
label_1a425c:
    // 0x1a425c: 0x8e450044  lw          $a1, 0x44($s2)
    ctx->pc = 0x1a425cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x1a4260: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a4260u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4264: 0x8e460048  lw          $a2, 0x48($s2)
    ctx->pc = 0x1a4264u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
    // 0x1a4268: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1A4268u;
    SET_GPR_U32(ctx, 31, 0x1A4270u);
    ctx->pc = 0x1A426Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4268u;
    // 0x1a426c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1A4268u, 0x1A4270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4270u;
label_1a4270:
    // 0x1a4270: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1A4270u;
    SET_GPR_U32(ctx, 31, 0x1A4278u);
    ctx->pc = 0x1A4274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4270u;
    // 0x1a4274: 0x8e440044  lw          $a0, 0x44($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1A4270u, 0x1A4278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4278u;
label_1a4278:
    // 0x1a4278: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x1A4278u;
    SET_GPR_U32(ctx, 31, 0x1A4280u);
    ctx->pc = 0x1A427Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4278u;
    // 0x1a427c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x1A4278u, 0x1A4280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4280u;
label_1a4280:
    // 0x1a4280: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1a4280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a4284: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1a4284u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a4288: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A4288u;
    {
        const bool branch_taken_0x1a4288 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A428Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4288u;
        // 0x1a428c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4288) {
            ctx->pc = 0x1A42D0u;
            goto label_1a42d0;
        }
    }
    ctx->pc = 0x1A4290u;
    // 0x1a4290: 0x112880  sll         $a1, $s1, 2
    ctx->pc = 0x1a4290u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1a4294: 0x27839bd0  addiu       $v1, $gp, -0x6430
    ctx->pc = 0x1a4294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941648));
    // 0x1a4298: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a4298u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a429c: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x1a429cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1a42a0: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1a42a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1a42a4:
    // 0x1a42a4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1a42a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a42a8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1a42a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1a42ac: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1a42acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1a42b0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1a42b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a42b4: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x1a42b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x1a42b8: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1a42b8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1a42bc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1a42bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a42c0: 0xe3182a  slt         $v1, $a3, $v1
    ctx->pc = 0x1a42c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a42c4: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1A42C4u;
    {
        const bool branch_taken_0x1a42c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A42C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A42C4u;
        // 0x1a42c8: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a42c4) {
            ctx->pc = 0x1A42A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a42a4;
        }
    }
    ctx->pc = 0x1A42CCu;
    // 0x1a42cc: 0x0  nop
    ctx->pc = 0x1a42ccu;
    // NOP
label_1a42d0:
    // 0x1a42d0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1a42d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a42d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a42d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a42d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a42d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a42dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a42dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a42e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A42E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A42E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A42E0u;
        // 0x1a42e4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A42E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A42E8u;
    // 0x1a42e8: 0x0  nop
    ctx->pc = 0x1a42e8u;
    // NOP
    // 0x1a42ec: 0x0  nop
    ctx->pc = 0x1a42ecu;
    // NOP
    ctx->pc = 0x1a42f0u;
}
