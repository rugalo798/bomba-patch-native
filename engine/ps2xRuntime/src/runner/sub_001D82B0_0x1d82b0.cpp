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

// Function: sub_001D82B0
// Address: 0x1d82b0 - 0x1d83f0
void sub_001D82B0_0x1d82b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D82B0_0x1d82b0");
#endif

    switch (ctx->pc) {
        case 0x1d82dcu: goto label_1d82dc;
        case 0x1d82f0u: goto label_1d82f0;
        case 0x1d8310u: goto label_1d8310;
        case 0x1d8340u: goto label_1d8340;
        case 0x1d8354u: goto label_1d8354;
        case 0x1d8364u: goto label_1d8364;
        case 0x1d8380u: goto label_1d8380;
        case 0x1d83b0u: goto label_1d83b0;
        default: break;
    }

    ctx->pc = 0x1d82b0u;

    // 0x1d82b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d82b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d82b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d82b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d82b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d82b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d82bc: 0x94830044  lhu         $v1, 0x44($a0)
    ctx->pc = 0x1d82bcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x1d82c0: 0x10600047  beqz        $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x1D82C0u;
    {
        const bool branch_taken_0x1d82c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D82C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D82C0u;
        // 0x1d82c4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d82c0) {
            ctx->pc = 0x1D83E0u;
            goto label_1d83e0;
        }
    }
    ctx->pc = 0x1D82C8u;
    // 0x1d82c8: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x1d82c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x1d82cc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D82CCu;
    {
        const bool branch_taken_0x1d82cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d82cc) {
            ctx->pc = 0x1D82E0u;
            goto label_1d82e0;
        }
    }
    ctx->pc = 0x1D82D4u;
    // 0x1d82d4: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1D82D4u;
    SET_GPR_U32(ctx, 31, 0x1D82DCu);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1D82D4u, 0x1D82DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D82DCu;
label_1d82dc:
    // 0x1d82dc: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x1d82dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_1d82e0:
    // 0x1d82e0: 0xa6000040  sh          $zero, 0x40($s0)
    ctx->pc = 0x1d82e0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d82e4: 0x3c067000  lui         $a2, 0x7000
    ctx->pc = 0x1d82e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28672 << 16));
    // 0x1d82e8: 0x8e080008  lw          $t0, 0x8($s0)
    ctx->pc = 0x1d82e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1d82ec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d82ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d82f0:
    // 0x1d82f0: 0x96040040  lhu         $a0, 0x40($s0)
    ctx->pc = 0x1d82f0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x1d82f4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1d82f4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d82f8: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x1d82f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1d82fc: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1D82FCu;
    {
        const bool branch_taken_0x1d82fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D82FCu;
        // 0x1d8300: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d82fc) {
            ctx->pc = 0x1D8338u;
            goto label_1d8338;
        }
    }
    ctx->pc = 0x1D8304u;
    // 0x1d8304: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x1d8304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x1d8308: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x1d8308u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d830c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x1d830cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_1d8310:
    // 0x1d8310: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x1d8310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1d8314: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D8314u;
    {
        const bool branch_taken_0x1d8314 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d8314) {
            ctx->pc = 0x1D8328u;
            goto label_1d8328;
        }
    }
    ctx->pc = 0x1D831Cu;
    // 0x1d831c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D831Cu;
    {
        const bool branch_taken_0x1d831c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D831Cu;
        // 0x1d8320: 0xa0482d  daddu       $t1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d831c) {
            ctx->pc = 0x1D8338u;
            goto label_1d8338;
        }
    }
    ctx->pc = 0x1D8324u;
    // 0x1d8324: 0x0  nop
    ctx->pc = 0x1d8324u;
    // NOP
label_1d8328:
    // 0x1d8328: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1d8328u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1d832c: 0x144102a  slt         $v0, $t2, $a0
    ctx->pc = 0x1d832cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1d8330: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1D8330u;
    {
        const bool branch_taken_0x1d8330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8330u;
        // 0x1d8334: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8330) {
            ctx->pc = 0x1D8310u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8310;
        }
    }
    ctx->pc = 0x1D8338u;
