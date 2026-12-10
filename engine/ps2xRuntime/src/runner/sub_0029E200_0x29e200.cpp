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

// Function: sub_0029E200
// Address: 0x29e200 - 0x29e2c0
void sub_0029E200_0x29e200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029E200_0x29e200");
#endif

    switch (ctx->pc) {
        case 0x29e200u: goto label_29e200;
        case 0x29e204u: goto label_29e204;
        case 0x29e208u: goto label_29e208;
        case 0x29e20cu: goto label_29e20c;
        case 0x29e210u: goto label_29e210;
        case 0x29e214u: goto label_29e214;
        case 0x29e218u: goto label_29e218;
        case 0x29e21cu: goto label_29e21c;
        case 0x29e220u: goto label_29e220;
        case 0x29e224u: goto label_29e224;
        case 0x29e228u: goto label_29e228;
        case 0x29e22cu: goto label_29e22c;
        case 0x29e230u: goto label_29e230;
        case 0x29e234u: goto label_29e234;
        case 0x29e238u: goto label_29e238;
        case 0x29e23cu: goto label_29e23c;
        case 0x29e240u: goto label_29e240;
        case 0x29e244u: goto label_29e244;
        case 0x29e248u: goto label_29e248;
        case 0x29e24cu: goto label_29e24c;
        case 0x29e250u: goto label_29e250;
        case 0x29e254u: goto label_29e254;
        case 0x29e258u: goto label_29e258;
        case 0x29e25cu: goto label_29e25c;
        case 0x29e260u: goto label_29e260;
        case 0x29e264u: goto label_29e264;
        case 0x29e268u: goto label_29e268;
        case 0x29e26cu: goto label_29e26c;
        case 0x29e270u: goto label_29e270;
        case 0x29e274u: goto label_29e274;
        case 0x29e278u: goto label_29e278;
        case 0x29e27cu: goto label_29e27c;
        case 0x29e280u: goto label_29e280;
        case 0x29e284u: goto label_29e284;
        case 0x29e288u: goto label_29e288;
        case 0x29e28cu: goto label_29e28c;
        case 0x29e290u: goto label_29e290;
        case 0x29e294u: goto label_29e294;
        case 0x29e298u: goto label_29e298;
        case 0x29e29cu: goto label_29e29c;
        case 0x29e2a0u: goto label_29e2a0;
        case 0x29e2a4u: goto label_29e2a4;
        case 0x29e2a8u: goto label_29e2a8;
        case 0x29e2acu: goto label_29e2ac;
        case 0x29e2b0u: goto label_29e2b0;
        case 0x29e2b4u: goto label_29e2b4;
        case 0x29e2b8u: goto label_29e2b8;
        case 0x29e2bcu: goto label_29e2bc;
        default: break;
    }

    ctx->pc = 0x29e200u;

label_29e200:
    // 0x29e200: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x29e200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_29e204:
    // 0x29e204: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29e204u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29e208:
    // 0x29e208: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x29e208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_29e20c:
    // 0x29e20c: 0x24631370  addiu       $v1, $v1, 0x1370
    ctx->pc = 0x29e20cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4976));
label_29e210:
    // 0x29e210: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x29e210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_29e214:
    // 0x29e214: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x29e214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_29e218:
    // 0x29e218: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x29e218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_29e21c:
    // 0x29e21c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x29e21cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_29e220:
    // 0x29e220: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x29e220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_29e224:
    // 0x29e224: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x29e224u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_29e228:
    // 0x29e228: 0x728021  addu        $s0, $v1, $s2
    ctx->pc = 0x29e228u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_29e22c:
    // 0x29e22c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x29e22cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_29e230:
    // 0x29e230: 0x10710016  beq         $v1, $s1, . + 4 + (0x16 << 2)
label_29e234:
    if (ctx->pc == 0x29E234u) {
        ctx->pc = 0x29E234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E230u;
        // 0x29e234: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29E238u;
        goto label_29e238;
    }
    ctx->pc = 0x29E230u;
    {
        const bool branch_taken_0x29e230 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x29E234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E230u;
        // 0x29e234: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e230) {
            ctx->pc = 0x29E28Cu;
            goto label_29e28c;
        }
    }
    ctx->pc = 0x29E238u;
