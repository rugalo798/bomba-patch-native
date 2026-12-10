#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008CC208
// Address: 0x8cc208 - 0x8cc448
void title_sub_008CC208_0x8cc208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CC208_0x8cc208");
#endif

    switch (ctx->pc) {
        case 0x8cc260u: goto label_8cc260;
        case 0x8cc264u: goto label_8cc264;
        case 0x8cc26cu: goto label_8cc26c;
        case 0x8cc288u: goto label_8cc288;
        case 0x8cc290u: goto label_8cc290;
        case 0x8cc2d8u: goto label_8cc2d8;
        case 0x8cc2fcu: goto label_8cc2fc;
        case 0x8cc360u: goto label_8cc360;
        case 0x8cc368u: goto label_8cc368;
        case 0x8cc370u: goto label_8cc370;
        case 0x8cc378u: goto label_8cc378;
        case 0x8cc3a0u: goto label_8cc3a0;
        case 0x8cc3d0u: goto label_8cc3d0;
        case 0x8cc404u: goto label_8cc404;
        case 0x8cc41cu: goto label_8cc41c;
        default: break;
    }

    ctx->pc = 0x8cc208u;

    // 0x8cc208: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x8cc208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x8cc20c: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x8cc20cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x8cc210: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x8cc210u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x8cc214: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x8cc214u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cc218: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8cc218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x8cc21c: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x8cc21cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cc220: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8cc220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8cc224: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x8cc224u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc228: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x8cc228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x8cc22c: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x8cc22cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x8cc230: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x8cc230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x8cc234: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x8cc234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x8cc238: 0xae200820  sw          $zero, 0x820($s1)
    ctx->pc = 0x8cc238u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2080), GPR_U32(ctx, 0));
    // 0x8cc23c: 0x8e220140  lw          $v0, 0x140($s1)
    ctx->pc = 0x8cc23cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
    // 0x8cc240: 0x8e24013c  lw          $a0, 0x13C($s1)
    ctx->pc = 0x8cc240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 316)));
    // 0x8cc244: 0x8e230184  lw          $v1, 0x184($s1)
    ctx->pc = 0x8cc244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
    // 0x8cc248: 0x828018  mult        $s0, $a0, $v0
    ctx->pc = 0x8cc248u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x8cc24c: 0xae200824  sw          $zero, 0x824($s1)
    ctx->pc = 0x8cc24cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2084), GPR_U32(ctx, 0));
    // 0x8cc250: 0x38630003  xori        $v1, $v1, 0x3
    ctx->pc = 0x8cc250u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)3);
    // 0x8cc254: 0x101043  sra         $v0, $s0, 1
    ctx->pc = 0x8cc254u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 1));
    // 0x8cc258: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x8cc258u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x8cc25c: 0x0  nop
    ctx->pc = 0x8cc25cu;
    // NOP
label_8cc260:
    // 0x8cc260: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cc260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_8cc264:
    // 0x8cc264: 0xc233112  jal         func_8CC448
    ctx->pc = 0x8CC264u;
    SET_GPR_U32(ctx, 31, 0x8CC26Cu);
    ctx->pc = 0x8CC268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC264u;
    // 0x8cc268: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CC448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CC448u, 0x8CC264u, 0x8CC26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC26Cu;
label_8cc26c:
    // 0x8cc26c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x8cc26cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc270: 0x12b3fffc  beq         $s5, $s3, . + 4 + (-0x4 << 2)
    ctx->pc = 0x8CC270u;
    {
        const bool branch_taken_0x8cc270 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 19));
        ctx->pc = 0x8CC274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC270u;
        // 0x8cc274: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc270) {
            ctx->pc = 0x8CC264u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cc264;
        }
    }
    ctx->pc = 0x8CC278u;
    // 0x8cc278: 0x12b2fff9  beq         $s5, $s2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x8CC278u;
    {
        const bool branch_taken_0x8cc278 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 18));
        if (branch_taken_0x8cc278) {
            ctx->pc = 0x8CC260u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cc260;
        }
    }
    ctx->pc = 0x8CC280u;
    // 0x8cc280: 0xc233642  jal         func_8CD908
    ctx->pc = 0x8CC280u;
    SET_GPR_U32(ctx, 31, 0x8CC288u);
    ctx->pc = 0x8CC284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC280u;
    // 0x8cc284: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD908u, 0x8CC280u, 0x8CC288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC288u;
