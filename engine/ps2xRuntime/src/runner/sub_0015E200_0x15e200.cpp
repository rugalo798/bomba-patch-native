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

// Function: sub_0015E200
// Address: 0x15e200 - 0x15e308
void sub_0015E200_0x15e200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E200_0x15e200");
#endif

    switch (ctx->pc) {
        case 0x15e200u: goto label_15e200;
        case 0x15e204u: goto label_15e204;
        case 0x15e208u: goto label_15e208;
        case 0x15e20cu: goto label_15e20c;
        case 0x15e210u: goto label_15e210;
        case 0x15e214u: goto label_15e214;
        case 0x15e218u: goto label_15e218;
        case 0x15e21cu: goto label_15e21c;
        case 0x15e220u: goto label_15e220;
        case 0x15e224u: goto label_15e224;
        case 0x15e228u: goto label_15e228;
        case 0x15e22cu: goto label_15e22c;
        case 0x15e230u: goto label_15e230;
        case 0x15e234u: goto label_15e234;
        case 0x15e238u: goto label_15e238;
        case 0x15e23cu: goto label_15e23c;
        case 0x15e240u: goto label_15e240;
        case 0x15e244u: goto label_15e244;
        case 0x15e248u: goto label_15e248;
        case 0x15e24cu: goto label_15e24c;
        case 0x15e250u: goto label_15e250;
        case 0x15e254u: goto label_15e254;
        case 0x15e258u: goto label_15e258;
        case 0x15e25cu: goto label_15e25c;
        case 0x15e260u: goto label_15e260;
        case 0x15e264u: goto label_15e264;
        case 0x15e268u: goto label_15e268;
        case 0x15e26cu: goto label_15e26c;
        case 0x15e270u: goto label_15e270;
        case 0x15e274u: goto label_15e274;
        case 0x15e278u: goto label_15e278;
        case 0x15e27cu: goto label_15e27c;
        case 0x15e280u: goto label_15e280;
        case 0x15e284u: goto label_15e284;
        case 0x15e288u: goto label_15e288;
        case 0x15e28cu: goto label_15e28c;
        case 0x15e290u: goto label_15e290;
        case 0x15e294u: goto label_15e294;
        case 0x15e298u: goto label_15e298;
        case 0x15e29cu: goto label_15e29c;
        case 0x15e2a0u: goto label_15e2a0;
        case 0x15e2a4u: goto label_15e2a4;
        case 0x15e2a8u: goto label_15e2a8;
        case 0x15e2acu: goto label_15e2ac;
        case 0x15e2b0u: goto label_15e2b0;
        case 0x15e2b4u: goto label_15e2b4;
        case 0x15e2b8u: goto label_15e2b8;
        case 0x15e2bcu: goto label_15e2bc;
        case 0x15e2c0u: goto label_15e2c0;
        case 0x15e2c4u: goto label_15e2c4;
        case 0x15e2c8u: goto label_15e2c8;
        case 0x15e2ccu: goto label_15e2cc;
        case 0x15e2d0u: goto label_15e2d0;
        case 0x15e2d4u: goto label_15e2d4;
        case 0x15e2d8u: goto label_15e2d8;
        case 0x15e2dcu: goto label_15e2dc;
        case 0x15e2e0u: goto label_15e2e0;
        case 0x15e2e4u: goto label_15e2e4;
        case 0x15e2e8u: goto label_15e2e8;
        case 0x15e2ecu: goto label_15e2ec;
        case 0x15e2f0u: goto label_15e2f0;
        case 0x15e2f4u: goto label_15e2f4;
        case 0x15e2f8u: goto label_15e2f8;
        case 0x15e2fcu: goto label_15e2fc;
        case 0x15e300u: goto label_15e300;
        case 0x15e304u: goto label_15e304;
        default: break;
    }

    ctx->pc = 0x15e200u;

