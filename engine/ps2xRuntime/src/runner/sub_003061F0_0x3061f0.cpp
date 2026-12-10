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

// Function: sub_003061F0
// Address: 0x3061f0 - 0x3064b0
void sub_003061F0_0x3061f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003061F0_0x3061f0");
#endif

    switch (ctx->pc) {
        case 0x30622cu: goto label_30622c;
        case 0x30625cu: goto label_30625c;
        case 0x306278u: goto label_306278;
        case 0x306294u: goto label_306294;
        case 0x3062d4u: goto label_3062d4;
        case 0x3062f0u: goto label_3062f0;
        case 0x306350u: goto label_306350;
        case 0x306360u: goto label_306360;
        case 0x3063c4u: goto label_3063c4;
        case 0x3063d0u: goto label_3063d0;
        case 0x306424u: goto label_306424;
        case 0x30642cu: goto label_30642c;
        case 0x306434u: goto label_306434;
        case 0x30643cu: goto label_30643c;
        case 0x306444u: goto label_306444;
        case 0x30644cu: goto label_30644c;
        case 0x30645cu: goto label_30645c;
        case 0x306478u: goto label_306478;
        default: break;
    }

    ctx->pc = 0x3061f0u;

    // 0x3061f0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x3061f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x3061f4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x3061f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x3061f8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x3061f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x3061fc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x3061fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x306200: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x306200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x306204: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x306204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x306208: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x306208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x30620c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x30620cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306210: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x306210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x306214: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x306214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x306218: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x306218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x30621c: 0xafa500bc  sw          $a1, 0xBC($sp)
    ctx->pc = 0x30621cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 5));
    // 0x306220: 0xafa600b8  sw          $a2, 0xB8($sp)
    ctx->pc = 0x306220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 6));
    // 0x306224: 0xc089958  jal         func_226560
    ctx->pc = 0x306224u;
    SET_GPR_U32(ctx, 31, 0x30622Cu);
    ctx->pc = 0x306228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306224u;
    // 0x306228: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226560u, 0x306224u, 0x30622Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30622Cu;
label_30622c:
    // 0x30622c: 0x3401ca72  ori         $at, $zero, 0xCA72
    ctx->pc = 0x30622cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)51826);
    // 0x306230: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x306230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x306234: 0x41b021  addu        $s6, $v0, $at
    ctx->pc = 0x306234u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x306238: 0x8fa200bc  lw          $v0, 0xBC($sp)
    ctx->pc = 0x306238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x30623c: 0xa0430003  sb          $v1, 0x3($v0)
    ctx->pc = 0x30623cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x306240: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x306240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x306244: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x306244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x306248: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x306248u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x30624c: 0x10200073  beqz        $at, . + 4 + (0x73 << 2)
    ctx->pc = 0x30624Cu;
    {
        const bool branch_taken_0x30624c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x306250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30624Cu;
        // 0x306250: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30624c) {
            ctx->pc = 0x30641Cu;
            goto label_30641c;
        }
    }
    ctx->pc = 0x306254u;
    // 0x306254: 0x2c0882d  daddu       $s1, $s6, $zero
    ctx->pc = 0x306254u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306258: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x306258u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_30625c:
    // 0x30625c: 0x86a208f4  lh          $v0, 0x8F4($s5)
    ctx->pc = 0x30625cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 2292)));
    // 0x306260: 0x26b708f4  addiu       $s7, $s5, 0x8F4
    ctx->pc = 0x306260u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 21), 2292));
    // 0x306264: 0x963e0000  lhu         $fp, 0x0($s1)
    ctx->pc = 0x306264u;
    SET_GPR_ZE32(ctx, 30, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x306268: 0x26f30004  addiu       $s3, $s7, 0x4
    ctx->pc = 0x306268u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 4));
    // 0x30626c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x30626cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x306270: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x306270u;
    {
        const bool branch_taken_0x306270 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x306274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306270u;
        // 0x306274: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306270) {
            ctx->pc = 0x3062B0u;
            goto label_3062b0;
        }
    }
    ctx->pc = 0x306278u;
label_306278:
    // 0x306278: 0x96640000  lhu         $a0, 0x0($s3)
    ctx->pc = 0x306278u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x30627c: 0x24020126  addiu       $v0, $zero, 0x126
    ctx->pc = 0x30627cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 294));
    // 0x306280: 0x10820068  beq         $a0, $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x306280u;
    {
        const bool branch_taken_0x306280 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x306280) {
            ctx->pc = 0x306424u;
            goto label_306424;
        }
    }
    ctx->pc = 0x306288u;
    // 0x306288: 0x24020125  addiu       $v0, $zero, 0x125
    ctx->pc = 0x306288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 293));
    // 0x30628c: 0x10820065  beq         $a0, $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x30628Cu;
    {
        const bool branch_taken_0x30628c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x30628c) {
            ctx->pc = 0x306424u;
            goto label_306424;
        }
    }
    ctx->pc = 0x306294u;
