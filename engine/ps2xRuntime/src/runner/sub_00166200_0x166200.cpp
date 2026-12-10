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

// Function: sub_00166200
// Address: 0x166200 - 0x166348
void sub_00166200_0x166200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00166200_0x166200");
#endif

    switch (ctx->pc) {
        case 0x166240u: goto label_166240;
        case 0x166298u: goto label_166298;
        case 0x1662a8u: goto label_1662a8;
        case 0x1662b0u: goto label_1662b0;
        case 0x1662e8u: goto label_1662e8;
        case 0x166330u: goto label_166330;
        default: break;
    }

    ctx->pc = 0x166200u;

    // 0x166200: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x166200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x166204: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x166204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x166208: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x166208u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16620c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16620cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x166210: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x166210u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166214: 0x10c00046  beqz        $a2, . + 4 + (0x46 << 2)
    ctx->pc = 0x166214u;
    {
        const bool branch_taken_0x166214 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x166218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166214u;
        // 0x166218: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166214) {
            ctx->pc = 0x166330u;
            goto label_166330;
        }
    }
    ctx->pc = 0x16621Cu;
    // 0x16621c: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x16621cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x166220: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x166220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x166224: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x166224u;
    {
        const bool branch_taken_0x166224 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x166228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166224u;
        // 0x166228: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166224) {
            ctx->pc = 0x166278u;
            goto label_166278;
        }
    }
    ctx->pc = 0x16622Cu;
    // 0x16622c: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x16622Cu;
    {
        const bool branch_taken_0x16622c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x166230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16622Cu;
        // 0x166230: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16622c) {
            ctx->pc = 0x166288u;
            goto label_166288;
        }
    }
    ctx->pc = 0x166234u;
    // 0x166234: 0x2407003a  addiu       $a3, $zero, 0x3A
    ctx->pc = 0x166234u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x166238: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x166238u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x16623c: 0x0  nop
    ctx->pc = 0x16623cu;
    // NOP
label_166240:
    // 0x166240: 0x2081821  addu        $v1, $s0, $t0
    ctx->pc = 0x166240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
    // 0x166244: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x166244u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x166248: 0x29020129  slti        $v0, $t0, 0x129
    ctx->pc = 0x166248u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)297) ? 1 : 0);
    // 0x16624c: 0xc82821  addu        $a1, $a2, $t0
    ctx->pc = 0x16624cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x166250: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x166250u;
    {
        const bool branch_taken_0x166250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x166254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166250u;
        // 0x166254: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166250) {
            ctx->pc = 0x16627Cu;
            goto label_16627c;
        }
    }
    ctx->pc = 0x166258u;
    // 0x166258: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x166258u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x16625c: 0x10470008  beq         $v0, $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x16625Cu;
    {
        const bool branch_taken_0x16625c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        if (branch_taken_0x16625c) {
            ctx->pc = 0x166280u;
            goto label_166280;
        }
    }
    ctx->pc = 0x166264u;
    // 0x166264: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x166264u;
    {
        const bool branch_taken_0x166264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x166264) {
            ctx->pc = 0x166268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166264u;
            // 0x166268: 0x90a40000  lbu         $a0, 0x0($a1) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166240u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166240;
        }
    }
    ctx->pc = 0x16626Cu;
    // 0x16626c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x16626Cu;
    {
        const bool branch_taken_0x16626c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16626c) {
            ctx->pc = 0x166280u;
            goto label_166280;
        }
    }
    ctx->pc = 0x166274u;
    // 0x166274: 0x0  nop
    ctx->pc = 0x166274u;
    // NOP
label_166278:
    // 0x166278: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x166278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_16627c:
    // 0x16627c: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x16627cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_166280:
    // 0x166280: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x166280u;
    {
        const bool branch_taken_0x166280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x166284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166280u;
        // 0x166284: 0x2081821  addu        $v1, $s0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166280) {
            ctx->pc = 0x1662B0u;
            goto label_1662b0;
        }
    }
    ctx->pc = 0x166288u;
label_166288:
    // 0x166288: 0x2081021  addu        $v0, $s0, $t0
    ctx->pc = 0x166288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
    // 0x16628c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16628cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166290: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x166290u;
    SET_GPR_U32(ctx, 31, 0x166298u);
    ctx->pc = 0x166294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166290u;
    // 0x166294: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x166290u, 0x166298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166298u;