label_15e200:
    // 0x15e200: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15e200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_15e204:
    // 0x15e204: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15e204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_15e208:
    // 0x15e208: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x15e208u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_15e20c:
    // 0x15e20c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15e20cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_15e210:
    // 0x15e210: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x15e210u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_15e214:
    // 0x15e214: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15e214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_15e218:
    // 0x15e218: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x15e218u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_15e21c:
    // 0x15e21c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x15e21cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_15e220:
    // 0x15e220: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x15e220u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_15e224:
    // 0x15e224: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x15e224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_15e228:
    // 0x15e228: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x15e228u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_15e22c:
    // 0x15e22c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x15e22cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_15e230:
    // 0x15e230: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x15e230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_15e234:
    // 0x15e234: 0xc05549a  jal         func_155268
label_15e238:
    if (ctx->pc == 0x15E238u) {
        ctx->pc = 0x15E238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E234u;
        // 0x15e238: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15E23Cu;
        goto label_15e23c;
    }
    ctx->pc = 0x15E234u;
    SET_GPR_U32(ctx, 31, 0x15E23Cu);
    ctx->pc = 0x15E238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E234u;
    // 0x15e238: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155268u, 0x15E234u, 0x15E23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E23Cu;
label_15e23c:
    // 0x15e23c: 0x260707ff  addiu       $a3, $s0, 0x7FF
    ctx->pc = 0x15e23cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 2047));
label_15e240:
    // 0x15e240: 0x2a020000  slti        $v0, $s0, 0x0
    ctx->pc = 0x15e240u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)0) ? 1 : 0);
label_15e244:
    // 0x15e244: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x15e244u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_15e248:
    // 0x15e248: 0x3c06000f  lui         $a2, 0xF
    ctx->pc = 0x15e248u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)15 << 16));
label_15e24c:
    // 0x15e24c: 0xe2180b  movn        $v1, $a3, $v0
    ctx->pc = 0x15e24cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 7));
label_15e250:
    // 0x15e250: 0x24070200  addiu       $a3, $zero, 0x200
    ctx->pc = 0x15e250u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_15e254:
    // 0x15e254: 0x31ac3  sra         $v1, $v1, 11
    ctx->pc = 0x15e254u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 11));
label_15e258:
    // 0x15e258: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x15e258u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_15e25c:
    // 0x15e25c: 0x312c0  sll         $v0, $v1, 11
    ctx->pc = 0x15e25cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 11));
label_15e260:
    // 0x15e260: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x15e260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_15e264:
    // 0x15e264: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x15e264u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_15e268:
    // 0x15e268: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15e268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15e26c:
    // 0x15e26c: 0x2102a  slt         $v0, $zero, $v0
    ctx->pc = 0x15e26cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_15e270:
    // 0x15e270: 0xae710008  sw          $s1, 0x8($s3)
    ctx->pc = 0x15e270u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 17));
label_15e274:
    // 0x15e274: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x15e274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_15e278:
    // 0x15e278: 0xae72000c  sw          $s2, 0xC($s3)
    ctx->pc = 0x15e278u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 18));
label_15e27c:
    // 0x15e27c: 0xae67002c  sw          $a3, 0x2C($s3)
    ctx->pc = 0x15e27cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 7));
label_15e280:
    // 0x15e280: 0xae66005c  sw          $a2, 0x5C($s3)
    ctx->pc = 0x15e280u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 92), GPR_U32(ctx, 6));
label_15e284:
    // 0x15e284: 0xae630030  sw          $v1, 0x30($s3)
    ctx->pc = 0x15e284u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 3));
label_15e288:
    // 0x15e288: 0xa2750001  sb          $s5, 0x1($s3)
    ctx->pc = 0x15e288u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 21));
label_15e28c:
    // 0x15e28c: 0xa2600002  sb          $zero, 0x2($s3)
    ctx->pc = 0x15e28cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 0));
label_15e290:
    // 0x15e290: 0xae740004  sw          $s4, 0x4($s3)
    ctx->pc = 0x15e290u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 20));
label_15e294:
    // 0x15e294: 0xae700010  sw          $s0, 0x10($s3)
    ctx->pc = 0x15e294u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 16));