label_306294:
    // 0x306294: 0x109e0007  beq         $a0, $fp, . + 4 + (0x7 << 2)
    ctx->pc = 0x306294u;
    {
        const bool branch_taken_0x306294 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 30));
        if (branch_taken_0x306294) {
            ctx->pc = 0x3062B4u;
            goto label_3062b4;
        }
    }
    ctx->pc = 0x30629Cu;
    // 0x30629c: 0x86e20000  lh          $v0, 0x0($s7)
    ctx->pc = 0x30629cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x3062a0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x3062a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x3062a4: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x3062a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3062a8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x3062A8u;
    {
        const bool branch_taken_0x3062a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3062ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3062A8u;
        // 0x3062ac: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3062a8) {
            ctx->pc = 0x306278u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306278;
        }
    }
    ctx->pc = 0x3062B0u;
label_3062b0:
    // 0x3062b0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3062b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3062b4:
    // 0x3062b4: 0x96220002  lhu         $v0, 0x2($s1)
    ctx->pc = 0x3062b4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x3062b8: 0x26be08f4  addiu       $fp, $s5, 0x8F4
    ctx->pc = 0x3062b8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 21), 2292));
    // 0x3062bc: 0x27d20004  addiu       $s2, $fp, 0x4
    ctx->pc = 0x3062bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
    // 0x3062c0: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x3062c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x3062c4: 0x86a208f4  lh          $v0, 0x8F4($s5)
    ctx->pc = 0x3062c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 2292)));
    // 0x3062c8: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x3062c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3062cc: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x3062CCu;
    {
        const bool branch_taken_0x3062cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x3062D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3062CCu;
        // 0x3062d0: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3062cc) {
            ctx->pc = 0x306310u;
            goto label_306310;
        }
    }
    ctx->pc = 0x3062D4u;
label_3062d4:
    // 0x3062d4: 0x96440000  lhu         $a0, 0x0($s2)
    ctx->pc = 0x3062d4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3062d8: 0x24020126  addiu       $v0, $zero, 0x126
    ctx->pc = 0x3062d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 294));
    // 0x3062dc: 0x10820055  beq         $a0, $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x3062DCu;
    {
        const bool branch_taken_0x3062dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x3062dc) {
            ctx->pc = 0x306434u;
            goto label_306434;
        }
    }
    ctx->pc = 0x3062E4u;
    // 0x3062e4: 0x24020125  addiu       $v0, $zero, 0x125
    ctx->pc = 0x3062e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 293));
    // 0x3062e8: 0x10820052  beq         $a0, $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x3062E8u;
    {
        const bool branch_taken_0x3062e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x3062e8) {
            ctx->pc = 0x306434u;
            goto label_306434;
        }
    }
    ctx->pc = 0x3062F0u;
label_3062f0:
    // 0x3062f0: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x3062f0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3062f4: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3062F4u;
    {
        const bool branch_taken_0x3062f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x3062f4) {
            ctx->pc = 0x306314u;
            goto label_306314;
        }
    }
    ctx->pc = 0x3062FCu;
    // 0x3062fc: 0x87c20000  lh          $v0, 0x0($fp)
    ctx->pc = 0x3062fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x306300: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x306300u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x306304: 0x2e2102a  slt         $v0, $s7, $v0
    ctx->pc = 0x306304u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x306308: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x306308u;
    {
        const bool branch_taken_0x306308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30630Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306308u;
        // 0x30630c: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306308) {
            ctx->pc = 0x3062D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3062d4;
        }
    }
    ctx->pc = 0x306310u;