label_8cc288:
    // 0x8cc288: 0xc233642  jal         func_8CD908
    ctx->pc = 0x8CC288u;
    SET_GPR_U32(ctx, 31, 0x8CC290u);
    ctx->pc = 0x8CC28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC288u;
    // 0x8cc28c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD908u, 0x8CC288u, 0x8CC290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC290u;
label_8cc290:
    // 0x8cc290: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8cc290u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8cc294: 0x3442b020  ori         $v0, $v0, 0xB020
    ctx->pc = 0x8cc294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45088);
    // 0x8cc298: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x8cc298u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000B020u));
    // 0x8cc29c: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x8CC29Cu;
    {
        const bool branch_taken_0x8cc29c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC29Cu;
        // 0x8cc2a0: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc29c) {
            ctx->pc = 0x8CC324u;
            goto label_8cc324;
        }
    }
    ctx->pc = 0x8CC2A4u;
    // 0x8cc2a4: 0x34422010  ori         $v0, $v0, 0x2010
    ctx->pc = 0x8cc2a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8208);
    // 0x8cc2a8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x8cc2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8cc2ac: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x8cc2acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x8cc2b0: 0x1460001d  bnez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x8CC2B0u;
    {
        const bool branch_taken_0x8cc2b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CC2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC2B0u;
        // 0x8cc2b4: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc2b0) {
            ctx->pc = 0x8CC328u;
            goto label_8cc328;
        }
    }
    ctx->pc = 0x8CC2B8u;
    // 0x8cc2b8: 0x3c141000  lui         $s4, 0x1000
    ctx->pc = 0x8cc2b8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)4096 << 16));
    // 0x8cc2bc: 0x3c131000  lui         $s3, 0x1000
    ctx->pc = 0x8cc2bcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)4096 << 16));
    // 0x8cc2c0: 0x3c121000  lui         $s2, 0x1000
    ctx->pc = 0x8cc2c0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)4096 << 16));
    // 0x8cc2c4: 0x3c101000  lui         $s0, 0x1000
    ctx->pc = 0x8cc2c4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)4096 << 16));
    // 0x8cc2c8: 0x3694b420  ori         $s4, $s4, 0xB420
    ctx->pc = 0x8cc2c8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)46112);
    // 0x8cc2cc: 0x3673b400  ori         $s3, $s3, 0xB400
    ctx->pc = 0x8cc2ccu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)46080);
    // 0x8cc2d0: 0x3652b020  ori         $s2, $s2, 0xB020
    ctx->pc = 0x8cc2d0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)45088);
    // 0x8cc2d4: 0x36102010  ori         $s0, $s0, 0x2010
    ctx->pc = 0x8cc2d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8208);
label_8cc2d8:
    // 0x8cc2d8: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x8cc2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x8cc2dc: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x8CC2DCu;
    {
        const bool branch_taken_0x8cc2dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cc2dc) {
            ctx->pc = 0x8CC2E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CC2DCu;
            // 0x8cc2e0: 0x8e220878  lw          $v0, 0x878($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CC300u;
            goto label_8cc300;
        }
    }
    ctx->pc = 0x8CC2E4u;
    // 0x8cc2e4: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x8cc2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x8cc2e8: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x8cc2e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x8cc2ec: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x8CC2ECu;
    {
        const bool branch_taken_0x8cc2ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cc2ec) {
            ctx->pc = 0x8CC2F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CC2ECu;
            // 0x8cc2f0: 0x8e220878  lw          $v0, 0x878($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CC300u;
            goto label_8cc300;
        }
    }
    ctx->pc = 0x8CC2F4u;
    // 0x8cc2f4: 0xc23438a  jal         func_8D0E28
    ctx->pc = 0x8CC2F4u;
    SET_GPR_U32(ctx, 31, 0x8CC2FCu);
    ctx->pc = 0x8CC2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC2F4u;
    // 0x8cc2f8: 0x8e240868  lw          $a0, 0x868($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0E28u, 0x8CC2F4u, 0x8CC2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC2FCu;
label_8cc2fc:
    // 0x8cc2fc: 0x8e220878  lw          $v0, 0x878($s1)
    ctx->pc = 0x8cc2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2168)));
