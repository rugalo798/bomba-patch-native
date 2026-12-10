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

// Function: sub_002C41E0
// Address: 0x2c41e0 - 0x2c4340
void sub_002C41E0_0x2c41e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C41E0_0x2c41e0");
#endif

    switch (ctx->pc) {
        case 0x2c422cu: goto label_2c422c;
        case 0x2c4234u: goto label_2c4234;
        case 0x2c4244u: goto label_2c4244;
        case 0x2c424cu: goto label_2c424c;
        case 0x2c425cu: goto label_2c425c;
        case 0x2c4264u: goto label_2c4264;
        case 0x2c4278u: goto label_2c4278;
        case 0x2c4284u: goto label_2c4284;
        case 0x2c42ccu: goto label_2c42cc;
        case 0x2c42e0u: goto label_2c42e0;
        case 0x2c4328u: goto label_2c4328;
        default: break;
    }

    ctx->pc = 0x2c41e0u;

    // 0x2c41e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c41e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c41e4: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x2c41e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x2c41e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c41e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c41ec: 0x906436fc  lbu         $a0, 0x36FC($v1)
    ctx->pc = 0x2c41ecu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x9036FCu));
    // 0x2c41f0: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x2c41f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x2c41f4: 0x246336ff  addiu       $v1, $v1, 0x36FF
    ctx->pc = 0x2c41f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14079));
    // 0x2c41f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2c41f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2c41fc: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2c41fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c4200: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x2c4200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x2c4204: 0x2c610006  sltiu       $at, $v1, 0x6
    ctx->pc = 0x2c4204u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x2c4208: 0x10200047  beqz        $at, . + 4 + (0x47 << 2)
    ctx->pc = 0x2C4208u;
    {
        const bool branch_taken_0x2c4208 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c4208) {
            ctx->pc = 0x2C4328u;
            goto label_2c4328;
        }
    }
    ctx->pc = 0x2C4210u;
    // 0x2c4210: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x2c4210u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x2c4214: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2c4214u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2c4218: 0x2484b890  addiu       $a0, $a0, -0x4770
    ctx->pc = 0x2c4218u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949008));
    // 0x2c421c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2c421cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2c4220: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2c4220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c4224: 0x600008  jr          $v1
    ctx->pc = 0x2C4224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2C422Cu: goto label_2c422c;
            case 0x2C4244u: goto label_2c4244;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4224u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2C422Cu;
label_2c422c:
    // 0x2c422c: 0xc0b0514  jal         func_2C1450
    ctx->pc = 0x2C422Cu;
    SET_GPR_U32(ctx, 31, 0x2C4234u);
    ctx->pc = 0x2C4230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C422Cu;
    // 0x2c4230: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1450u, 0x2C422Cu, 0x2C4234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4234u;
label_2c4234:
    // 0x2c4234: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2C4234u;
    {
        const bool branch_taken_0x2c4234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c4234) {
            ctx->pc = 0x2C4264u;
            goto label_2c4264;
        }
    }
    ctx->pc = 0x2C423Cu;
    // 0x2c423c: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x2C423Cu;
    {
        const bool branch_taken_0x2c423c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C423Cu;
        // 0x2c4240: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c423c) {
            ctx->pc = 0x2C432Cu;
            goto label_2c432c;
        }
    }
    ctx->pc = 0x2C4244u;
label_2c4244:
    // 0x2c4244: 0xc0b0514  jal         func_2C1450
    ctx->pc = 0x2C4244u;
    SET_GPR_U32(ctx, 31, 0x2C424Cu);
    ctx->pc = 0x2C4248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4244u;
    // 0x2c4248: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1450u, 0x2C4244u, 0x2C424Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C424Cu;
label_2c424c:
    // 0x2c424c: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2C424Cu;
    {
        const bool branch_taken_0x2c424c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c424c) {
            ctx->pc = 0x2C42CCu;
            goto label_2c42cc;
        }
    }
    ctx->pc = 0x2C4254u;
    // 0x2c4254: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x2C4254u;
    {
        const bool branch_taken_0x2c4254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c4254) {
            ctx->pc = 0x2C4328u;
            goto label_2c4328;
        }
    }
    ctx->pc = 0x2C425Cu;
label_2c425c:
    // 0x2c425c: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x2C425Cu;
    {
        const bool branch_taken_0x2c425c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c425c) {
            ctx->pc = 0x2C4328u;
            goto label_2c4328;
        }
    }
    ctx->pc = 0x2C4264u;
label_2c4264:
    // 0x2c4264: 0x2404002d  addiu       $a0, $zero, 0x2D
    ctx->pc = 0x2c4264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x2c4268: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2c4268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c426c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c426cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4270: 0xc0b051c  jal         func_2C1470
    ctx->pc = 0x2C4270u;
    SET_GPR_U32(ctx, 31, 0x2C4278u);
    ctx->pc = 0x2C4274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4270u;
    // 0x2c4274: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1470u, 0x2C4270u, 0x2C4278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4278u;
label_2c4278:
    // 0x2c4278: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x2c4278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x2c427c: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x2C427Cu;
    SET_GPR_U32(ctx, 31, 0x2C4284u);
    ctx->pc = 0x2C4280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C427Cu;
    // 0x2c4280: 0x344400ff  ori         $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x2C427Cu, 0x2C4284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4284u;