label_1d8338:
    // 0x1d8338: 0x1120001d  beqz        $t1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1D8338u;
    {
        const bool branch_taken_0x1d8338 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8338) {
            ctx->pc = 0x1D83B0u;
            goto label_1d83b0;
        }
    }
    ctx->pc = 0x1D8340u;
label_1d8340:
    // 0x1d8340: 0x8d080000  lw          $t0, 0x0($t0)
    ctx->pc = 0x1d8340u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1d8344: 0x1500ffea  bnez        $t0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1D8344u;
    {
        const bool branch_taken_0x1d8344 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d8344) {
            ctx->pc = 0x1D82F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d82f0;
        }
    }
    ctx->pc = 0x1D834Cu;
    // 0x1d834c: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1D834Cu;
    SET_GPR_U32(ctx, 31, 0x1D8354u);
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1D834Cu, 0x1D8354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8354u;
label_1d8354:
    // 0x1d8354: 0x96050040  lhu         $a1, 0x40($s0)
    ctx->pc = 0x1d8354u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x1d8358: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d8358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d835c: 0xc053d04  jal         func_14F410
    ctx->pc = 0x1D835Cu;
    SET_GPR_U32(ctx, 31, 0x1D8364u);
    ctx->pc = 0x1D8360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D835Cu;
    // 0x1d8360: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F410u, 0x1D835Cu, 0x1D8364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8364u;
label_1d8364:
    // 0x1d8364: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x1d8364u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x1d8368: 0x96030040  lhu         $v1, 0x40($s0)
    ctx->pc = 0x1d8368u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x1d836c: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1d836cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d8370: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x1D8370u;
    {
        const bool branch_taken_0x1d8370 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8370u;
        // 0x1d8374: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8370) {
            ctx->pc = 0x1D83E0u;
            goto label_1d83e0;
        }
    }
    ctx->pc = 0x1D8378u;
    // 0x1d8378: 0x3c077000  lui         $a3, 0x7000
    ctx->pc = 0x1d8378u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)28672 << 16));
    // 0x1d837c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d837cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d8380:
    // 0x1d8380: 0x8e03003c  lw          $v1, 0x3C($s0)
    ctx->pc = 0x1d8380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x1d8384: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1d8384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1d8388: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x1d8388u;
    SET_GPR_S32(ctx, 4, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 7), 0))); // MMIO: 0x70000000
    // 0x1d838c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1d838cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1d8390: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1d8390u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1d8394: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x1d8394u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x1d8398: 0x96030040  lhu         $v1, 0x40($s0)
    ctx->pc = 0x1d8398u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x1d839c: 0xa3182a  slt         $v1, $a1, $v1
    ctx->pc = 0x1d839cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d83a0: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1D83A0u;
    {
        const bool branch_taken_0x1d83a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D83A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D83A0u;
        // 0x1d83a4: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d83a0) {
            ctx->pc = 0x1D8380u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8380;
        }
    }
    ctx->pc = 0x1D83A8u;
    // 0x1d83a8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1D83A8u;
    {
        const bool branch_taken_0x1d83a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d83a8) {
            ctx->pc = 0x1D83E0u;
            goto label_1d83e0;
        }
    }
    ctx->pc = 0x1D83B0u;
label_1d83b0:
    // 0x1d83b0: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x1d83b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1d83b4: 0x8d040004  lw          $a0, 0x4($t0)
    ctx->pc = 0x1d83b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x1d83b8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1d83b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d83bc: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x1d83bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x1d83c0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1d83c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d83c4: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x1d83c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1d83c8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1d83c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1d83cc: 0x96020040  lhu         $v0, 0x40($s0)
    ctx->pc = 0x1d83ccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x1d83d0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d83d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d83d4: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x1D83D4u;
    {
        const bool branch_taken_0x1d83d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D83D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D83D4u;
        // 0x1d83d8: 0xa6020040  sh          $v0, 0x40($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d83d4) {
            ctx->pc = 0x1D8340u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8340;
        }
    }
    ctx->pc = 0x1D83DCu;
    // 0x1d83dc: 0x0  nop
    ctx->pc = 0x1d83dcu;
    // NOP
label_1d83e0:
    // 0x1d83e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d83e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d83e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d83e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d83e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D83E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D83ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D83E8u;
        // 0x1d83ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D83E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D83F0u;
}
