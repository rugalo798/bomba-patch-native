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

// Function: sub_001E61C0
// Address: 0x1e61c0 - 0x1e63b0
void sub_001E61C0_0x1e61c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E61C0_0x1e61c0");
#endif

    switch (ctx->pc) {
        case 0x1e61e4u: goto label_1e61e4;
        case 0x1e6208u: goto label_1e6208;
        case 0x1e6220u: goto label_1e6220;
        case 0x1e6238u: goto label_1e6238;
        case 0x1e6250u: goto label_1e6250;
        case 0x1e6260u: goto label_1e6260;
        case 0x1e6278u: goto label_1e6278;
        case 0x1e62e4u: goto label_1e62e4;
        case 0x1e62ecu: goto label_1e62ec;
        case 0x1e62f8u: goto label_1e62f8;
        case 0x1e6308u: goto label_1e6308;
        case 0x1e6314u: goto label_1e6314;
        case 0x1e6320u: goto label_1e6320;
        case 0x1e6328u: goto label_1e6328;
        case 0x1e6330u: goto label_1e6330;
        case 0x1e6338u: goto label_1e6338;
        case 0x1e6384u: goto label_1e6384;
        default: break;
    }

    ctx->pc = 0x1e61c0u;

    // 0x1e61c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1e61c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1e61c4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1e61c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1e61c8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1e61c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1e61cc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e61ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e61d0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1e61d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e61d4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e61d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e61d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e61d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e61dc: 0xc0771e8  jal         func_1DC7A0
    ctx->pc = 0x1E61DCu;
    SET_GPR_U32(ctx, 31, 0x1E61E4u);
    ctx->pc = 0x1E61E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E61DCu;
    // 0x1e61e0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC7A0u, 0x1E61DCu, 0x1E61E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E61E4u;
label_1e61e4:
    // 0x1e61e4: 0x30440002  andi        $a0, $v0, 0x2
    ctx->pc = 0x1e61e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1e61e8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1e61e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e61ec: 0x14830068  bne         $a0, $v1, . + 4 + (0x68 << 2)
    ctx->pc = 0x1E61ECu;
    {
        const bool branch_taken_0x1e61ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e61ec) {
            ctx->pc = 0x1E6390u;
            goto label_1e6390;
        }
    }
    ctx->pc = 0x1E61F4u;
    // 0x1e61f4: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x1e61f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1e61f8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1e61f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e61fc: 0x10830014  beq         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1E61FCu;
    {
        const bool branch_taken_0x1e61fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e61fc) {
            ctx->pc = 0x1E6250u;
            goto label_1e6250;
        }
    }
    ctx->pc = 0x1E6204u;
    // 0x1e6204: 0x8e900000  lw          $s0, 0x0($s4)
    ctx->pc = 0x1e6204u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1e6208:
    // 0x1e6208: 0x9284003a  lbu         $a0, 0x3A($s4)
    ctx->pc = 0x1e6208u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 58)));
    // 0x1e620c: 0x9203011e  lbu         $v1, 0x11E($s0)
    ctx->pc = 0x1e620cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 286)));
    // 0x1e6210: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x1e6210u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1e6214: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1e6214u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1e6218: 0x1460003e  bnez        $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x1E6218u;
    {
        const bool branch_taken_0x1e6218 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e6218) {
            ctx->pc = 0x1E6314u;
            goto label_1e6314;
        }
    }
    ctx->pc = 0x1E6220u;
label_1e6220:
    // 0x1e6220: 0x9203011e  lbu         $v1, 0x11E($s0)
    ctx->pc = 0x1e6220u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 286)));
    // 0x1e6224: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1e6224u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1e6228: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1e6228u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1e622c: 0x1460003e  bnez        $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x1E622Cu;
    {
        const bool branch_taken_0x1e622c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e622c) {
            ctx->pc = 0x1E6328u;
            goto label_1e6328;
        }
    }
    ctx->pc = 0x1E6234u;
    // 0x1e6234: 0x0  nop
    ctx->pc = 0x1e6234u;
    // NOP
label_1e6238:
    // 0x1e6238: 0xa200011e  sb          $zero, 0x11E($s0)
    ctx->pc = 0x1e6238u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 286), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e623c: 0x8e100008  lw          $s0, 0x8($s0)
    ctx->pc = 0x1e623cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1e6240: 0x1600fff1  bnez        $s0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1E6240u;
    {
        const bool branch_taken_0x1e6240 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e6240) {
            ctx->pc = 0x1E6208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6208;
        }
    }
    ctx->pc = 0x1E6248u;
    // 0x1e6248: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1E6248u;
    {
        const bool branch_taken_0x1e6248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6248) {
            ctx->pc = 0x1E6288u;
            goto label_1e6288;
        }
    }
    ctx->pc = 0x1E6250u;
