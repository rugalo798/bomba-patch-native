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

// Function: sub_0031BFE0
// Address: 0x31bfe0 - 0x31c110
void sub_0031BFE0_0x31bfe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031BFE0_0x31bfe0");
#endif

    switch (ctx->pc) {
        case 0x31c018u: goto label_31c018;
        case 0x31c020u: goto label_31c020;
        case 0x31c030u: goto label_31c030;
        case 0x31c064u: goto label_31c064;
        case 0x31c0b0u: goto label_31c0b0;
        case 0x31c0c4u: goto label_31c0c4;
        case 0x31c0e0u: goto label_31c0e0;
        case 0x31c0f4u: goto label_31c0f4;
        default: break;
    }

    ctx->pc = 0x31bfe0u;

    // 0x31bfe0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x31bfe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x31bfe4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x31bfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x31bfe8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x31bfe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x31bfec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x31bfecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x31bff0: 0x10a20034  beq         $a1, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x31BFF0u;
    {
        const bool branch_taken_0x31bff0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x31BFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BFF0u;
        // 0x31bff4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31bff0) {
            ctx->pc = 0x31C0C4u;
            goto label_31c0c4;
        }
    }
    ctx->pc = 0x31BFF8u;
    // 0x31bff8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x31bff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x31bffc: 0x10a20022  beq         $a1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x31BFFCu;
    {
        const bool branch_taken_0x31bffc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x31bffc) {
            ctx->pc = 0x31C088u;
            goto label_31c088;
        }
    }
    ctx->pc = 0x31C004u;
    // 0x31c004: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31c004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31c008: 0x50a20003  beql        $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31C008u;
    {
        const bool branch_taken_0x31c008 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x31c008) {
            ctx->pc = 0x31C00Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C008u;
            // 0x31c00c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C018u;
            goto label_31c018;
        }
    }
    ctx->pc = 0x31C010u;
    // 0x31c010: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x31C010u;
    {
        const bool branch_taken_0x31c010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C010u;
        // 0x31c014: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c010) {
            ctx->pc = 0x31C0F8u;
            goto label_31c0f8;
        }
    }
    ctx->pc = 0x31C018u;
label_31c018:
    // 0x31c018: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x31C018u;
    SET_GPR_U32(ctx, 31, 0x31C020u);
    ctx->pc = 0x31C01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C018u;
    // 0x31c01c: 0x2406005c  addiu       $a2, $zero, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x31C018u, 0x31C020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C020u;
label_31c020:
    // 0x31c020: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x31c020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31c024: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x31c024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x31c028: 0xc0c946c  jal         func_3251B0
    ctx->pc = 0x31C028u;
    SET_GPR_U32(ctx, 31, 0x31C030u);
    ctx->pc = 0x31C02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C028u;
    // 0x31c02c: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3251B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3251B0u, 0x31C028u, 0x31C030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C030u;
label_31c030:
    // 0x31c030: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x31C030u;
    {
        const bool branch_taken_0x31c030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c030) {
            ctx->pc = 0x31C034u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C030u;
            // 0x31c034: 0x3c03453c  lui         $v1, 0x453C (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17724 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C064u;
            goto label_31c064;
        }
    }
    ctx->pc = 0x31C038u;
    // 0x31c038: 0x3c03450c  lui         $v1, 0x450C
    ctx->pc = 0x31c038u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17676 << 16));
    // 0x31c03c: 0x3c024488  lui         $v0, 0x4488
    ctx->pc = 0x31c03cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17544 << 16));
    // 0x31c040: 0x34633000  ori         $v1, $v1, 0x3000
    ctx->pc = 0x31c040u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12288);
    // 0x31c044: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x31c044u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x31c048: 0xae03004c  sw          $v1, 0x4C($s0)
    ctx->pc = 0x31c048u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 3));
    // 0x31c04c: 0xae020050  sw          $v0, 0x50($s0)
    ctx->pc = 0x31c04cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
    // 0x31c050: 0x3c0344f1  lui         $v1, 0x44F1
    ctx->pc = 0x31c050u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17649 << 16));
    // 0x31c054: 0x3c024442  lui         $v0, 0x4442
    ctx->pc = 0x31c054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17474 << 16));
    // 0x31c058: 0xae030054  sw          $v1, 0x54($s0)
    ctx->pc = 0x31c058u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 3));
    // 0x31c05c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x31C05Cu;
    {
        const bool branch_taken_0x31c05c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C05Cu;
        // 0x31c060: 0xae020058  sw          $v0, 0x58($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c05c) {
            ctx->pc = 0x31C088u;
            goto label_31c088;
        }
    }
    ctx->pc = 0x31C064u;