label_306310:
    // 0x306310: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x306310u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_306314:
    // 0x306314: 0x1240004b  beqz        $s2, . + 4 + (0x4B << 2)
    ctx->pc = 0x306314u;
    {
        const bool branch_taken_0x306314 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x306314) {
            ctx->pc = 0x306444u;
            goto label_306444;
        }
    }
    ctx->pc = 0x30631Cu;
    // 0x30631c: 0x12600049  beqz        $s3, . + 4 + (0x49 << 2)
    ctx->pc = 0x30631Cu;
    {
        const bool branch_taken_0x30631c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x30631c) {
            ctx->pc = 0x306444u;
            goto label_306444;
        }
    }
    ctx->pc = 0x306324u;
    // 0x306324: 0x92a2000e  lbu         $v0, 0xE($s5)
    ctx->pc = 0x306324u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 14)));
    // 0x306328: 0x14400048  bnez        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x306328u;
    {
        const bool branch_taken_0x306328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x306328) {
            ctx->pc = 0x30644Cu;
            goto label_30644c;
        }
    }
    ctx->pc = 0x306330u;
    // 0x306330: 0x2d41021  addu        $v0, $s6, $s4
    ctx->pc = 0x306330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 20)));
    // 0x306334: 0x90420048  lbu         $v0, 0x48($v0)
    ctx->pc = 0x306334u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x306338: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x306338u;
    {
        const bool branch_taken_0x306338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x306338) {
            ctx->pc = 0x306350u;
            goto label_306350;
        }
    }
    ctx->pc = 0x306340u;
    // 0x306340: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x306340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x306344: 0xa262000a  sb          $v0, 0xA($s3)
    ctx->pc = 0x306344u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 10), (uint8_t)GPR_U32(ctx, 2));
    // 0x306348: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x306348u;
    {
        const bool branch_taken_0x306348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30634Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306348u;
        // 0x30634c: 0xa242000a  sb          $v0, 0xA($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 10), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306348) {
            ctx->pc = 0x306360u;
            goto label_306360;
        }
    }
    ctx->pc = 0x306350u;
label_306350:
    // 0x306350: 0x8fa200bc  lw          $v0, 0xBC($sp)
    ctx->pc = 0x306350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x306354: 0xa260000a  sb          $zero, 0xA($s3)
    ctx->pc = 0x306354u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x306358: 0xa240000a  sb          $zero, 0xA($s2)
    ctx->pc = 0x306358u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x30635c: 0xa0400003  sb          $zero, 0x3($v0)
    ctx->pc = 0x30635cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 0));
label_306360:
    // 0x306360: 0x9262000a  lbu         $v0, 0xA($s3)
    ctx->pc = 0x306360u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x306364: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x306364u;
    {
        const bool branch_taken_0x306364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x306364) {
            ctx->pc = 0x306400u;
            goto label_306400;
        }
    }
    ctx->pc = 0x30636Cu;
    // 0x30636c: 0x9242000a  lbu         $v0, 0xA($s2)
    ctx->pc = 0x30636cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x306370: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x306370u;
    {
        const bool branch_taken_0x306370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x306370) {
            ctx->pc = 0x306400u;
            goto label_306400;
        }
    }
    ctx->pc = 0x306378u;
    // 0x306378: 0x92050024  lbu         $a1, 0x24($s0)
    ctx->pc = 0x306378u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x30637c: 0x92020036  lbu         $v0, 0x36($s0)
    ctx->pc = 0x30637cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 54)));
    // 0x306380: 0x92040025  lbu         $a0, 0x25($s0)
    ctx->pc = 0x306380u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
    // 0x306384: 0x92030037  lbu         $v1, 0x37($s0)
    ctx->pc = 0x306384u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 55)));
    // 0x306388: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x306388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x30638c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x30638cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x306390: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x306390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x306394: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x306394u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x306398: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x306398u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x30639c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x30639cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x3063a0: 0x1044002e  beq         $v0, $a0, . + 4 + (0x2E << 2)
    ctx->pc = 0x3063A0u;
    {
        const bool branch_taken_0x3063a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x3063a0) {
            ctx->pc = 0x30645Cu;
            goto label_30645c;
        }
    }
    ctx->pc = 0x3063A8u;
    // 0x3063a8: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x3063a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3063ac: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x3063ACu;
    {
        const bool branch_taken_0x3063ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3063ac) {
            ctx->pc = 0x3063C4u;
            goto label_3063c4;
        }
    }
    ctx->pc = 0x3063B4u;
    // 0x3063b4: 0x86630002  lh          $v1, 0x2($s3)
    ctx->pc = 0x3063b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x3063b8: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x3063b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x3063bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3063BCu;
    {
        const bool branch_taken_0x3063bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3063C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3063BCu;
        // 0x3063c0: 0xa6630002  sh          $v1, 0x2($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3063bc) {
            ctx->pc = 0x3063D0u;
            goto label_3063d0;
        }
    }
    ctx->pc = 0x3063C4u;
label_3063c4:
    // 0x3063c4: 0x86430002  lh          $v1, 0x2($s2)
    ctx->pc = 0x3063c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x3063c8: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x3063c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x3063cc: 0xa6430002  sh          $v1, 0x2($s2)
    ctx->pc = 0x3063ccu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 3));