label_1e6250:
    // 0x1e6250: 0x8e930000  lw          $s3, 0x0($s4)
    ctx->pc = 0x1e6250u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1e6254: 0x27b20064  addiu       $s2, $sp, 0x64
    ctx->pc = 0x1e6254u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x1e6258: 0x27b10068  addiu       $s1, $sp, 0x68
    ctx->pc = 0x1e6258u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1e625c: 0x27b0006c  addiu       $s0, $sp, 0x6C
    ctx->pc = 0x1e625cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
label_1e6260:
    // 0x1e6260: 0x9284003a  lbu         $a0, 0x3A($s4)
    ctx->pc = 0x1e6260u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 58)));
    // 0x1e6264: 0x92630035  lbu         $v1, 0x35($s3)
    ctx->pc = 0x1e6264u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 53)));
    // 0x1e6268: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x1e6268u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1e626c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1e626cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1e6270: 0x14600031  bnez        $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x1E6270u;
    {
        const bool branch_taken_0x1e6270 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e6270) {
            ctx->pc = 0x1E6338u;
            goto label_1e6338;
        }
    }
    ctx->pc = 0x1E6278u;
label_1e6278:
    // 0x1e6278: 0xa2600035  sb          $zero, 0x35($s3)
    ctx->pc = 0x1e6278u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 53), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e627c: 0x8e730004  lw          $s3, 0x4($s3)
    ctx->pc = 0x1e627cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1e6280: 0x1660fff7  bnez        $s3, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1E6280u;
    {
        const bool branch_taken_0x1e6280 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e6280) {
            ctx->pc = 0x1E6260u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6260;
        }
    }
    ctx->pc = 0x1E6288u;
label_1e6288:
    // 0x1e6288: 0x9283003a  lbu         $v1, 0x3A($s4)
    ctx->pc = 0x1e6288u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 58)));
    // 0x1e628c: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1e628cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1e6290: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1e6290u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1e6294: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1E6294u;
    {
        const bool branch_taken_0x1e6294 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6294) {
            ctx->pc = 0x1E630Cu;
            goto label_1e630c;
        }
    }
    ctx->pc = 0x1E629Cu;
    // 0x1e629c: 0x8e830010  lw          $v1, 0x10($s4)
    ctx->pc = 0x1e629cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1e62a0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1e62a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e62a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e62a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e62a8: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1E62A8u;
    {
        const bool branch_taken_0x1e62a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E62ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E62A8u;
        // 0x1e62ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e62a8) {
            ctx->pc = 0x1E62F8u;
            goto label_1e62f8;
        }
    }
    ctx->pc = 0x1E62B0u;
    // 0x1e62b0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1e62b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e62b4: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1E62B4u;
    {
        const bool branch_taken_0x1e62b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e62b4) {
            ctx->pc = 0x1E62ECu;
            goto label_1e62ec;
        }
    }
    ctx->pc = 0x1E62BCu;
    // 0x1e62bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e62bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e62c0: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E62C0u;
    {
        const bool branch_taken_0x1e62c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e62c0) {
            ctx->pc = 0x1E62ECu;
            goto label_1e62ec;
        }
    }
    ctx->pc = 0x1E62C8u;
    // 0x1e62c8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e62c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e62cc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E62CCu;
    {
        const bool branch_taken_0x1e62cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e62cc) {
            ctx->pc = 0x1E62E4u;
            goto label_1e62e4;
        }
    }
    ctx->pc = 0x1E62D4u;
    // 0x1e62d4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E62D4u;
    {
        const bool branch_taken_0x1e62d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e62d4) {
            ctx->pc = 0x1E62E4u;
            goto label_1e62e4;
        }
    }
    ctx->pc = 0x1E62DCu;
    // 0x1e62dc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E62DCu;
    {
        const bool branch_taken_0x1e62dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E62E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E62DCu;
        // 0x1e62e0: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e62dc) {
            ctx->pc = 0x1E6300u;
            goto label_1e6300;
        }
    }
    ctx->pc = 0x1E62E4u;
label_1e62e4:
    // 0x1e62e4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E62E4u;
    {
        const bool branch_taken_0x1e62e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E62E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E62E4u;
        // 0x1e62e8: 0x96860034  lhu         $a2, 0x34($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e62e4) {
            ctx->pc = 0x1E62FCu;
            goto label_1e62fc;
        }
    }
    ctx->pc = 0x1E62ECu;
label_1e62ec:
    // 0x1e62ec: 0x96860034  lhu         $a2, 0x34($s4)
    ctx->pc = 0x1e62ecu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 52)));
    // 0x1e62f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E62F0u;
    {
        const bool branch_taken_0x1e62f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E62F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E62F0u;
        // 0x1e62f4: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e62f0) {
            ctx->pc = 0x1E62FCu;
            goto label_1e62fc;
        }
    }
    ctx->pc = 0x1E62F8u;