label_31c064:
    // 0x31c064: 0x3c0244d8  lui         $v0, 0x44D8
    ctx->pc = 0x31c064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17624 << 16));
    // 0x31c068: 0x34633000  ori         $v1, $v1, 0x3000
    ctx->pc = 0x31c068u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12288);
    // 0x31c06c: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x31c06cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x31c070: 0xae03004c  sw          $v1, 0x4C($s0)
    ctx->pc = 0x31c070u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 3));
    // 0x31c074: 0xae020050  sw          $v0, 0x50($s0)
    ctx->pc = 0x31c074u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
    // 0x31c078: 0x3c034491  lui         $v1, 0x4491
    ctx->pc = 0x31c078u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17553 << 16));
    // 0x31c07c: 0x3c024462  lui         $v0, 0x4462
    ctx->pc = 0x31c07cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17506 << 16));
    // 0x31c080: 0xae030054  sw          $v1, 0x54($s0)
    ctx->pc = 0x31c080u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 3));
    // 0x31c084: 0xae020058  sw          $v0, 0x58($s0)
    ctx->pc = 0x31c084u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
label_31c088:
    // 0x31c088: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x31c088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x31c08c: 0x3c028fff  lui         $v0, 0x8FFF
    ctx->pc = 0x31c08cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36863 << 16));
    // 0x31c090: 0xa2030034  sb          $v1, 0x34($s0)
    ctx->pc = 0x31c090u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 52), (uint8_t)GPR_U32(ctx, 3));
    // 0x31c094: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x31c094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x31c098: 0xa2030036  sb          $v1, 0x36($s0)
    ctx->pc = 0x31c098u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 54), (uint8_t)GPR_U32(ctx, 3));
    // 0x31c09c: 0x3445ffff  ori         $a1, $v0, 0xFFFF
    ctx->pc = 0x31c09cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x31c0a0: 0xa2030037  sb          $v1, 0x37($s0)
    ctx->pc = 0x31c0a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 55), (uint8_t)GPR_U32(ctx, 3));
    // 0x31c0a4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x31c0a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x31c0a8: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x31C0A8u;
    SET_GPR_U32(ctx, 31, 0x31C0B0u);
    ctx->pc = 0x31C0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C0A8u;
    // 0x31c0ac: 0xa200003a  sb          $zero, 0x3A($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 58), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x31C0A8u, 0x31C0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C0B0u;
label_31c0b0:
    // 0x31c0b0: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x31c0b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x31c0b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x31c0b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31c0b8: 0x2484cc60  addiu       $a0, $a0, -0x33A0
    ctx->pc = 0x31c0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954080));
    // 0x31c0bc: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x31C0BCu;
    SET_GPR_U32(ctx, 31, 0x31C0C4u);
    ctx->pc = 0x31C0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C0BCu;
    // 0x31c0c0: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x31C0BCu, 0x31C0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C0C4u;
label_31c0c4:
    // 0x31c0c4: 0x3c028fff  lui         $v0, 0x8FFF
    ctx->pc = 0x31c0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36863 << 16));
    // 0x31c0c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31c0c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31c0cc: 0x3445ffff  ori         $a1, $v0, 0xFFFF
    ctx->pc = 0x31c0ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x31c0d0: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x31c0d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x31c0d4: 0xa380a16c  sb          $zero, -0x5E94($gp)
    ctx->pc = 0x31c0d4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943084), (uint8_t)GPR_U32(ctx, 0));
    // 0x31c0d8: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x31C0D8u;
    SET_GPR_U32(ctx, 31, 0x31C0E0u);
    ctx->pc = 0x31C0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C0D8u;
    // 0x31c0dc: 0xa380a170  sb          $zero, -0x5E90($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943088), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x31C0D8u, 0x31C0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C0E0u;
label_31c0e0:
    // 0x31c0e0: 0x3c028fff  lui         $v0, 0x8FFF
    ctx->pc = 0x31c0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36863 << 16));
    // 0x31c0e4: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x31c0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x31c0e8: 0x3445ffff  ori         $a1, $v0, 0xFFFF
    ctx->pc = 0x31c0e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x31c0ec: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x31C0ECu;
    SET_GPR_U32(ctx, 31, 0x31C0F4u);
    ctx->pc = 0x31C0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C0ECu;
    // 0x31c0f0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x31C0ECu, 0x31C0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C0F4u;
label_31c0f4:
    // 0x31c0f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x31c0f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_31c0f8:
    // 0x31c0f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31c0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31c0fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x31c0fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31c100: 0x3e00008  jr          $ra
    ctx->pc = 0x31C100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31C104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C100u;
        // 0x31c104: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C108u;
    // 0x31c108: 0x0  nop
    ctx->pc = 0x31c108u;
    // NOP
    // 0x31c10c: 0x0  nop
    ctx->pc = 0x31c10cu;
    // NOP
    ctx->pc = 0x31c110u;
}