label_3063d0:
    // 0x3063d0: 0x86630006  lh          $v1, 0x6($s3)
    ctx->pc = 0x3063d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x3063d4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3063d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3063d8: 0xa6630006  sh          $v1, 0x6($s3)
    ctx->pc = 0x3063d8u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x3063dc: 0x86630008  lh          $v1, 0x8($s3)
    ctx->pc = 0x3063dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3063e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3063e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3063e4: 0xa6630008  sh          $v1, 0x8($s3)
    ctx->pc = 0x3063e4u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x3063e8: 0x86430006  lh          $v1, 0x6($s2)
    ctx->pc = 0x3063e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x3063ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3063ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3063f0: 0xa6430006  sh          $v1, 0x6($s2)
    ctx->pc = 0x3063f0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x3063f4: 0x86430008  lh          $v1, 0x8($s2)
    ctx->pc = 0x3063f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x3063f8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x3063f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3063fc: 0xa6420008  sh          $v0, 0x8($s2)
    ctx->pc = 0x3063fcu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 8), (uint16_t)GPR_U32(ctx, 2));
label_306400:
    // 0x306400: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x306400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x306404: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x306404u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x306408: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x306408u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x30640c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30640cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x306410: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x306410u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x306414: 0x1440ff91  bnez        $v0, . + 4 + (-0x6F << 2)
    ctx->pc = 0x306414u;
    {
        const bool branch_taken_0x306414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x306418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306414u;
        // 0x306418: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306414) {
            ctx->pc = 0x30625Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30625c;
        }
    }
    ctx->pc = 0x30641Cu;
label_30641c:
    // 0x30641c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x30641Cu;
    {
        const bool branch_taken_0x30641c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30641Cu;
        // 0x306420: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30641c) {
            ctx->pc = 0x306478u;
            goto label_306478;
        }
    }
    ctx->pc = 0x306424u;
label_306424:
    // 0x306424: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x306424u;
    SET_GPR_U32(ctx, 31, 0x30642Cu);
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x306424u, 0x30642Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30642Cu;
label_30642c:
    // 0x30642c: 0x1000ff99  b           . + 4 + (-0x67 << 2)
    ctx->pc = 0x30642Cu;
    {
        const bool branch_taken_0x30642c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30642Cu;
        // 0x306430: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30642c) {
            ctx->pc = 0x306294u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306294;
        }
    }
    ctx->pc = 0x306434u;
label_306434:
    // 0x306434: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x306434u;
    SET_GPR_U32(ctx, 31, 0x30643Cu);
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x306434u, 0x30643Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30643Cu;
label_30643c:
    // 0x30643c: 0x1000ffac  b           . + 4 + (-0x54 << 2)
    ctx->pc = 0x30643Cu;
    {
        const bool branch_taken_0x30643c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30643Cu;
        // 0x306440: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30643c) {
            ctx->pc = 0x3062F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3062f0;
        }
    }
    ctx->pc = 0x306444u;
label_306444:
    // 0x306444: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x306444u;
    {
        const bool branch_taken_0x306444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306444u;
        // 0x306448: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306444) {
            ctx->pc = 0x306478u;
            goto label_306478;
        }
    }
    ctx->pc = 0x30644Cu;
label_30644c:
    // 0x30644c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30644cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x306450: 0xa262000a  sb          $v0, 0xA($s3)
    ctx->pc = 0x306450u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 10), (uint8_t)GPR_U32(ctx, 2));
    // 0x306454: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x306454u;
    {
        const bool branch_taken_0x306454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306454u;
        // 0x306458: 0xa242000a  sb          $v0, 0xA($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 10), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306454) {
            ctx->pc = 0x306360u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306360;
        }
    }
    ctx->pc = 0x30645Cu;
label_30645c:
    // 0x30645c: 0x86630002  lh          $v1, 0x2($s3)
    ctx->pc = 0x30645cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x306460: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x306460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x306464: 0xa6630002  sh          $v1, 0x2($s3)
    ctx->pc = 0x306464u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x306468: 0x86430002  lh          $v1, 0x2($s2)
    ctx->pc = 0x306468u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x30646c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x30646cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x306470: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x306470u;
    {
        const bool branch_taken_0x306470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306470u;
        // 0x306474: 0xa6430002  sh          $v1, 0x2($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306470) {
            ctx->pc = 0x3063D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3063d0;
        }
    }
    ctx->pc = 0x306478u;
label_306478:
    // 0x306478: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x306478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x30647c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x30647cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x306480: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x306480u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x306484: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x306484u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x306488: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x306488u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x30648c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x30648cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x306490: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x306490u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x306494: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x306494u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x306498: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x306498u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30649c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30649cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3064a0: 0x3e00008  jr          $ra
    ctx->pc = 0x3064A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3064A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3064A0u;
        // 0x3064a4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3064A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3064A8u;
    // 0x3064a8: 0x0  nop
    ctx->pc = 0x3064a8u;
    // NOP
    // 0x3064ac: 0x0  nop
    ctx->pc = 0x3064acu;
    // NOP
    ctx->pc = 0x3064b0u;
}