label_166298:
    // 0x166298: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x166298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16629c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x16629cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1662a0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1662A0u;
    SET_GPR_U32(ctx, 31, 0x1662A8u);
    ctx->pc = 0x1662A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1662A0u;
    // 0x1662a4: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1662A0u, 0x1662A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1662A8u;
label_1662a8:
    // 0x1662a8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1662A8u;
    {
        const bool branch_taken_0x1662a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1662ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1662A8u;
        // 0x1662ac: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1662a8) {
            ctx->pc = 0x166330u;
            goto label_166330;
        }
    }
    ctx->pc = 0x1662B0u;
label_1662b0:
    // 0x1662b0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1662b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1662b4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1662b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1662b8: 0x15020003  bne         $t0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1662B8u;
    {
        const bool branch_taken_0x1662b8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x1662BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1662B8u;
        // 0x1662bc: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1662b8) {
            ctx->pc = 0x1662C8u;
            goto label_1662c8;
        }
    }
    ctx->pc = 0x1662C0u;
    // 0x1662c0: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x1662c0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1662c4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1662c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1662c8:
    // 0x1662c8: 0x29020129  slti        $v0, $t0, 0x129
    ctx->pc = 0x1662c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)297) ? 1 : 0);
    // 0x1662cc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1662CCu;
    {
        const bool branch_taken_0x1662cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1662D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1662CCu;
        // 0x1662d0: 0x100282d  daddu       $a1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1662cc) {
            ctx->pc = 0x16630Cu;
            goto label_16630c;
        }
    }
    ctx->pc = 0x1662D4u;
    // 0x1662d4: 0xc81821  addu        $v1, $a2, $t0
    ctx->pc = 0x1662d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x1662d8: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x1662d8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1662dc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1662DCu;
    {
        const bool branch_taken_0x1662dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1662E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1662DCu;
        // 0x1662e0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1662dc) {
            ctx->pc = 0x16630Cu;
            goto label_16630c;
        }
    }
    ctx->pc = 0x1662E4u;
    // 0x1662e4: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1662e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_1662e8:
    // 0x1662e8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1662e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1662ec: 0x28a40129  slti        $a0, $a1, 0x129
    ctx->pc = 0x1662ecu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)297) ? 1 : 0);
    // 0x1662f0: 0xc51821  addu        $v1, $a2, $a1
    ctx->pc = 0x1662f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1662f4: 0xa0e20000  sb          $v0, 0x0($a3)
    ctx->pc = 0x1662f4u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1662f8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1662F8u;
    {
        const bool branch_taken_0x1662f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1662FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1662F8u;
        // 0x1662fc: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1662f8) {
            ctx->pc = 0x16630Cu;
            goto label_16630c;
        }
    }
    ctx->pc = 0x166300u;
    // 0x166300: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x166300u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x166304: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x166304u;
    {
        const bool branch_taken_0x166304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x166304) {
            ctx->pc = 0x166308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166304u;
            // 0x166308: 0x90620000  lbu         $v0, 0x0($v1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1662E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1662e8;
        }
    }
    ctx->pc = 0x16630Cu;
label_16630c:
    // 0x16630c: 0xa81023  subu        $v0, $a1, $t0
    ctx->pc = 0x16630cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x166310: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x166310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166314: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x166314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x166318: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x166318u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16631c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16631cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x166320: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x166320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x166324: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x166324u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x166328: 0x805974a  j           func_165D28
    ctx->pc = 0x166328u;
    ctx->pc = 0x16632Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166328u;
    // 0x16632c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165D28u;
    sub_00165D28_0x165d28(rdram, ctx, runtime); return;
    ctx->pc = 0x166330u;
label_166330:
    // 0x166330: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x166330u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x166334: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x166334u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x166338: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x166338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16633c: 0x3e00008  jr          $ra
    ctx->pc = 0x16633Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16633Cu;
        // 0x166340: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16633Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166344u;
    // 0x166344: 0x0  nop
    ctx->pc = 0x166344u;
    // NOP
    ctx->pc = 0x166348u;
}