label_29e238:
    // 0x29e238: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x29e238u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_29e23c:
    // 0x29e23c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x29e23cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
label_29e240:
    // 0x29e240: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x29e240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
label_29e244:
    // 0x29e244: 0x2463e680  addiu       $v1, $v1, -0x1980
    ctx->pc = 0x29e244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960768));
label_29e248:
    // 0x29e248: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x29e248u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_29e24c:
    // 0x29e24c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x29e24cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_29e250:
    // 0x29e250: 0x8c690000  lw          $t1, 0x0($v1)
    ctx->pc = 0x29e250u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_29e254:
    // 0x29e254: 0x1120000c  beqz        $t1, . + 4 + (0xC << 2)
label_29e258:
    if (ctx->pc == 0x29E258u) {
        ctx->pc = 0x29E25Cu;
        goto label_29e25c;
    }
    ctx->pc = 0x29E254u;
    {
        const bool branch_taken_0x29e254 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x29e254) {
            ctx->pc = 0x29E288u;
            goto label_29e288;
        }
    }
    ctx->pc = 0x29E25Cu;
label_29e25c:
    // 0x29e25c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e25cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29e260:
    // 0x29e260: 0x121900  sll         $v1, $s2, 4
    ctx->pc = 0x29e260u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
label_29e264:
    // 0x29e264: 0x244210c0  addiu       $v0, $v0, 0x10C0
    ctx->pc = 0x29e264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4288));
label_29e268:
    // 0x29e268: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x29e268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_29e26c:
    // 0x29e26c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x29e26cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_29e270:
    // 0x29e270: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x29e270u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_29e274:
    // 0x29e274: 0x3c02c000  lui         $v0, 0xC000
    ctx->pc = 0x29e274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49152 << 16));
label_29e278:
    // 0x29e278: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x29e278u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_29e27c:
    // 0x29e27c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29e27cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_29e280:
    // 0x29e280: 0x120f809  jalr        $t1
label_29e284:
    if (ctx->pc == 0x29E284u) {
        ctx->pc = 0x29E284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E280u;
        // 0x29e284: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29E288u;
        goto label_29e288;
    }
    ctx->pc = 0x29E280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 9);
        SET_GPR_U32(ctx, 31, 0x29E288u);
        ctx->pc = 0x29E284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E280u;
        // 0x29e284: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29E280u, 0x29E288u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x29E288u;
label_29e288:
    // 0x29e288: 0xa2110000  sb          $s1, 0x0($s0)
    ctx->pc = 0x29e288u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 17));
label_29e28c:
    // 0x29e28c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29e28cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29e290:
    // 0x29e290: 0x122100  sll         $a0, $s2, 4
    ctx->pc = 0x29e290u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
label_29e294:
    // 0x29e294: 0x246310c0  addiu       $v1, $v1, 0x10C0
    ctx->pc = 0x29e294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4288));
label_29e298:
    // 0x29e298: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x29e298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_29e29c:
    // 0x29e29c: 0x78630000  lq          $v1, 0x0($v1)
    ctx->pc = 0x29e29cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_29e2a0:
    // 0x29e2a0: 0x7e630000  sq          $v1, 0x0($s3)
    ctx->pc = 0x29e2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 0), GPR_VEC(ctx, 3));
label_29e2a4:
    // 0x29e2a4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x29e2a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_29e2a8:
    // 0x29e2a8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x29e2a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_29e2ac:
    // 0x29e2ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x29e2acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_29e2b0:
    // 0x29e2b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x29e2b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_29e2b4:
    // 0x29e2b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x29e2b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_29e2b8:
    // 0x29e2b8: 0x3e00008  jr          $ra
label_29e2bc:
    if (ctx->pc == 0x29E2BCu) {
        ctx->pc = 0x29E2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E2B8u;
        // 0x29e2bc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29E2C0u;
        goto label_fallthrough_0x29e2b8;
    }
    ctx->pc = 0x29E2B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29E2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E2B8u;
        // 0x29e2bc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29E2B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x29e2b8:
    ctx->pc = 0x29E2C0u;
}