label_2c4284:
    // 0x2c4284: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c4284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
    // 0x2c4288: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x2c4288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x2c428c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C428Cu;
    {
        const bool branch_taken_0x2c428c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C428Cu;
        // 0x2c4290: 0x24650034  addiu       $a1, $v1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c428c) {
            ctx->pc = 0x2C42A8u;
            goto label_2c42a8;
        }
    }
    ctx->pc = 0x2C4294u;
    // 0x2c4294: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x2c4294u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x2c4298: 0x246341e0  addiu       $v1, $v1, 0x41E0
    ctx->pc = 0x2c4298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16864));
    // 0x2c429c: 0x14640002  bne         $v1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C429Cu;
    {
        const bool branch_taken_0x2c429c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2c429c) {
            ctx->pc = 0x2C42A8u;
            goto label_2c42a8;
        }
    }
    ctx->pc = 0x2C42A4u;
    // 0x2c42a4: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x2c42a4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
label_2c42a8:
    // 0x2c42a8: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c42a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
    // 0x2c42ac: 0x24640034  addiu       $a0, $v1, 0x34
    ctx->pc = 0x2c42acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
    // 0x2c42b0: 0x8c630034  lw          $v1, 0x34($v1)
    ctx->pc = 0x2c42b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x2c42b4: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x2C42B4u;
    {
        const bool branch_taken_0x2c42b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c42b4) {
            ctx->pc = 0x2C4328u;
            goto label_2c4328;
        }
    }
    ctx->pc = 0x2C42BCu;
    // 0x2c42bc: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x2c42bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x2c42c0: 0x24634120  addiu       $v1, $v1, 0x4120
    ctx->pc = 0x2c42c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16672));
    // 0x2c42c4: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x2C42C4u;
    {
        const bool branch_taken_0x2c42c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C42C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C42C4u;
        // 0x2c42c8: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c42c4) {
            ctx->pc = 0x2C425Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c425c;
        }
    }
    ctx->pc = 0x2C42CCu;
label_2c42cc:
    // 0x2c42cc: 0x2404002d  addiu       $a0, $zero, 0x2D
    ctx->pc = 0x2c42ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x2c42d0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2c42d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c42d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c42d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c42d8: 0xc0b051c  jal         func_2C1470
    ctx->pc = 0x2C42D8u;
    SET_GPR_U32(ctx, 31, 0x2C42E0u);
    ctx->pc = 0x2C42DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C42D8u;
    // 0x2c42dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1470u, 0x2C42D8u, 0x2C42E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C42E0u;
label_2c42e0:
    // 0x2c42e0: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c42e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
    // 0x2c42e4: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x2c42e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x2c42e8: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C42E8u;
    {
        const bool branch_taken_0x2c42e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C42ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C42E8u;
        // 0x2c42ec: 0x24650034  addiu       $a1, $v1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c42e8) {
            ctx->pc = 0x2C4304u;
            goto label_2c4304;
        }
    }
    ctx->pc = 0x2C42F0u;
    // 0x2c42f0: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x2c42f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x2c42f4: 0x246341e0  addiu       $v1, $v1, 0x41E0
    ctx->pc = 0x2c42f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16864));
    // 0x2c42f8: 0x14640002  bne         $v1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C42F8u;
    {
        const bool branch_taken_0x2c42f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2c42f8) {
            ctx->pc = 0x2C4304u;
            goto label_2c4304;
        }
    }
    ctx->pc = 0x2C4300u;
    // 0x2c4300: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x2c4300u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
label_2c4304:
    // 0x2c4304: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c4304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
    // 0x2c4308: 0x24640034  addiu       $a0, $v1, 0x34
    ctx->pc = 0x2c4308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
    // 0x2c430c: 0x8c630034  lw          $v1, 0x34($v1)
    ctx->pc = 0x2c430cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x2c4310: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C4310u;
    {
        const bool branch_taken_0x2c4310 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c4310) {
            ctx->pc = 0x2C4328u;
            goto label_2c4328;
        }
    }
    ctx->pc = 0x2C4318u;
    // 0x2c4318: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x2c4318u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x2c431c: 0x24634070  addiu       $v1, $v1, 0x4070
    ctx->pc = 0x2c431cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16496));
    // 0x2c4320: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x2C4320u;
    {
        const bool branch_taken_0x2c4320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4320u;
        // 0x2c4324: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4320) {
            ctx->pc = 0x2C425Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c425c;
        }
    }
    ctx->pc = 0x2C4328u;
label_2c4328:
    // 0x2c4328: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c4328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c432c:
    // 0x2c432c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C432Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C4330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C432Cu;
        // 0x2c4330: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C432Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C4334u;
    // 0x2c4334: 0x0  nop
    ctx->pc = 0x2c4334u;
    // NOP
    // 0x2c4338: 0x0  nop
    ctx->pc = 0x2c4338u;
    // NOP
    // 0x2c433c: 0x0  nop
    ctx->pc = 0x2c433cu;
    // NOP
    ctx->pc = 0x2c4340u;
}