label_8cc300:
    // 0x8cc300: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8CC300u;
    {
        const bool branch_taken_0x8cc300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cc300) {
            ctx->pc = 0x8CC368u;
            goto label_8cc368;
        }
    }
    ctx->pc = 0x8CC308u;
    // 0x8cc308: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x8cc308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x8cc30c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CC30Cu;
    {
        const bool branch_taken_0x8cc30c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC30Cu;
        // 0x8cc310: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc30c) {
            ctx->pc = 0x8CC328u;
            goto label_8cc328;
        }
    }
    ctx->pc = 0x8CC314u;
    // 0x8cc314: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x8cc314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8cc318: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x8cc318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x8cc31c: 0x1040ffee  beqz        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8CC31Cu;
    {
        const bool branch_taken_0x8cc31c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cc31c) {
            ctx->pc = 0x8CC2D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cc2d8;
        }
    }
    ctx->pc = 0x8CC324u;
label_8cc324:
    // 0x8cc324: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8cc324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_8cc328:
    // 0x8cc328: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8cc328u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8cc32c: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x8cc32cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
    // 0x8cc330: 0x34632030  ori         $v1, $v1, 0x2030
    ctx->pc = 0x8cc330u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8240);
    // 0x8cc334: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x8cc334u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8cc338: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x8cc338u;
    SET_GPR_U64(ctx, 4, runtime->Load64(rdram, ctx, 0x10002030u));
    // 0x8cc33c: 0x4103c  dsll32      $v0, $a0, 0
    ctx->pc = 0x8cc33cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
    // 0x8cc340: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x8cc340u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x8cc344: 0x481000c  bgez        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x8CC344u;
    {
        const bool branch_taken_0x8cc344 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x8CC348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC344u;
        // 0x8cc348: 0xae220848  sw          $v0, 0x848($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc344) {
            ctx->pc = 0x8CC378u;
            goto label_8cc378;
        }
    }
    ctx->pc = 0x8CC34Cu;
    // 0x8cc34c: 0x30a3001f  andi        $v1, $a1, 0x1F
    ctx->pc = 0x8cc34cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x8cc350: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CC350u;
    {
        const bool branch_taken_0x8cc350 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC350u;
        // 0x8cc354: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc350) {
            ctx->pc = 0x8CC360u;
            goto label_8cc360;
        }
    }
    ctx->pc = 0x8CC358u;
    // 0x8cc358: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x8CC358u;
    {
        const bool branch_taken_0x8cc358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC358u;
        // 0x8cc35c: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc358) {
            ctx->pc = 0x8CC37Cu;
            goto label_8cc37c;
        }
    }
    ctx->pc = 0x8CC360u;
label_8cc360:
    // 0x8cc360: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x8CC360u;
    {
        const bool branch_taken_0x8cc360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC360u;
        // 0x8cc364: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc360) {
            ctx->pc = 0x8CC37Cu;
            goto label_8cc37c;
        }
    }
    ctx->pc = 0x8CC368u;
label_8cc368:
    // 0x8cc368: 0xc2354e6  jal         func_8D5398
    ctx->pc = 0x8CC368u;
    SET_GPR_U32(ctx, 31, 0x8CC370u);
    ctx->pc = 0x8D5398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5398u, 0x8CC368u, 0x8CC370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC370u;
label_8cc370:
    // 0x8cc370: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x8CC370u;
    {
        const bool branch_taken_0x8cc370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC370u;
        // 0x8cc374: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc370) {
            ctx->pc = 0x8CC3A4u;
            goto label_8cc3a4;
        }
    }
    ctx->pc = 0x8CC378u;
label_8cc378:
    // 0x8cc378: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x8cc378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_8cc37c:
    // 0x8cc37c: 0xae22084c  sw          $v0, 0x84C($s1)
    ctx->pc = 0x8cc37cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2124), GPR_U32(ctx, 2));
    // 0x8cc380: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8cc380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8cc384: 0x34422010  ori         $v0, $v0, 0x2010
    ctx->pc = 0x8cc384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8208);
    // 0x8cc388: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x8cc388u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u));
    // 0x8cc38c: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x8cc38cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x8cc390: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CC390u;
    {
        const bool branch_taken_0x8cc390 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC390u;
        // 0x8cc394: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc390) {
            ctx->pc = 0x8CC3A0u;
            goto label_8cc3a0;
        }
    }
    ctx->pc = 0x8CC398u;
    // 0x8cc398: 0xc23550e  jal         func_8D5438
    ctx->pc = 0x8CC398u;
    SET_GPR_U32(ctx, 31, 0x8CC3A0u);
    ctx->pc = 0x8CC39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC398u;
    // 0x8cc39c: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5438u, 0x8CC398u, 0x8CC3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC3A0u;