label_15e298:
    // 0x15e298: 0xae630014  sw          $v1, 0x14($s3)
    ctx->pc = 0x15e298u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 3));
label_15e29c:
    // 0x15e29c: 0x1280000f  beqz        $s4, . + 4 + (0xF << 2)
label_15e2a0:
    if (ctx->pc == 0x15E2A0u) {
        ctx->pc = 0x15E2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E29Cu;
        // 0x15e2a0: 0xae600058  sw          $zero, 0x58($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15E2A4u;
        goto label_15e2a4;
    }
    ctx->pc = 0x15E29Cu;
    {
        const bool branch_taken_0x15e29c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x15E2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E29Cu;
        // 0x15e2a0: 0xae600058  sw          $zero, 0x58($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15e29c) {
            ctx->pc = 0x15E2DCu;
            goto label_15e2dc;
        }
    }
    ctx->pc = 0x15E2A4u;
label_15e2a4:
    // 0x15e2a4: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x15e2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_15e2a8:
    // 0x15e2a8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x15e2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_15e2ac:
    // 0x15e2ac: 0x40f809  jalr        $v0
label_15e2b0:
    if (ctx->pc == 0x15E2B0u) {
        ctx->pc = 0x15E2B4u;
        goto label_15e2b4;
    }
    ctx->pc = 0x15E2ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15E2B4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E2ACu, 0x15E2B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15E2B4u;
label_15e2b4:
    // 0x15e2b4: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x15e2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_15e2b8:
    // 0x15e2b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x15e2b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15e2bc:
    // 0x15e2bc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x15e2bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_15e2c0:
    // 0x15e2c0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x15e2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_15e2c4:
    // 0x15e2c4: 0x40f809  jalr        $v0
label_15e2c8:
    if (ctx->pc == 0x15E2C8u) {
        ctx->pc = 0x15E2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E2C4u;
        // 0x15e2c8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15E2CCu;
        goto label_15e2cc;
    }
    ctx->pc = 0x15E2C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15E2CCu);
        ctx->pc = 0x15E2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E2C4u;
        // 0x15e2c8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E2C4u, 0x15E2CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15E2CCu;
label_15e2cc:
    // 0x15e2cc: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x15e2ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_15e2d0:
    // 0x15e2d0: 0xae70001c  sw          $s0, 0x1C($s3)
    ctx->pc = 0x15e2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 16));
label_15e2d4:
    // 0x15e2d4: 0xae700040  sw          $s0, 0x40($s3)
    ctx->pc = 0x15e2d4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 64), GPR_U32(ctx, 16));
label_15e2d8:
    // 0x15e2d8: 0xae700018  sw          $s0, 0x18($s3)
    ctx->pc = 0x15e2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 16));
label_15e2dc:
    // 0x15e2dc: 0xa2750000  sb          $s5, 0x0($s3)
    ctx->pc = 0x15e2dcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 21));
label_15e2e0:
    // 0x15e2e0: 0xa2600044  sb          $zero, 0x44($s3)
    ctx->pc = 0x15e2e0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 68), (uint8_t)GPR_U32(ctx, 0));
label_15e2e4:
    // 0x15e2e4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15e2e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15e2e8:
    // 0x15e2e8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15e2e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_15e2ec:
    // 0x15e2ec: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15e2ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_15e2f0:
    // 0x15e2f0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x15e2f0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_15e2f4:
    // 0x15e2f4: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x15e2f4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_15e2f8:
    // 0x15e2f8: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x15e2f8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_15e2fc:
    // 0x15e2fc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x15e2fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_15e300:
    // 0x15e300: 0x80554a0  j           func_155280
label_15e304:
    if (ctx->pc == 0x15E304u) {
        ctx->pc = 0x15E304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E300u;
        // 0x15e304: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15E308u;
        goto label_fallthrough_0x15e300;
    }
    ctx->pc = 0x15E300u;
    ctx->pc = 0x15E304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E300u;
    // 0x15e304: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155280u;
    sub_00155280_0x155280(rdram, ctx, runtime); return;
label_fallthrough_0x15e300:
    ctx->pc = 0x15E308u;
}