label_1e62f8:
    // 0x1e62f8: 0x96860036  lhu         $a2, 0x36($s4)
    ctx->pc = 0x1e62f8u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 54)));
label_1e62fc:
    // 0x1e62fc: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x1e62fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_1e6300:
    // 0x1e6300: 0xc07ae70  jal         func_1EB9C0
    ctx->pc = 0x1E6300u;
    SET_GPR_U32(ctx, 31, 0x1E6308u);
    ctx->pc = 0x1EB9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB9C0u, 0x1E6300u, 0x1E6308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6308u;
label_1e6308:
    // 0x1e6308: 0xae820030  sw          $v0, 0x30($s4)
    ctx->pc = 0x1e6308u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 48), GPR_U32(ctx, 2));
label_1e630c:
    // 0x1e630c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1E630Cu;
    {
        const bool branch_taken_0x1e630c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E630Cu;
        // 0x1e6310: 0xa280003a  sb          $zero, 0x3A($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 58), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e630c) {
            ctx->pc = 0x1E6390u;
            goto label_1e6390;
        }
    }
    ctx->pc = 0x1E6314u;
label_1e6314:
    // 0x1e6314: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1e6314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6318: 0xc079920  jal         func_1E6480
    ctx->pc = 0x1E6318u;
    SET_GPR_U32(ctx, 31, 0x1E6320u);
    ctx->pc = 0x1E631Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6318u;
    // 0x1e631c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6480u, 0x1E6318u, 0x1E6320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6320u;
label_1e6320:
    // 0x1e6320: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x1E6320u;
    {
        const bool branch_taken_0x1e6320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6320) {
            ctx->pc = 0x1E6220u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6220;
        }
    }
    ctx->pc = 0x1E6328u;
label_1e6328:
    // 0x1e6328: 0xc0798ec  jal         func_1E63B0
    ctx->pc = 0x1E6328u;
    SET_GPR_U32(ctx, 31, 0x1E6330u);
    ctx->pc = 0x1E632Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6328u;
    // 0x1e632c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E63B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E63B0u, 0x1E6328u, 0x1E6330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6330u;
label_1e6330:
    // 0x1e6330: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x1E6330u;
    {
        const bool branch_taken_0x1e6330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6330) {
            ctx->pc = 0x1E6238u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6238;
        }
    }
    ctx->pc = 0x1E6338u;
label_1e6338:
    // 0x1e6338: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e6338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e633c: 0xc6810020  lwc1        $f1, 0x20($s4)
    ctx->pc = 0x1e633cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e6340: 0xc6600010  lwc1        $f0, 0x10($s3)
    ctx->pc = 0x1e6340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e6344: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e6344u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1e6348: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x1e6348u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1e634c: 0xc6810024  lwc1        $f1, 0x24($s4)
    ctx->pc = 0x1e634cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e6350: 0xc6600014  lwc1        $f0, 0x14($s3)
    ctx->pc = 0x1e6350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e6354: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e6354u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1e6358: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1e6358u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1e635c: 0xc6810028  lwc1        $f1, 0x28($s4)
    ctx->pc = 0x1e635cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e6360: 0xc6600018  lwc1        $f0, 0x18($s3)
    ctx->pc = 0x1e6360u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e6364: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e6364u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1e6368: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1e6368u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1e636c: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1e636cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1e6370: 0x8e640024  lw          $a0, 0x24($s3)
    ctx->pc = 0x1e6370u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x1e6374: 0x8e650020  lw          $a1, 0x20($s3)
    ctx->pc = 0x1e6374u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1e6378: 0x8e670008  lw          $a3, 0x8($s3)
    ctx->pc = 0x1e6378u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1e637c: 0xc078954  jal         func_1E2550
    ctx->pc = 0x1E637Cu;
    SET_GPR_U32(ctx, 31, 0x1E6384u);
    ctx->pc = 0x1E6380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E637Cu;
    // 0x1e6380: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2550u, 0x1E637Cu, 0x1E6384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6384u;
label_1e6384:
    // 0x1e6384: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x1E6384u;
    {
        const bool branch_taken_0x1e6384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6384) {
            ctx->pc = 0x1E6278u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6278;
        }
    }
    ctx->pc = 0x1E638Cu;
    // 0x1e638c: 0x0  nop
    ctx->pc = 0x1e638cu;
    // NOP
label_1e6390:
    // 0x1e6390: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1e6390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e6394: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1e6394u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e6398: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e6398u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e639c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e639cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e63a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e63a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e63a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e63a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e63a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E63A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E63ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E63A8u;
        // 0x1e63ac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E63A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E63B0u;
}