label_8cc3a0:
    // 0x8cc3a0: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x8cc3a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_8cc3a4:
    // 0x8cc3a4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CC3A4u;
    {
        const bool branch_taken_0x8cc3a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CC3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC3A4u;
        // 0x8cc3a8: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc3a4) {
            ctx->pc = 0x8CC3C0u;
            goto label_8cc3c0;
        }
    }
    ctx->pc = 0x8CC3ACu;
    // 0x8cc3ac: 0x8e220878  lw          $v0, 0x878($s1)
    ctx->pc = 0x8cc3acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2168)));
    // 0x8cc3b0: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x8CC3B0u;
    {
        const bool branch_taken_0x8cc3b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CC3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC3B0u;
        // 0x8cc3b4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc3b0) {
            ctx->pc = 0x8CC420u;
            goto label_8cc420;
        }
    }
    ctx->pc = 0x8CC3B8u;
    // 0x8cc3b8: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x8cc3b8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cc3bc: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8cc3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_8cc3c0:
    // 0x8cc3c0: 0x26b0ffff  addiu       $s0, $s5, -0x1
    ctx->pc = 0x8cc3c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x8cc3c4: 0x2eb20001  sltiu       $s2, $s5, 0x1
    ctx->pc = 0x8cc3c4u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x8cc3c8: 0x3463d400  ori         $v1, $v1, 0xD400
    ctx->pc = 0x8cc3c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54272);
    // 0x8cc3cc: 0x0  nop
    ctx->pc = 0x8cc3ccu;
    // NOP
label_8cc3d0:
    // 0x8cc3d0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x8cc3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8cc3d4: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x8cc3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x8cc3d8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x8cc3d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x8cc3dc: 0x0  nop
    ctx->pc = 0x8cc3dcu;
    // NOP
    // 0x8cc3e0: 0x0  nop
    ctx->pc = 0x8cc3e0u;
    // NOP
    // 0x8cc3e4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8CC3E4u;
    {
        const bool branch_taken_0x8cc3e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cc3e4) {
            ctx->pc = 0x8CC3D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cc3d0;
        }
    }
    ctx->pc = 0x8CC3ECu;
    // 0x8cc3ec: 0x16a00006  bnez        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CC3ECu;
    {
        const bool branch_taken_0x8cc3ec = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CC3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC3ECu;
        // 0x8cc3f0: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc3ec) {
            ctx->pc = 0x8CC408u;
            goto label_8cc408;
        }
    }
    ctx->pc = 0x8CC3F4u;
    // 0x8cc3f4: 0x8e250820  lw          $a1, 0x820($s1)
    ctx->pc = 0x8cc3f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2080)));
    // 0x8cc3f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cc3f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc3fc: 0xc232ffa  jal         func_8CBFE8
    ctx->pc = 0x8CC3FCu;
    SET_GPR_U32(ctx, 31, 0x8CC404u);
    ctx->pc = 0x8CC400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC3FCu;
    // 0x8cc400: 0x2ca50001  sltiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CBFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CBFE8u, 0x8CC3FCu, 0x8CC404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC404u;
label_8cc404:
    // 0x8cc404: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x8cc404u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_8cc408:
    // 0x8cc408: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8CC408u;
    {
        const bool branch_taken_0x8cc408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC408u;
        // 0x8cc40c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc408) {
            ctx->pc = 0x8CC41Cu;
            goto label_8cc41c;
        }
    }
    ctx->pc = 0x8CC410u;
    // 0x8cc410: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8cc410u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8cc414: 0xc235540  jal         func_8D5500
    ctx->pc = 0x8CC414u;
    SET_GPR_U32(ctx, 31, 0x8CC41Cu);
    ctx->pc = 0x8CC418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC414u;
    // 0x8cc418: 0x24a562a0  addiu       $a1, $a1, 0x62A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5500u, 0x8CC414u, 0x8CC41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC41Cu;
label_8cc41c:
    // 0x8cc41c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x8cc41cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_8cc420:
    // 0x8cc420: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x8cc420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x8cc424: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x8cc424u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8cc428: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x8cc428u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8cc42c: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x8cc42cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8cc430: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x8cc430u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8cc434: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x8cc434u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8cc438: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x8cc438u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cc43c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8cc43cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cc440: 0x3e00008  jr          $ra
    ctx->pc = 0x8CC440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CC444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC440u;
        // 0x8cc444: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CC440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CC448u;
}
