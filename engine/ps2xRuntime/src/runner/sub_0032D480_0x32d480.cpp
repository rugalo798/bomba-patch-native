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

// Function: sub_0032D480
// Address: 0x32d480 - 0x32e6a0
void sub_0032D480_0x32d480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032D480_0x32d480");
#endif

    switch (ctx->pc) {
        case 0x32d4bcu: goto label_32d4bc;
        case 0x32d528u: goto label_32d528;
        case 0x32d530u: goto label_32d530;
        case 0x32d54cu: goto label_32d54c;
        case 0x32d570u: goto label_32d570;
        case 0x32d590u: goto label_32d590;
        case 0x32d5a4u: goto label_32d5a4;
        case 0x32d5bcu: goto label_32d5bc;
        case 0x32d5ccu: goto label_32d5cc;
        case 0x32d5d8u: goto label_32d5d8;
        case 0x32d5e4u: goto label_32d5e4;
        case 0x32d5f0u: goto label_32d5f0;
        case 0x32d608u: goto label_32d608;
        case 0x32d654u: goto label_32d654;
        case 0x32d660u: goto label_32d660;
        case 0x32d668u: goto label_32d668;
        case 0x32d670u: goto label_32d670;
        case 0x32d678u: goto label_32d678;
        case 0x32d680u: goto label_32d680;
        case 0x32d698u: goto label_32d698;
        case 0x32d6a8u: goto label_32d6a8;
        case 0x32d6b0u: goto label_32d6b0;
        case 0x32d6d0u: goto label_32d6d0;
        case 0x32d6f8u: goto label_32d6f8;
        case 0x32d700u: goto label_32d700;
        case 0x32d71cu: goto label_32d71c;
        case 0x32d740u: goto label_32d740;
        case 0x32d760u: goto label_32d760;
        case 0x32d774u: goto label_32d774;
        case 0x32d78cu: goto label_32d78c;
        case 0x32d79cu: goto label_32d79c;
        case 0x32d7a8u: goto label_32d7a8;
        case 0x32d7b4u: goto label_32d7b4;
        case 0x32d7c0u: goto label_32d7c0;
        case 0x32d7d0u: goto label_32d7d0;
        case 0x32d7dcu: goto label_32d7dc;
        case 0x32d830u: goto label_32d830;
        case 0x32d854u: goto label_32d854;
        case 0x32d878u: goto label_32d878;
        case 0x32d89cu: goto label_32d89c;
        case 0x32d8acu: goto label_32d8ac;
        case 0x32d8bcu: goto label_32d8bc;
        case 0x32d8d0u: goto label_32d8d0;
        case 0x32d8f8u: goto label_32d8f8;
        case 0x32d920u: goto label_32d920;
        case 0x32d948u: goto label_32d948;
        case 0x32d954u: goto label_32d954;
        case 0x32d970u: goto label_32d970;
        case 0x32d988u: goto label_32d988;
        case 0x32d9a0u: goto label_32d9a0;
        case 0x32d9b0u: goto label_32d9b0;
        case 0x32d9bcu: goto label_32d9bc;
        case 0x32d9d4u: goto label_32d9d4;
        case 0x32da10u: goto label_32da10;
        case 0x32da18u: goto label_32da18;
        case 0x32da20u: goto label_32da20;
        case 0x32da28u: goto label_32da28;
        case 0x32da40u: goto label_32da40;
        case 0x32da50u: goto label_32da50;
        case 0x32da58u: goto label_32da58;
        case 0x32daa8u: goto label_32daa8;
        case 0x32dab0u: goto label_32dab0;
        case 0x32daccu: goto label_32dacc;
        case 0x32daf0u: goto label_32daf0;
        case 0x32db10u: goto label_32db10;
        case 0x32db24u: goto label_32db24;
        case 0x32db38u: goto label_32db38;
        case 0x32db48u: goto label_32db48;
        case 0x32db54u: goto label_32db54;
        case 0x32db60u: goto label_32db60;
        case 0x32db6cu: goto label_32db6c;
        case 0x32db74u: goto label_32db74;
        case 0x32dba4u: goto label_32dba4;
        case 0x32dbc4u: goto label_32dbc4;
        case 0x32dbe8u: goto label_32dbe8;
        case 0x32dc10u: goto label_32dc10;
        case 0x32dc38u: goto label_32dc38;
        case 0x32dc40u: goto label_32dc40;
        case 0x32dc48u: goto label_32dc48;
        case 0x32dc60u: goto label_32dc60;
        case 0x32dc7cu: goto label_32dc7c;
        case 0x32dc84u: goto label_32dc84;
        case 0x32dc8cu: goto label_32dc8c;
        case 0x32dca4u: goto label_32dca4;
        case 0x32dcb4u: goto label_32dcb4;
        case 0x32dcbcu: goto label_32dcbc;
        case 0x32dd10u: goto label_32dd10;
        case 0x32dd18u: goto label_32dd18;
        case 0x32dd34u: goto label_32dd34;
        case 0x32dd58u: goto label_32dd58;
        case 0x32dd78u: goto label_32dd78;
        case 0x32dd8cu: goto label_32dd8c;
        case 0x32dda0u: goto label_32dda0;
        case 0x32ddb0u: goto label_32ddb0;
        case 0x32ddbcu: goto label_32ddbc;
        case 0x32ddc8u: goto label_32ddc8;
        case 0x32ddd4u: goto label_32ddd4;
        case 0x32de1cu: goto label_32de1c;
        case 0x32de44u: goto label_32de44;
        case 0x32de54u: goto label_32de54;
        case 0x32de74u: goto label_32de74;
        case 0x32de7cu: goto label_32de7c;
        case 0x32de84u: goto label_32de84;
        case 0x32de8cu: goto label_32de8c;
        case 0x32dea4u: goto label_32dea4;
        case 0x32deb4u: goto label_32deb4;
        case 0x32debcu: goto label_32debc;
        case 0x32df24u: goto label_32df24;
        case 0x32df2cu: goto label_32df2c;
        case 0x32df48u: goto label_32df48;
        case 0x32df6cu: goto label_32df6c;
        case 0x32df8cu: goto label_32df8c;
        case 0x32dfa0u: goto label_32dfa0;
        case 0x32dfb8u: goto label_32dfb8;
        case 0x32dfc8u: goto label_32dfc8;
        case 0x32e00cu: goto label_32e00c;
        case 0x32e018u: goto label_32e018;
        case 0x32e024u: goto label_32e024;
        case 0x32e048u: goto label_32e048;
        case 0x32e058u: goto label_32e058;
        case 0x32e068u: goto label_32e068;
        case 0x32e078u: goto label_32e078;
        case 0x32e088u: goto label_32e088;
        case 0x32e098u: goto label_32e098;
        case 0x32e0f4u: goto label_32e0f4;
        case 0x32e0fcu: goto label_32e0fc;
        case 0x32e104u: goto label_32e104;
        case 0x32e10cu: goto label_32e10c;
        case 0x32e124u: goto label_32e124;
        case 0x32e134u: goto label_32e134;
        case 0x32e13cu: goto label_32e13c;
        case 0x32e1a8u: goto label_32e1a8;
        case 0x32e1b0u: goto label_32e1b0;
        case 0x32e1ccu: goto label_32e1cc;
        case 0x32e1f0u: goto label_32e1f0;
        case 0x32e210u: goto label_32e210;
        case 0x32e224u: goto label_32e224;
        case 0x32e238u: goto label_32e238;
        case 0x32e248u: goto label_32e248;
        case 0x32e254u: goto label_32e254;
        case 0x32e260u: goto label_32e260;
        case 0x32e26cu: goto label_32e26c;
        case 0x32e28cu: goto label_32e28c;
        case 0x32e2b0u: goto label_32e2b0;
        case 0x32e2ccu: goto label_32e2cc;
        case 0x32e2f8u: goto label_32e2f8;
        case 0x32e320u: goto label_32e320;
        case 0x32e330u: goto label_32e330;
        case 0x32e340u: goto label_32e340;
        case 0x32e358u: goto label_32e358;
        case 0x32e370u: goto label_32e370;
        case 0x32e388u: goto label_32e388;
        case 0x32e3a0u: goto label_32e3a0;
        case 0x32e3c8u: goto label_32e3c8;
        case 0x32e3d8u: goto label_32e3d8;
        case 0x32e3e8u: goto label_32e3e8;
        case 0x32e404u: goto label_32e404;
        case 0x32e414u: goto label_32e414;
        case 0x32e428u: goto label_32e428;
        case 0x32e430u: goto label_32e430;
        case 0x32e438u: goto label_32e438;
        case 0x32e440u: goto label_32e440;
        case 0x32e458u: goto label_32e458;
        case 0x32e468u: goto label_32e468;
        case 0x32e470u: goto label_32e470;
        case 0x32e4a0u: goto label_32e4a0;
        case 0x32e4c8u: goto label_32e4c8;
        case 0x32e4d0u: goto label_32e4d0;
        case 0x32e4ecu: goto label_32e4ec;
        case 0x32e510u: goto label_32e510;
        case 0x32e530u: goto label_32e530;
        case 0x32e544u: goto label_32e544;
        case 0x32e558u: goto label_32e558;
        case 0x32e568u: goto label_32e568;
        case 0x32e574u: goto label_32e574;
        case 0x32e580u: goto label_32e580;
        case 0x32e58cu: goto label_32e58c;
        case 0x32e594u: goto label_32e594;
        case 0x32e5c4u: goto label_32e5c4;
        case 0x32e5fcu: goto label_32e5fc;
        case 0x32e604u: goto label_32e604;
        case 0x32e60cu: goto label_32e60c;
        case 0x32e624u: goto label_32e624;
        case 0x32e640u: goto label_32e640;
        case 0x32e648u: goto label_32e648;
        case 0x32e650u: goto label_32e650;
        case 0x32e668u: goto label_32e668;
        case 0x32e678u: goto label_32e678;
        case 0x32e680u: goto label_32e680;
        default: break;
    }

    ctx->pc = 0x32d480u;

    // 0x32d480: 0x3c02c4a0  lui         $v0, 0xC4A0
    ctx->pc = 0x32d480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50336 << 16));
    // 0x32d484: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x32d484u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x32d488: 0x0  nop
    ctx->pc = 0x32d488u;
    // NOP
    // 0x32d48c: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x32d48cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32d490: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x32D490u;
    {
        const bool branch_taken_0x32d490 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x32d490) {
            ctx->pc = 0x32D4BCu;
            goto label_32d4bc;
        }
    }
    ctx->pc = 0x32D498u;
    // 0x32d498: 0x3c0245d0  lui         $v0, 0x45D0
    ctx->pc = 0x32d498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17872 << 16));
    // 0x32d49c: 0x3442c800  ori         $v0, $v0, 0xC800
    ctx->pc = 0x32d49cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x32d4a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x32d4a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x32d4a4: 0x0  nop
    ctx->pc = 0x32d4a4u;
    // NOP
    // 0x32d4a8: 0x46006836  c.le.s      $f13, $f0
    ctx->pc = 0x32d4a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32d4ac: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x32D4ACu;
    {
        const bool branch_taken_0x32d4ac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x32d4ac) {
            ctx->pc = 0x32D4BCu;
            goto label_32d4bc;
        }
    }
    ctx->pc = 0x32D4B4u;
    // 0x32d4b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x32D4B4u;
    {
        const bool branch_taken_0x32d4b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D4B4u;
        // 0x32d4b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d4b4) {
            ctx->pc = 0x32D4C0u;
            goto label_32d4c0;
        }
    }
    ctx->pc = 0x32D4BCu;
label_32d4bc:
    // 0x32d4bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x32d4bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32d4c0:
    // 0x32d4c0: 0x3e00008  jr          $ra
    ctx->pc = 0x32D4C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32D4C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32D4C8u;
    // 0x32d4c8: 0x0  nop
    ctx->pc = 0x32d4c8u;
    // NOP
    // 0x32d4cc: 0x0  nop
    ctx->pc = 0x32d4ccu;
    // NOP
    // 0x32d4d0: 0x3c0245d0  lui         $v0, 0x45D0
    ctx->pc = 0x32d4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17872 << 16));
    // 0x32d4d4: 0x3443c800  ori         $v1, $v0, 0xC800
    ctx->pc = 0x32d4d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x32d4d8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x32d4d8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x32d4dc: 0x0  nop
    ctx->pc = 0x32d4dcu;
    // NOP
    // 0x32d4e0: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x32d4e0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32d4e4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x32D4E4u;
    {
        const bool branch_taken_0x32d4e4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x32D4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D4E4u;
        // 0x32d4e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d4e4) {
            ctx->pc = 0x32D4F0u;
            goto label_32d4f0;
        }
    }
    ctx->pc = 0x32D4ECu;
    // 0x32d4ec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x32d4ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32d4f0:
    // 0x32d4f0: 0x3e00008  jr          $ra
    ctx->pc = 0x32D4F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32D4F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32D4F8u;
    // 0x32d4f8: 0x0  nop
    ctx->pc = 0x32d4f8u;
    // NOP
    // 0x32d4fc: 0x0  nop
    ctx->pc = 0x32d4fcu;
    // NOP
    // 0x32d500: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x32d500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x32d504: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x32d504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x32d508: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x32d508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x32d50c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x32d50cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x32d510: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x32d510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x32d514: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32d514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32d518: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x32d518u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d51c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32d51cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d520: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x32D520u;
    SET_GPR_U32(ctx, 31, 0x32D528u);
    ctx->pc = 0x32D524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D520u;
    // 0x32d524: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x32D520u, 0x32D528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D528u;
label_32d528:
    // 0x32d528: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x32D528u;
    SET_GPR_U32(ctx, 31, 0x32D530u);
    ctx->pc = 0x32D52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D528u;
    // 0x32d52c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x32D528u, 0x32D530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D530u;
label_32d530:
    // 0x32d530: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x32d530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32d534: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x32D534u;
    {
        const bool branch_taken_0x32d534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x32d534) {
            ctx->pc = 0x32D54Cu;
            goto label_32d54c;
        }
    }
    ctx->pc = 0x32D53Cu;
    // 0x32d53c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32D53Cu;
    {
        const bool branch_taken_0x32d53c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32d53c) {
            ctx->pc = 0x32D54Cu;
            goto label_32d54c;
        }
    }
    ctx->pc = 0x32D544u;
    // 0x32d544: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x32D544u;
    {
        const bool branch_taken_0x32d544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D544u;
        // 0x32d548: 0x326300ff  andi        $v1, $s3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d544) {
            ctx->pc = 0x32D570u;
            goto label_32d570;
        }
    }
    ctx->pc = 0x32D54Cu;
label_32d54c:
    // 0x32d54c: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x32d54cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x32d550: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x32d550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x32d554: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x32d554u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x32d558: 0x1010  mfhi        $v0
    ctx->pc = 0x32d558u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x32d55c: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x32d55cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x32d560: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x32D560u;
    {
        const bool branch_taken_0x32d560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32d560) {
            ctx->pc = 0x32D590u;
            goto label_32d590;
        }
    }
    ctx->pc = 0x32D568u;
    // 0x32d568: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x32D568u;
    {
        const bool branch_taken_0x32d568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D568u;
        // 0x32d56c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d568) {
            ctx->pc = 0x32D594u;
            goto label_32d594;
        }
    }
    ctx->pc = 0x32D570u;
label_32d570:
    // 0x32d570: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x32d570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x32d574: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x32d574u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x32d578: 0x1010  mfhi        $v0
    ctx->pc = 0x32d578u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x32d57c: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x32d57cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x32d580: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32D580u;
    {
        const bool branch_taken_0x32d580 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32d580) {
            ctx->pc = 0x32D590u;
            goto label_32d590;
        }
    }
    ctx->pc = 0x32D588u;
    // 0x32d588: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x32D588u;
    {
        const bool branch_taken_0x32d588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32d588) {
            ctx->pc = 0x32D594u;
            goto label_32d594;
        }
    }
    ctx->pc = 0x32D590u;
label_32d590:
    // 0x32d590: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x32d590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32d594:
    // 0x32d594: 0x54800003  bnel        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x32D594u;
    {
        const bool branch_taken_0x32d594 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x32d594) {
            ctx->pc = 0x32D598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32D594u;
            // 0x32d598: 0x8e300050  lw          $s0, 0x50($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32D5A4u;
            goto label_32d5a4;
        }
    }
    ctx->pc = 0x32D59Cu;
    // 0x32d59c: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x32D59Cu;
    {
        const bool branch_taken_0x32d59c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D59Cu;
        // 0x32d5a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d59c) {
            ctx->pc = 0x32D6B0u;
            goto label_32d6b0;
        }
    }
    ctx->pc = 0x32D5A4u;
label_32d5a4:
    // 0x32d5a4: 0x27b40060  addiu       $s4, $sp, 0x60
    ctx->pc = 0x32d5a4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x32d5a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x32d5a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d5ac: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x32d5acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32d5b0: 0x8e310040  lw          $s1, 0x40($s1)
    ctx->pc = 0x32d5b0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x32d5b4: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x32D5B4u;
    SET_GPR_U32(ctx, 31, 0x32D5BCu);
    ctx->pc = 0x32D5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D5B4u;
    // 0x32d5b8: 0x27a60078  addiu       $a2, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x32D5B4u, 0x32D5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D5BCu;
label_32d5bc:
    // 0x32d5bc: 0x27a4007f  addiu       $a0, $sp, 0x7F
    ctx->pc = 0x32d5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 127));
    // 0x32d5c0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x32d5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32d5c4: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x32D5C4u;
    SET_GPR_U32(ctx, 31, 0x32D5CCu);
    ctx->pc = 0x32D5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D5C4u;
    // 0x32d5c8: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x32D5C4u, 0x32D5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D5CCu;
label_32d5cc:
    // 0x32d5cc: 0x93a5007f  lbu         $a1, 0x7F($sp)
    ctx->pc = 0x32d5ccu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 127)));
    // 0x32d5d0: 0xc0c5ce4  jal         func_317390
    ctx->pc = 0x32D5D0u;
    SET_GPR_U32(ctx, 31, 0x32D5D8u);
    ctx->pc = 0x32D5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D5D0u;
    // 0x32d5d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317390u, 0x32D5D0u, 0x32D5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D5D8u;
label_32d5d8:
    // 0x32d5d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x32d5d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d5dc: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x32D5DCu;
    SET_GPR_U32(ctx, 31, 0x32D5E4u);
    ctx->pc = 0x32D5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D5DCu;
    // 0x32d5e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x32D5DCu, 0x32D5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D5E4u;
label_32d5e4:
    // 0x32d5e4: 0xa7a20074  sh          $v0, 0x74($sp)
    ctx->pc = 0x32d5e4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 116), (uint16_t)GPR_U32(ctx, 2));
    // 0x32d5e8: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x32D5E8u;
    SET_GPR_U32(ctx, 31, 0x32D5F0u);
    ctx->pc = 0x32D5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D5E8u;
    // 0x32d5ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x32D5E8u, 0x32D5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D5F0u;
label_32d5f0:
    // 0x32d5f0: 0xa7a20076  sh          $v0, 0x76($sp)
    ctx->pc = 0x32d5f0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 118), (uint16_t)GPR_U32(ctx, 2));
    // 0x32d5f4: 0x2a21000d  slti        $at, $s1, 0xD
    ctx->pc = 0x32d5f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x32d5f8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x32D5F8u;
    {
        const bool branch_taken_0x32d5f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D5F8u;
        // 0x32d5fc: 0x93a2007f  lbu         $v0, 0x7F($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 127)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d5f8) {
            ctx->pc = 0x32D608u;
            goto label_32d608;
        }
    }
    ctx->pc = 0x32D600u;
    // 0x32d600: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x32D600u;
    {
        const bool branch_taken_0x32d600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D600u;
        // 0x32d604: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d600) {
            ctx->pc = 0x32D654u;
            goto label_32d654;
        }
    }
    ctx->pc = 0x32D608u;
label_32d608:
    // 0x32d608: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x32d608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x32d60c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x32d60cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x32d610: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x32d610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x32d614: 0x84620054  lh          $v0, 0x54($v1)
    ctx->pc = 0x32d614u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x32d618: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x32d618u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x32d61c: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x32D61Cu;
    {
        const bool branch_taken_0x32d61c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32d61c) {
            ctx->pc = 0x32D670u;
            goto label_32d670;
        }
    }
    ctx->pc = 0x32D624u;
    // 0x32d624: 0x84620058  lh          $v0, 0x58($v1)
    ctx->pc = 0x32d624u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x32d628: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x32d628u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x32d62c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x32D62Cu;
    {
        const bool branch_taken_0x32d62c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32d62c) {
            ctx->pc = 0x32D670u;
            goto label_32d670;
        }
    }
    ctx->pc = 0x32D634u;
    // 0x32d634: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x32d634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x32d638: 0x8463005c  lh          $v1, 0x5C($v1)
    ctx->pc = 0x32d638u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 92)));
    // 0x32d63c: 0x904215d0  lbu         $v0, 0x15D0($v0)
    ctx->pc = 0x32d63cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715D0u));
    // 0x32d640: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x32d640u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x32d644: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x32d644u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x32d648: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x32D648u;
    {
        const bool branch_taken_0x32d648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32d648) {
            ctx->pc = 0x32D670u;
            goto label_32d670;
        }
    }
    ctx->pc = 0x32D650u;
    // 0x32d650: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x32d650u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32d654:
    // 0x32d654: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x32d654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d658: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32D658u;
    SET_GPR_U32(ctx, 31, 0x32D660u);
    ctx->pc = 0x32D65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D658u;
    // 0x32d65c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32D658u, 0x32D660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D660u;
label_32d660:
    // 0x32d660: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x32D660u;
    {
        const bool branch_taken_0x32d660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32d660) {
            ctx->pc = 0x32D664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32D660u;
            // 0x32d664: 0x93b0007f  lbu         $s0, 0x7F($sp) (Delay Slot)
            SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 127)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32D678u;
            goto label_32d678;
        }
    }
    ctx->pc = 0x32D668u;
label_32d668:
    // 0x32d668: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x32D668u;
    {
        const bool branch_taken_0x32d668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D668u;
        // 0x32d66c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d668) {
            ctx->pc = 0x32D6B0u;
            goto label_32d6b0;
        }
    }
    ctx->pc = 0x32D670u;
label_32d670:
    // 0x32d670: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x32D670u;
    {
        const bool branch_taken_0x32d670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D670u;
        // 0x32d674: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d670) {
            ctx->pc = 0x32D654u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32d654;
        }
    }
    ctx->pc = 0x32D678u;
label_32d678:
    // 0x32d678: 0xc0c6424  jal         func_319090
    ctx->pc = 0x32D678u;
    SET_GPR_U32(ctx, 31, 0x32D680u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x32D678u, 0x32D680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D680u;
label_32d680:
    // 0x32d680: 0xac501008  sw          $s0, 0x1008($v0)
    ctx->pc = 0x32d680u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4104), GPR_U32(ctx, 16));
    // 0x32d684: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x32d684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d688: 0x93a4007f  lbu         $a0, 0x7F($sp)
    ctx->pc = 0x32d688u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 127)));
    // 0x32d68c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x32d68cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d690: 0xc0cb9a8  jal         func_32E6A0
    ctx->pc = 0x32D690u;
    SET_GPR_U32(ctx, 31, 0x32D698u);
    ctx->pc = 0x32D694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D690u;
    // 0x32d694: 0x27a70074  addiu       $a3, $sp, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32E6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32E6A0u, 0x32D690u, 0x32D698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D698u;
label_32d698:
    // 0x32d698: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x32d698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d69c: 0x240400b5  addiu       $a0, $zero, 0xB5
    ctx->pc = 0x32d69cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 181));
    // 0x32d6a0: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x32D6A0u;
    SET_GPR_U32(ctx, 31, 0x32D6A8u);
    ctx->pc = 0x32D6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D6A0u;
    // 0x32d6a4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x32D6A0u, 0x32D6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D6A8u;
label_32d6a8:
    // 0x32d6a8: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x32D6A8u;
    {
        const bool branch_taken_0x32d6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D6A8u;
        // 0x32d6ac: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d6a8) {
            ctx->pc = 0x32D668u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32d668;
        }
    }
    ctx->pc = 0x32D6B0u;
label_32d6b0:
    // 0x32d6b0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x32d6b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x32d6b4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x32d6b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32d6b8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x32d6b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32d6bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x32d6bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32d6c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32d6c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32d6c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32d6c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32d6c8: 0x3e00008  jr          $ra
    ctx->pc = 0x32D6C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32D6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D6C8u;
        // 0x32d6cc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32D6C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32D6D0u;
label_32d6d0:
    // 0x32d6d0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x32d6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x32d6d4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x32d6d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x32d6d8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x32d6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x32d6dc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x32d6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x32d6e0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x32d6e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x32d6e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x32d6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x32d6e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32d6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32d6ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x32d6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x32d6f0: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x32D6F0u;
    SET_GPR_U32(ctx, 31, 0x32D6F8u);
    ctx->pc = 0x32D6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D6F0u;
    // 0x32d6f4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x32D6F0u, 0x32D6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D6F8u;
label_32d6f8:
    // 0x32d6f8: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x32D6F8u;
    SET_GPR_U32(ctx, 31, 0x32D700u);
    ctx->pc = 0x32D6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D6F8u;
    // 0x32d6fc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x32D6F8u, 0x32D700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D700u;
label_32d700:
    // 0x32d700: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x32d700u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32d704: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x32D704u;
    {
        const bool branch_taken_0x32d704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x32d704) {
            ctx->pc = 0x32D71Cu;
            goto label_32d71c;
        }
    }
    ctx->pc = 0x32D70Cu;
    // 0x32d70c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32D70Cu;
    {
        const bool branch_taken_0x32d70c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32d70c) {
            ctx->pc = 0x32D71Cu;
            goto label_32d71c;
        }
    }
    ctx->pc = 0x32D714u;
    // 0x32d714: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x32D714u;
    {
        const bool branch_taken_0x32d714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D714u;
        // 0x32d718: 0x328300ff  andi        $v1, $s4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d714) {
            ctx->pc = 0x32D740u;
            goto label_32d740;
        }
    }
    ctx->pc = 0x32D71Cu;
label_32d71c:
    // 0x32d71c: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x32d71cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x32d720: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x32d720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x32d724: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x32d724u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x32d728: 0x1010  mfhi        $v0
    ctx->pc = 0x32d728u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x32d72c: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x32d72cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x32d730: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x32D730u;
    {
        const bool branch_taken_0x32d730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32d730) {
            ctx->pc = 0x32D760u;
            goto label_32d760;
        }
    }
    ctx->pc = 0x32D738u;
    // 0x32d738: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x32D738u;
    {
        const bool branch_taken_0x32d738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D738u;
        // 0x32d73c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d738) {
            ctx->pc = 0x32D764u;
            goto label_32d764;
        }
    }
    ctx->pc = 0x32D740u;
label_32d740:
    // 0x32d740: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x32d740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x32d744: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x32d744u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x32d748: 0x1010  mfhi        $v0
    ctx->pc = 0x32d748u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x32d74c: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x32d74cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x32d750: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32D750u;
    {
        const bool branch_taken_0x32d750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32d750) {
            ctx->pc = 0x32D760u;
            goto label_32d760;
        }
    }
    ctx->pc = 0x32D758u;
    // 0x32d758: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x32D758u;
    {
        const bool branch_taken_0x32d758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32d758) {
            ctx->pc = 0x32D764u;
            goto label_32d764;
        }
    }
    ctx->pc = 0x32D760u;
label_32d760:
    // 0x32d760: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x32d760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32d764:
    // 0x32d764: 0x54800003  bnel        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x32D764u;
    {
        const bool branch_taken_0x32d764 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x32d764) {
            ctx->pc = 0x32D768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32D764u;
            // 0x32d768: 0x8e110050  lw          $s1, 0x50($s0) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32D774u;
            goto label_32d774;
        }
    }
    ctx->pc = 0x32D76Cu;
    // 0x32d76c: 0x100000ba  b           . + 4 + (0xBA << 2)
    ctx->pc = 0x32D76Cu;
    {
        const bool branch_taken_0x32d76c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D76Cu;
        // 0x32d770: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d76c) {
            ctx->pc = 0x32DA58u;
            goto label_32da58;
        }
    }
    ctx->pc = 0x32D774u;
label_32d774:
    // 0x32d774: 0x27b50070  addiu       $s5, $sp, 0x70
    ctx->pc = 0x32d774u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x32d778: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32d778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d77c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x32d77cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x32d780: 0x8e100040  lw          $s0, 0x40($s0)
    ctx->pc = 0x32d780u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x32d784: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x32D784u;
    SET_GPR_U32(ctx, 31, 0x32D78Cu);
    ctx->pc = 0x32D788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D784u;
    // 0x32d788: 0x27a60098  addiu       $a2, $sp, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x32D784u, 0x32D78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D78Cu;
label_32d78c:
    // 0x32d78c: 0x27a4009f  addiu       $a0, $sp, 0x9F
    ctx->pc = 0x32d78cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 159));
    // 0x32d790: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x32d790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32d794: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x32D794u;
    SET_GPR_U32(ctx, 31, 0x32D79Cu);
    ctx->pc = 0x32D798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D794u;
    // 0x32d798: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x32D794u, 0x32D79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D79Cu;
label_32d79c:
    // 0x32d79c: 0x93a5009f  lbu         $a1, 0x9F($sp)
    ctx->pc = 0x32d79cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
    // 0x32d7a0: 0xc0c5ce4  jal         func_317390
    ctx->pc = 0x32D7A0u;
    SET_GPR_U32(ctx, 31, 0x32D7A8u);
    ctx->pc = 0x32D7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D7A0u;
    // 0x32d7a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317390u, 0x32D7A0u, 0x32D7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D7A8u;
label_32d7a8:
    // 0x32d7a8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x32d7a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d7ac: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x32D7ACu;
    SET_GPR_U32(ctx, 31, 0x32D7B4u);
    ctx->pc = 0x32D7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D7ACu;
    // 0x32d7b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x32D7ACu, 0x32D7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D7B4u;
label_32d7b4:
    // 0x32d7b4: 0xa7a20094  sh          $v0, 0x94($sp)
    ctx->pc = 0x32d7b4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 148), (uint16_t)GPR_U32(ctx, 2));
    // 0x32d7b8: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x32D7B8u;
    SET_GPR_U32(ctx, 31, 0x32D7C0u);
    ctx->pc = 0x32D7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D7B8u;
    // 0x32d7bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x32D7B8u, 0x32D7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D7C0u;
label_32d7c0:
    // 0x32d7c0: 0xa7a20096  sh          $v0, 0x96($sp)
    ctx->pc = 0x32d7c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 150), (uint16_t)GPR_U32(ctx, 2));
    // 0x32d7c4: 0x27a40088  addiu       $a0, $sp, 0x88
    ctx->pc = 0x32d7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x32d7c8: 0xc0bd5c4  jal         func_2F5710
    ctx->pc = 0x32D7C8u;
    SET_GPR_U32(ctx, 31, 0x32D7D0u);
    ctx->pc = 0x32D7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D7C8u;
    // 0x32d7cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5710u, 0x32D7C8u, 0x32D7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D7D0u;
label_32d7d0:
    // 0x32d7d0: 0x27a4008c  addiu       $a0, $sp, 0x8C
    ctx->pc = 0x32d7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x32d7d4: 0xc0bd5c4  jal         func_2F5710
    ctx->pc = 0x32D7D4u;
    SET_GPR_U32(ctx, 31, 0x32D7DCu);
    ctx->pc = 0x32D7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D7D4u;
    // 0x32d7d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5710u, 0x32D7D4u, 0x32D7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D7DCu;
label_32d7dc:
    // 0x32d7dc: 0x93a2009f  lbu         $v0, 0x9F($sp)
    ctx->pc = 0x32d7dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
    // 0x32d7e0: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x32d7e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x32d7e4: 0xb11021  addu        $v0, $a1, $s1
    ctx->pc = 0x32d7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x32d7e8: 0x8c44030c  lw          $a0, 0x30C($v0)
    ctx->pc = 0x32d7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 780)));
    // 0x32d7ec: 0x50800009  beql        $a0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x32D7ECu;
    {
        const bool branch_taken_0x32d7ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x32d7ec) {
            ctx->pc = 0x32D7F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32D7ECu;
            // 0x32d7f0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32D814u;
            goto label_32d814;
        }
    }
    ctx->pc = 0x32D7F4u;
    // 0x32d7f4: 0x8c430314  lw          $v1, 0x314($v0)
    ctx->pc = 0x32d7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 788)));
    // 0x32d7f8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x32d7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x32d7fc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x32d7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x32d800: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x32d800u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x32d804: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x32d804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x32d808: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x32d808u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x32d80c: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x32d80cu;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x32d810: 0x8012  mflo        $s0
    ctx->pc = 0x32d810u;
    SET_GPR_U64(ctx, 16, ctx->lo);
label_32d814:
    // 0x32d814: 0xbd1021  addu        $v0, $a1, $sp
    ctx->pc = 0x32d814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
    // 0x32d818: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32d818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d81c: 0x8c420088  lw          $v0, 0x88($v0)
    ctx->pc = 0x32d81cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
    // 0x32d820: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x32d820u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32d824: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x32d824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x32d828: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32D828u;
    SET_GPR_U32(ctx, 31, 0x32D830u);
    ctx->pc = 0x32D82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D828u;
    // 0x32d82c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32D828u, 0x32D830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D830u;
label_32d830:
    // 0x32d830: 0x93a2009f  lbu         $v0, 0x9F($sp)
    ctx->pc = 0x32d830u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
    // 0x32d834: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32d834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d838: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x32d838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x32d83c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x32d83cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x32d840: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x32d840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x32d844: 0x8c420088  lw          $v0, 0x88($v0)
    ctx->pc = 0x32d844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
    // 0x32d848: 0x38420007  xori        $v0, $v0, 0x7
    ctx->pc = 0x32d848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)7);
    // 0x32d84c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32D84Cu;
    SET_GPR_U32(ctx, 31, 0x32D854u);
    ctx->pc = 0x32D850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D84Cu;
    // 0x32d850: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32D84Cu, 0x32D854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D854u;
label_32d854:
    // 0x32d854: 0x93a2009f  lbu         $v0, 0x9F($sp)
    ctx->pc = 0x32d854u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
    // 0x32d858: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32d858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d85c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x32d85cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32d860: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x32d860u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x32d864: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x32d864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x32d868: 0x8c420088  lw          $v0, 0x88($v0)
    ctx->pc = 0x32d868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
    // 0x32d86c: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x32d86cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x32d870: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32D870u;
    SET_GPR_U32(ctx, 31, 0x32D878u);
    ctx->pc = 0x32D874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D870u;
    // 0x32d874: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32D870u, 0x32D878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D878u;
label_32d878:
    // 0x32d878: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x32d878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x32d87c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x32d87cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x32d880: 0x28420033  slti        $v0, $v0, 0x33
    ctx->pc = 0x32d880u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x32d884: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x32d884u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32d888: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x32D888u;
    {
        const bool branch_taken_0x32d888 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32d888) {
            ctx->pc = 0x32D8C4u;
            goto label_32d8c4;
        }
    }
    ctx->pc = 0x32D890u;
    // 0x32d890: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32d890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d894: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32D894u;
    SET_GPR_U32(ctx, 31, 0x32D89Cu);
    ctx->pc = 0x32D898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D894u;
    // 0x32d898: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32D894u, 0x32D89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D89Cu;
label_32d89c:
    // 0x32d89c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32d89cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d8a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32d8a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d8a4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32D8A4u;
    SET_GPR_U32(ctx, 31, 0x32D8ACu);
    ctx->pc = 0x32D8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D8A4u;
    // 0x32d8a8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32D8A4u, 0x32D8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D8ACu;
label_32d8ac:
    // 0x32d8ac: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x32d8acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x32d8b0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32d8b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d8b4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32D8B4u;
    SET_GPR_U32(ctx, 31, 0x32D8BCu);
    ctx->pc = 0x32D8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D8B4u;
    // 0x32d8b8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32D8B4u, 0x32D8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D8BCu;
label_32d8bc:
    // 0x32d8bc: 0x501025  or          $v0, $v0, $s0
    ctx->pc = 0x32d8bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x32d8c0: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x32d8c0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_32d8c4:
    // 0x32d8c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32d8c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d8c8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32D8C8u;
    SET_GPR_U32(ctx, 31, 0x32D8D0u);
    ctx->pc = 0x32D8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D8C8u;
    // 0x32d8cc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32D8C8u, 0x32D8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D8D0u;
label_32d8d0:
    // 0x32d8d0: 0x93a2009f  lbu         $v0, 0x9F($sp)
    ctx->pc = 0x32d8d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
    // 0x32d8d4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32d8d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d8d8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x32d8d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x32d8dc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x32d8dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32d8e0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x32d8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x32d8e4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x32d8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x32d8e8: 0x8c420088  lw          $v0, 0x88($v0)
    ctx->pc = 0x32d8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
    // 0x32d8ec: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x32d8ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x32d8f0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32D8F0u;
    SET_GPR_U32(ctx, 31, 0x32D8F8u);
    ctx->pc = 0x32D8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D8F0u;
    // 0x32d8f4: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32D8F0u, 0x32D8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D8F8u;
label_32d8f8:
    // 0x32d8f8: 0x93a2009f  lbu         $v0, 0x9F($sp)
    ctx->pc = 0x32d8f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
    // 0x32d8fc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32d8fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d900: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x32d900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x32d904: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x32d904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32d908: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x32d908u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x32d90c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x32d90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x32d910: 0x8c420088  lw          $v0, 0x88($v0)
    ctx->pc = 0x32d910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
    // 0x32d914: 0x38420007  xori        $v0, $v0, 0x7
    ctx->pc = 0x32d914u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)7);
    // 0x32d918: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32D918u;
    SET_GPR_U32(ctx, 31, 0x32D920u);
    ctx->pc = 0x32D91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D918u;
    // 0x32d91c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32D918u, 0x32D920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D920u;
label_32d920:
    // 0x32d920: 0x93a2009f  lbu         $v0, 0x9F($sp)
    ctx->pc = 0x32d920u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
    // 0x32d924: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32d924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d928: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x32d928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x32d92c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x32d92cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32d930: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x32d930u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x32d934: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x32d934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x32d938: 0x8c420088  lw          $v0, 0x88($v0)
    ctx->pc = 0x32d938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
    // 0x32d93c: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x32d93cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x32d940: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32D940u;
    SET_GPR_U32(ctx, 31, 0x32D948u);
    ctx->pc = 0x32D944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D940u;
    // 0x32d944: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32D940u, 0x32D948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D948u;
label_32d948:
    // 0x32d948: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32d948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d94c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32D94Cu;
    SET_GPR_U32(ctx, 31, 0x32D954u);
    ctx->pc = 0x32D950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D94Cu;
    // 0x32d950: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32D94Cu, 0x32D954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D954u;
label_32d954:
    // 0x32d954: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x32d954u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32d958: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x32d958u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32d95c: 0x10c00011  beqz        $a2, . + 4 + (0x11 << 2)
    ctx->pc = 0x32D95Cu;
    {
        const bool branch_taken_0x32d95c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32d95c) {
            ctx->pc = 0x32D9A4u;
            goto label_32d9a4;
        }
    }
    ctx->pc = 0x32D964u;
    // 0x32d964: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32d964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d968: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32D968u;
    SET_GPR_U32(ctx, 31, 0x32D970u);
    ctx->pc = 0x32D96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D968u;
    // 0x32d96c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32D968u, 0x32D970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D970u;
label_32d970:
    // 0x32d970: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x32d970u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32d974: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x32D974u;
    {
        const bool branch_taken_0x32d974 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x32d974) {
            ctx->pc = 0x32D98Cu;
            goto label_32d98c;
        }
    }
    ctx->pc = 0x32D97Cu;
    // 0x32d97c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32d97cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d980: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32D980u;
    SET_GPR_U32(ctx, 31, 0x32D988u);
    ctx->pc = 0x32D984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D980u;
    // 0x32d984: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32D980u, 0x32D988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D988u;
label_32d988:
    // 0x32d988: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x32d988u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_32d98c:
    // 0x32d98c: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x32D98Cu;
    {
        const bool branch_taken_0x32d98c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x32d98c) {
            ctx->pc = 0x32D9A4u;
            goto label_32d9a4;
        }
    }
    ctx->pc = 0x32D994u;
    // 0x32d994: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32d994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d998: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32D998u;
    SET_GPR_U32(ctx, 31, 0x32D9A0u);
    ctx->pc = 0x32D99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D998u;
    // 0x32d99c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32D998u, 0x32D9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D9A0u;
label_32d9a0:
    // 0x32d9a0: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x32d9a0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_32d9a4:
    // 0x32d9a4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32d9a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d9a8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32D9A8u;
    SET_GPR_U32(ctx, 31, 0x32D9B0u);
    ctx->pc = 0x32D9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D9A8u;
    // 0x32d9ac: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32D9A8u, 0x32D9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D9B0u;
label_32d9b0:
    // 0x32d9b0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32d9b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d9b4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32D9B4u;
    SET_GPR_U32(ctx, 31, 0x32D9BCu);
    ctx->pc = 0x32D9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D9B4u;
    // 0x32d9b8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32D9B4u, 0x32D9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D9BCu;
label_32d9bc:
    // 0x32d9bc: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x32d9bcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32d9c0: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x32D9C0u;
    {
        const bool branch_taken_0x32d9c0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x32d9c0) {
            ctx->pc = 0x32D9D8u;
            goto label_32d9d8;
        }
    }
    ctx->pc = 0x32D9C8u;
    // 0x32d9c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32d9c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d9cc: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32D9CCu;
    SET_GPR_U32(ctx, 31, 0x32D9D4u);
    ctx->pc = 0x32D9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D9CCu;
    // 0x32d9d0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32D9CCu, 0x32D9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D9D4u;
label_32d9d4:
    // 0x32d9d4: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x32d9d4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_32d9d8:
    // 0x32d9d8: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x32D9D8u;
    {
        const bool branch_taken_0x32d9d8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32d9d8) {
            ctx->pc = 0x32DA04u;
            goto label_32da04;
        }
    }
    ctx->pc = 0x32D9E0u;
    // 0x32d9e0: 0x93a3009f  lbu         $v1, 0x9F($sp)
    ctx->pc = 0x32d9e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
    // 0x32d9e4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x32d9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x32d9e8: 0x904215d0  lbu         $v0, 0x15D0($v0)
    ctx->pc = 0x32d9e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715D0u));
    // 0x32d9ec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x32d9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x32d9f0: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x32d9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x32d9f4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x32d9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x32d9f8: 0x8c82030c  lw          $v0, 0x30C($a0)
    ctx->pc = 0x32d9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 780)));
    // 0x32d9fc: 0x43302a  slt         $a2, $v0, $v1
    ctx->pc = 0x32d9fcu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x32da00: 0x38c60001  xori        $a2, $a2, 0x1
    ctx->pc = 0x32da00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
label_32da04:
    // 0x32da04: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32da04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32da08: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32DA08u;
    SET_GPR_U32(ctx, 31, 0x32DA10u);
    ctx->pc = 0x32DA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DA08u;
    // 0x32da0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32DA08u, 0x32DA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DA10u;
label_32da10:
    // 0x32da10: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x32DA10u;
    {
        const bool branch_taken_0x32da10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32da10) {
            ctx->pc = 0x32DA14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32DA10u;
            // 0x32da14: 0x93b0009f  lbu         $s0, 0x9F($sp) (Delay Slot)
            SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32DA20u;
            goto label_32da20;
        }
    }
    ctx->pc = 0x32DA18u;
label_32da18:
    // 0x32da18: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x32DA18u;
    {
        const bool branch_taken_0x32da18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DA18u;
        // 0x32da1c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32da18) {
            ctx->pc = 0x32DA58u;
            goto label_32da58;
        }
    }
    ctx->pc = 0x32DA20u;
label_32da20:
    // 0x32da20: 0xc0c6424  jal         func_319090
    ctx->pc = 0x32DA20u;
    SET_GPR_U32(ctx, 31, 0x32DA28u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x32DA20u, 0x32DA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DA28u;
label_32da28:
    // 0x32da28: 0xac501008  sw          $s0, 0x1008($v0)
    ctx->pc = 0x32da28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4104), GPR_U32(ctx, 16));
    // 0x32da2c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x32da2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32da30: 0x93a4009f  lbu         $a0, 0x9F($sp)
    ctx->pc = 0x32da30u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
    // 0x32da34: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x32da34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32da38: 0xc0cb9a8  jal         func_32E6A0
    ctx->pc = 0x32DA38u;
    SET_GPR_U32(ctx, 31, 0x32DA40u);
    ctx->pc = 0x32DA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DA38u;
    // 0x32da3c: 0x27a70094  addiu       $a3, $sp, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32E6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32E6A0u, 0x32DA38u, 0x32DA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DA40u;
label_32da40:
    // 0x32da40: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x32da40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32da44: 0x240400b4  addiu       $a0, $zero, 0xB4
    ctx->pc = 0x32da44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x32da48: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x32DA48u;
    SET_GPR_U32(ctx, 31, 0x32DA50u);
    ctx->pc = 0x32DA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DA48u;
    // 0x32da4c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x32DA48u, 0x32DA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DA50u;
label_32da50:
    // 0x32da50: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x32DA50u;
    {
        const bool branch_taken_0x32da50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DA50u;
        // 0x32da54: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32da50) {
            ctx->pc = 0x32DA18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32da18;
        }
    }
    ctx->pc = 0x32DA58u;
label_32da58:
    // 0x32da58: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x32da58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x32da5c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x32da5cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x32da60: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x32da60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32da64: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x32da64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32da68: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x32da68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32da6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32da6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32da70: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32da70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32da74: 0x3e00008  jr          $ra
    ctx->pc = 0x32DA74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32DA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DA74u;
        // 0x32da78: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32DA74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32DA7Cu;
    // 0x32da7c: 0x0  nop
    ctx->pc = 0x32da7cu;
    // NOP
    // 0x32da80: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x32da80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x32da84: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x32da84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x32da88: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x32da88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x32da8c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x32da8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x32da90: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x32da90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x32da94: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32da94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32da98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x32da98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x32da9c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x32da9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32daa0: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x32DAA0u;
    SET_GPR_U32(ctx, 31, 0x32DAA8u);
    ctx->pc = 0x32DAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DAA0u;
    // 0x32daa4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x32DAA0u, 0x32DAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DAA8u;
label_32daa8:
    // 0x32daa8: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x32DAA8u;
    SET_GPR_U32(ctx, 31, 0x32DAB0u);
    ctx->pc = 0x32DAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DAA8u;
    // 0x32daac: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x32DAA8u, 0x32DAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DAB0u;
label_32dab0:
    // 0x32dab0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x32dab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32dab4: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x32DAB4u;
    {
        const bool branch_taken_0x32dab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x32dab4) {
            ctx->pc = 0x32DACCu;
            goto label_32dacc;
        }
    }
    ctx->pc = 0x32DABCu;
    // 0x32dabc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32DABCu;
    {
        const bool branch_taken_0x32dabc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32dabc) {
            ctx->pc = 0x32DACCu;
            goto label_32dacc;
        }
    }
    ctx->pc = 0x32DAC4u;
    // 0x32dac4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x32DAC4u;
    {
        const bool branch_taken_0x32dac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DAC4u;
        // 0x32dac8: 0x326300ff  andi        $v1, $s3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32dac4) {
            ctx->pc = 0x32DAF0u;
            goto label_32daf0;
        }
    }
    ctx->pc = 0x32DACCu;
label_32dacc:
    // 0x32dacc: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x32daccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x32dad0: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x32dad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x32dad4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x32dad4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x32dad8: 0x1010  mfhi        $v0
    ctx->pc = 0x32dad8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x32dadc: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x32dadcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x32dae0: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x32DAE0u;
    {
        const bool branch_taken_0x32dae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32dae0) {
            ctx->pc = 0x32DB10u;
            goto label_32db10;
        }
    }
    ctx->pc = 0x32DAE8u;
    // 0x32dae8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x32DAE8u;
    {
        const bool branch_taken_0x32dae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DAE8u;
        // 0x32daec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32dae8) {
            ctx->pc = 0x32DB14u;
            goto label_32db14;
        }
    }
    ctx->pc = 0x32DAF0u;
label_32daf0:
    // 0x32daf0: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x32daf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x32daf4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x32daf4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x32daf8: 0x1010  mfhi        $v0
    ctx->pc = 0x32daf8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x32dafc: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x32dafcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x32db00: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32DB00u;
    {
        const bool branch_taken_0x32db00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32db00) {
            ctx->pc = 0x32DB10u;
            goto label_32db10;
        }
    }
    ctx->pc = 0x32DB08u;
    // 0x32db08: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x32DB08u;
    {
        const bool branch_taken_0x32db08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32db08) {
            ctx->pc = 0x32DB14u;
            goto label_32db14;
        }
    }
    ctx->pc = 0x32DB10u;
label_32db10:
    // 0x32db10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x32db10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32db14:
    // 0x32db14: 0x54800003  bnel        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x32DB14u;
    {
        const bool branch_taken_0x32db14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x32db14) {
            ctx->pc = 0x32DB18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32DB14u;
            // 0x32db18: 0x8e100040  lw          $s0, 0x40($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32DB24u;
            goto label_32db24;
        }
    }
    ctx->pc = 0x32DB1Cu;
    // 0x32db1c: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x32DB1Cu;
    {
        const bool branch_taken_0x32db1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DB1Cu;
        // 0x32db20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32db1c) {
            ctx->pc = 0x32DCBCu;
            goto label_32dcbc;
        }
    }
    ctx->pc = 0x32DB24u;
label_32db24:
    // 0x32db24: 0x27b40060  addiu       $s4, $sp, 0x60
    ctx->pc = 0x32db24u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x32db28: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x32db28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32db2c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x32db2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x32db30: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x32DB30u;
    SET_GPR_U32(ctx, 31, 0x32DB38u);
    ctx->pc = 0x32DB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DB30u;
    // 0x32db34: 0x27a60088  addiu       $a2, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x32DB30u, 0x32DB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DB38u;
label_32db38:
    // 0x32db38: 0x27a4008f  addiu       $a0, $sp, 0x8F
    ctx->pc = 0x32db38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 143));
    // 0x32db3c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x32db3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32db40: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x32DB40u;
    SET_GPR_U32(ctx, 31, 0x32DB48u);
    ctx->pc = 0x32DB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DB40u;
    // 0x32db44: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x32DB40u, 0x32DB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DB48u;
label_32db48:
    // 0x32db48: 0x93a5008f  lbu         $a1, 0x8F($sp)
    ctx->pc = 0x32db48u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x32db4c: 0xc0c5ce4  jal         func_317390
    ctx->pc = 0x32DB4Cu;
    SET_GPR_U32(ctx, 31, 0x32DB54u);
    ctx->pc = 0x32DB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DB4Cu;
    // 0x32db50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317390u, 0x32DB4Cu, 0x32DB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DB54u;
label_32db54:
    // 0x32db54: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x32db54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32db58: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x32DB58u;
    SET_GPR_U32(ctx, 31, 0x32DB60u);
    ctx->pc = 0x32DB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DB58u;
    // 0x32db5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x32DB58u, 0x32DB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DB60u;
label_32db60:
    // 0x32db60: 0xa7a20084  sh          $v0, 0x84($sp)
    ctx->pc = 0x32db60u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 132), (uint16_t)GPR_U32(ctx, 2));
    // 0x32db64: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x32DB64u;
    SET_GPR_U32(ctx, 31, 0x32DB6Cu);
    ctx->pc = 0x32DB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DB64u;
    // 0x32db68: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x32DB64u, 0x32DB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DB6Cu;
label_32db6c:
    // 0x32db6c: 0xc0bcb10  jal         func_2F2C40
    ctx->pc = 0x32DB6Cu;
    SET_GPR_U32(ctx, 31, 0x32DB74u);
    ctx->pc = 0x32DB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DB6Cu;
    // 0x32db70: 0xa7a20086  sh          $v0, 0x86($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 134), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2C40u, 0x32DB6Cu, 0x32DB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DB74u;
label_32db74:
    // 0x32db74: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x32db74u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x32db78: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x32db78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x32db7c: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x32db7cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x32db80: 0x1810  mfhi        $v1
    ctx->pc = 0x32db80u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x32db84: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x32db84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32db88: 0x5062002f  beql        $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x32DB88u;
    {
        const bool branch_taken_0x32db88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x32db88) {
            ctx->pc = 0x32DB8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32DB88u;
            // 0x32db8c: 0x2608ffff  addiu       $t0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32DC48u;
            goto label_32dc48;
        }
    }
    ctx->pc = 0x32DB90u;
    // 0x32db90: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x32db90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
    // 0x32db94: 0xafa0007c  sw          $zero, 0x7C($sp)
    ctx->pc = 0x32db94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 0));
    // 0x32db98: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x32db98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x32db9c: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x32db9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    // 0x32dba0: 0x93a2008f  lbu         $v0, 0x8F($sp)
    ctx->pc = 0x32dba0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
label_32dba4:
    // 0x32dba4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x32dba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32dba8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x32dba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32dbac: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x32dbacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x32dbb0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x32dbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x32dbb4: 0x8c430078  lw          $v1, 0x78($v0)
    ctx->pc = 0x32dbb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 120)));
    // 0x32dbb8: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x32dbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x32dbbc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32DBBCu;
    SET_GPR_U32(ctx, 31, 0x32DBC4u);
    ctx->pc = 0x32DBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DBBCu;
    // 0x32dbc0: 0x43302a  slt         $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32DBBCu, 0x32DBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DBC4u;
label_32dbc4:
    // 0x32dbc4: 0x93a2008f  lbu         $v0, 0x8F($sp)
    ctx->pc = 0x32dbc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x32dbc8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x32dbc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32dbcc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x32dbccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32dbd0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x32dbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x32dbd4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x32dbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x32dbd8: 0x8c430078  lw          $v1, 0x78($v0)
    ctx->pc = 0x32dbd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 120)));
    // 0x32dbdc: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x32dbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x32dbe0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32DBE0u;
    SET_GPR_U32(ctx, 31, 0x32DBE8u);
    ctx->pc = 0x32DBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DBE0u;
    // 0x32dbe4: 0x62302a  slt         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32DBE0u, 0x32DBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DBE8u;
label_32dbe8:
    // 0x32dbe8: 0x93a2008f  lbu         $v0, 0x8F($sp)
    ctx->pc = 0x32dbe8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x32dbec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x32dbecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x32dbf0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x32dbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x32dbf4: 0x8c440070  lw          $a0, 0x70($v0)
    ctx->pc = 0x32dbf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x32dbf8: 0x8c430078  lw          $v1, 0x78($v0)
    ctx->pc = 0x32dbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 120)));
    // 0x32dbfc: 0x641023  subu        $v0, $v1, $a0
    ctx->pc = 0x32dbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x32dc00: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32DC00u;
    {
        const bool branch_taken_0x32dc00 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x32DC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DC00u;
        // 0x32dc04: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32dc00) {
            ctx->pc = 0x32DC10u;
            goto label_32dc10;
        }
    }
    ctx->pc = 0x32DC08u;
    // 0x32dc08: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x32DC08u;
    {
        const bool branch_taken_0x32dc08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DC08u;
        // 0x32dc0c: 0x2841000e  slti        $at, $v0, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32dc08) {
            ctx->pc = 0x32DC18u;
            goto label_32dc18;
        }
    }
    ctx->pc = 0x32DC10u;
label_32dc10:
    // 0x32dc10: 0x21023  negu        $v0, $v0
    ctx->pc = 0x32dc10u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x32dc14: 0x2841000e  slti        $at, $v0, 0xE
    ctx->pc = 0x32dc14u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
label_32dc18:
    // 0x32dc18: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x32DC18u;
    {
        const bool branch_taken_0x32dc18 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x32dc18) {
            ctx->pc = 0x32DC2Cu;
            goto label_32dc2c;
        }
    }
    ctx->pc = 0x32DC20u;
    // 0x32dc20: 0x10640002  beq         $v1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x32DC20u;
    {
        const bool branch_taken_0x32dc20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x32dc20) {
            ctx->pc = 0x32DC2Cu;
            goto label_32dc2c;
        }
    }
    ctx->pc = 0x32DC28u;
    // 0x32dc28: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x32dc28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32dc2c:
    // 0x32dc2c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x32dc2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32dc30: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32DC30u;
    SET_GPR_U32(ctx, 31, 0x32DC38u);
    ctx->pc = 0x32DC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DC30u;
    // 0x32dc34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32DC30u, 0x32DC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DC38u;
label_32dc38:
    // 0x32dc38: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x32DC38u;
    {
        const bool branch_taken_0x32dc38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32dc38) {
            ctx->pc = 0x32DC3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32DC38u;
            // 0x32dc3c: 0x93b0008f  lbu         $s0, 0x8F($sp) (Delay Slot)
            SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32DC84u;
            goto label_32dc84;
        }
    }
    ctx->pc = 0x32DC40u;
label_32dc40:
    // 0x32dc40: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x32DC40u;
    {
        const bool branch_taken_0x32dc40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DC40u;
        // 0x32dc44: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32dc40) {
            ctx->pc = 0x32DCBCu;
            goto label_32dcbc;
        }
    }
    ctx->pc = 0x32DC48u;
label_32dc48:
    // 0x32dc48: 0x27a40078  addiu       $a0, $sp, 0x78
    ctx->pc = 0x32dc48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x32dc4c: 0x27a5007c  addiu       $a1, $sp, 0x7C
    ctx->pc = 0x32dc4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x32dc50: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32dc50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32dc54: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x32dc54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x32dc58: 0xc0bd7c4  jal         func_2F5F10
    ctx->pc = 0x32DC58u;
    SET_GPR_U32(ctx, 31, 0x32DC60u);
    ctx->pc = 0x32DC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DC58u;
    // 0x32dc5c: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5F10u, 0x32DC58u, 0x32DC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DC60u;
label_32dc60:
    // 0x32dc60: 0x2608fffe  addiu       $t0, $s0, -0x2
    ctx->pc = 0x32dc60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
    // 0x32dc64: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x32dc64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x32dc68: 0x27a50074  addiu       $a1, $sp, 0x74
    ctx->pc = 0x32dc68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x32dc6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32dc6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32dc70: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x32dc70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x32dc74: 0xc0bd7c4  jal         func_2F5F10
    ctx->pc = 0x32DC74u;
    SET_GPR_U32(ctx, 31, 0x32DC7Cu);
    ctx->pc = 0x32DC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DC74u;
    // 0x32dc78: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5F10u, 0x32DC74u, 0x32DC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DC7Cu;
label_32dc7c:
    // 0x32dc7c: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x32DC7Cu;
    {
        const bool branch_taken_0x32dc7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DC7Cu;
        // 0x32dc80: 0x93a2008f  lbu         $v0, 0x8F($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32dc7c) {
            ctx->pc = 0x32DBA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32dba4;
        }
    }
    ctx->pc = 0x32DC84u;
label_32dc84:
    // 0x32dc84: 0xc0c6424  jal         func_319090
    ctx->pc = 0x32DC84u;
    SET_GPR_U32(ctx, 31, 0x32DC8Cu);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x32DC84u, 0x32DC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DC8Cu;
label_32dc8c:
    // 0x32dc8c: 0xac501008  sw          $s0, 0x1008($v0)
    ctx->pc = 0x32dc8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4104), GPR_U32(ctx, 16));
    // 0x32dc90: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x32dc90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32dc94: 0x93a4008f  lbu         $a0, 0x8F($sp)
    ctx->pc = 0x32dc94u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x32dc98: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x32dc98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32dc9c: 0xc0cb9a8  jal         func_32E6A0
    ctx->pc = 0x32DC9Cu;
    SET_GPR_U32(ctx, 31, 0x32DCA4u);
    ctx->pc = 0x32DCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DC9Cu;
    // 0x32dca0: 0x27a70084  addiu       $a3, $sp, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32E6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32E6A0u, 0x32DC9Cu, 0x32DCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DCA4u;
label_32dca4:
    // 0x32dca4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x32dca4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32dca8: 0x240400b3  addiu       $a0, $zero, 0xB3
    ctx->pc = 0x32dca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 179));
    // 0x32dcac: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x32DCACu;
    SET_GPR_U32(ctx, 31, 0x32DCB4u);
    ctx->pc = 0x32DCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DCACu;
    // 0x32dcb0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x32DCACu, 0x32DCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DCB4u;
label_32dcb4:
    // 0x32dcb4: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x32DCB4u;
    {
        const bool branch_taken_0x32dcb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DCB4u;
        // 0x32dcb8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32dcb4) {
            ctx->pc = 0x32DC40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32dc40;
        }
    }
    ctx->pc = 0x32DCBCu;
label_32dcbc:
    // 0x32dcbc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x32dcbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x32dcc0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x32dcc0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32dcc4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x32dcc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32dcc8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x32dcc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32dccc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32dcccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32dcd0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32dcd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32dcd4: 0x3e00008  jr          $ra
    ctx->pc = 0x32DCD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32DCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DCD4u;
        // 0x32dcd8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32DCD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32DCDCu;
    // 0x32dcdc: 0x0  nop
    ctx->pc = 0x32dcdcu;
    // NOP
    // 0x32dce0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x32dce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x32dce4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x32dce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x32dce8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x32dce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x32dcec: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x32dcecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x32dcf0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x32dcf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x32dcf4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x32dcf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x32dcf8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x32dcf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x32dcfc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x32dcfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x32dd00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32dd00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32dd04: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x32dd04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x32dd08: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x32DD08u;
    SET_GPR_U32(ctx, 31, 0x32DD10u);
    ctx->pc = 0x32DD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DD08u;
    // 0x32dd0c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x32DD08u, 0x32DD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DD10u;
label_32dd10:
    // 0x32dd10: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x32DD10u;
    SET_GPR_U32(ctx, 31, 0x32DD18u);
    ctx->pc = 0x32DD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DD10u;
    // 0x32dd14: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x32DD10u, 0x32DD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DD18u;
label_32dd18:
    // 0x32dd18: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x32dd18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32dd1c: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x32DD1Cu;
    {
        const bool branch_taken_0x32dd1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x32dd1c) {
            ctx->pc = 0x32DD34u;
            goto label_32dd34;
        }
    }
    ctx->pc = 0x32DD24u;
    // 0x32dd24: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32DD24u;
    {
        const bool branch_taken_0x32dd24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32dd24) {
            ctx->pc = 0x32DD34u;
            goto label_32dd34;
        }
    }
    ctx->pc = 0x32DD2Cu;
    // 0x32dd2c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x32DD2Cu;
    {
        const bool branch_taken_0x32dd2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DD2Cu;
        // 0x32dd30: 0x32a300ff  andi        $v1, $s5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32dd2c) {
            ctx->pc = 0x32DD58u;
            goto label_32dd58;
        }
    }
    ctx->pc = 0x32DD34u;
label_32dd34:
    // 0x32dd34: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x32dd34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x32dd38: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x32dd38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x32dd3c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x32dd3cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x32dd40: 0x1010  mfhi        $v0
    ctx->pc = 0x32dd40u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x32dd44: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x32dd44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x32dd48: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x32DD48u;
    {
        const bool branch_taken_0x32dd48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32dd48) {
            ctx->pc = 0x32DD78u;
            goto label_32dd78;
        }
    }
    ctx->pc = 0x32DD50u;
    // 0x32dd50: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x32DD50u;
    {
        const bool branch_taken_0x32dd50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DD50u;
        // 0x32dd54: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32dd50) {
            ctx->pc = 0x32DD7Cu;
            goto label_32dd7c;
        }
    }
    ctx->pc = 0x32DD58u;
label_32dd58:
    // 0x32dd58: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x32dd58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x32dd5c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x32dd5cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x32dd60: 0x1010  mfhi        $v0
    ctx->pc = 0x32dd60u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x32dd64: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x32dd64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x32dd68: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32DD68u;
    {
        const bool branch_taken_0x32dd68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32dd68) {
            ctx->pc = 0x32DD78u;
            goto label_32dd78;
        }
    }
    ctx->pc = 0x32DD70u;
    // 0x32dd70: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x32DD70u;
    {
        const bool branch_taken_0x32dd70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32dd70) {
            ctx->pc = 0x32DD7Cu;
            goto label_32dd7c;
        }
    }
    ctx->pc = 0x32DD78u;
label_32dd78:
    // 0x32dd78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x32dd78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32dd7c:
    // 0x32dd7c: 0x54800003  bnel        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x32DD7Cu;
    {
        const bool branch_taken_0x32dd7c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x32dd7c) {
            ctx->pc = 0x32DD80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32DD7Cu;
            // 0x32dd80: 0x8e110040  lw          $s1, 0x40($s0) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32DD8Cu;
            goto label_32dd8c;
        }
    }
    ctx->pc = 0x32DD84u;
    // 0x32dd84: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x32DD84u;
    {
        const bool branch_taken_0x32dd84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DD84u;
        // 0x32dd88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32dd84) {
            ctx->pc = 0x32DEBCu;
            goto label_32debc;
        }
    }
    ctx->pc = 0x32DD8Cu;
label_32dd8c:
    // 0x32dd8c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x32dd8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x32dd90: 0x27a600a8  addiu       $a2, $sp, 0xA8
    ctx->pc = 0x32dd90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x32dd94: 0x27b00090  addiu       $s0, $sp, 0x90
    ctx->pc = 0x32dd94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x32dd98: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x32DD98u;
    SET_GPR_U32(ctx, 31, 0x32DDA0u);
    ctx->pc = 0x32DD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DD98u;
    // 0x32dd9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x32DD98u, 0x32DDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DDA0u;
label_32dda0:
    // 0x32dda0: 0x27a400af  addiu       $a0, $sp, 0xAF
    ctx->pc = 0x32dda0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 175));
    // 0x32dda4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x32dda4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32dda8: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x32DDA8u;
    SET_GPR_U32(ctx, 31, 0x32DDB0u);
    ctx->pc = 0x32DDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DDA8u;
    // 0x32ddac: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x32DDA8u, 0x32DDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DDB0u;
label_32ddb0:
    // 0x32ddb0: 0x93a500af  lbu         $a1, 0xAF($sp)
    ctx->pc = 0x32ddb0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
    // 0x32ddb4: 0xc0c5ce4  jal         func_317390
    ctx->pc = 0x32DDB4u;
    SET_GPR_U32(ctx, 31, 0x32DDBCu);
    ctx->pc = 0x32DDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DDB4u;
    // 0x32ddb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317390u, 0x32DDB4u, 0x32DDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DDBCu;
label_32ddbc:
    // 0x32ddbc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x32ddbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ddc0: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x32DDC0u;
    SET_GPR_U32(ctx, 31, 0x32DDC8u);
    ctx->pc = 0x32DDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DDC0u;
    // 0x32ddc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x32DDC0u, 0x32DDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DDC8u;
label_32ddc8:
    // 0x32ddc8: 0xa7a200a0  sh          $v0, 0xA0($sp)
    ctx->pc = 0x32ddc8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 160), (uint16_t)GPR_U32(ctx, 2));
    // 0x32ddcc: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x32DDCCu;
    SET_GPR_U32(ctx, 31, 0x32DDD4u);
    ctx->pc = 0x32DDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DDCCu;
    // 0x32ddd0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x32DDCCu, 0x32DDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DDD4u;
label_32ddd4:
    // 0x32ddd4: 0xa7a200a2  sh          $v0, 0xA2($sp)
    ctx->pc = 0x32ddd4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 162), (uint16_t)GPR_U32(ctx, 2));
    // 0x32ddd8: 0x3c02b60b  lui         $v0, 0xB60B
    ctx->pc = 0x32ddd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)46603 << 16));
    // 0x32dddc: 0x344260b7  ori         $v0, $v0, 0x60B7
    ctx->pc = 0x32dddcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24759);
    // 0x32dde0: 0x550018  mult        $zero, $v0, $s5
    ctx->pc = 0x32dde0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x32dde4: 0x1537c2  srl         $a2, $s5, 31
    ctx->pc = 0x32dde4u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 21), 31));
    // 0x32dde8: 0x0  nop
    ctx->pc = 0x32dde8u;
    // NOP
    // 0x32ddec: 0x1810  mfhi        $v1
    ctx->pc = 0x32ddecu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x32ddf0: 0x2a42000e  slti        $v0, $s2, 0xE
    ctx->pc = 0x32ddf0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x32ddf4: 0x38540001  xori        $s4, $v0, 0x1
    ctx->pc = 0x32ddf4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32ddf8: 0x93a500af  lbu         $a1, 0xAF($sp)
    ctx->pc = 0x32ddf8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
    // 0x32ddfc: 0x27a400a4  addiu       $a0, $sp, 0xA4
    ctx->pc = 0x32ddfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x32de00: 0x2a53000d  slti        $s3, $s2, 0xD
    ctx->pc = 0x32de00u;
    SET_GPR_U64(ctx, 19, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x32de04: 0x751021  addu        $v0, $v1, $s5
    ctx->pc = 0x32de04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x32de08: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x32de08u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x32de0c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x32de0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x32de10: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x32de10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32de14: 0xc0bd6a8  jal         func_2F5AA0
    ctx->pc = 0x32DE14u;
    SET_GPR_U32(ctx, 31, 0x32DE1Cu);
    ctx->pc = 0x32DE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DE14u;
    // 0x32de18: 0x2c570001  sltiu       $s7, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 23, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5AA0u, 0x32DE14u, 0x32DE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DE1Cu;
label_32de1c:
    // 0x32de1c: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x32de1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x32de20: 0x2842003d  slti        $v0, $v0, 0x3D
    ctx->pc = 0x32de20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x32de24: 0x38510001  xori        $s1, $v0, 0x1
    ctx->pc = 0x32de24u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32de28: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x32DE28u;
    {
        const bool branch_taken_0x32de28 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x32de28) {
            ctx->pc = 0x32DE34u;
            goto label_32de34;
        }
    }
    ctx->pc = 0x32DE30u;
    // 0x32de30: 0x17882b  sltu        $s1, $zero, $s7
    ctx->pc = 0x32de30u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
label_32de34:
    // 0x32de34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32de34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32de38: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x32de38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32de3c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32DE3Cu;
    SET_GPR_U32(ctx, 31, 0x32DE44u);
    ctx->pc = 0x32DE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DE3Cu;
    // 0x32de40: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32DE3Cu, 0x32DE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DE44u;
label_32de44:
    // 0x32de44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32de44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32de48: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x32de48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32de4c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32DE4Cu;
    SET_GPR_U32(ctx, 31, 0x32DE54u);
    ctx->pc = 0x32DE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DE4Cu;
    // 0x32de50: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32DE4Cu, 0x32DE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DE54u;
label_32de54:
    // 0x32de54: 0x11302b  sltu        $a2, $zero, $s1
    ctx->pc = 0x32de54u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x32de58: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x32DE58u;
    {
        const bool branch_taken_0x32de58 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32de58) {
            ctx->pc = 0x32DE68u;
            goto label_32de68;
        }
    }
    ctx->pc = 0x32DE60u;
    // 0x32de60: 0x2931025  or          $v0, $s4, $s3
    ctx->pc = 0x32de60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 19));
    // 0x32de64: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x32de64u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_32de68:
    // 0x32de68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32de68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32de6c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32DE6Cu;
    SET_GPR_U32(ctx, 31, 0x32DE74u);
    ctx->pc = 0x32DE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DE6Cu;
    // 0x32de70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32DE6Cu, 0x32DE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DE74u;
label_32de74:
    // 0x32de74: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x32DE74u;
    {
        const bool branch_taken_0x32de74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32de74) {
            ctx->pc = 0x32DE78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32DE74u;
            // 0x32de78: 0x93b100af  lbu         $s1, 0xAF($sp) (Delay Slot)
            SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32DE84u;
            goto label_32de84;
        }
    }
    ctx->pc = 0x32DE7Cu;
label_32de7c:
    // 0x32de7c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x32DE7Cu;
    {
        const bool branch_taken_0x32de7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DE7Cu;
        // 0x32de80: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32de7c) {
            ctx->pc = 0x32DEBCu;
            goto label_32debc;
        }
    }
    ctx->pc = 0x32DE84u;
label_32de84:
    // 0x32de84: 0xc0c6424  jal         func_319090
    ctx->pc = 0x32DE84u;
    SET_GPR_U32(ctx, 31, 0x32DE8Cu);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x32DE84u, 0x32DE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DE8Cu;
label_32de8c:
    // 0x32de8c: 0xac511008  sw          $s1, 0x1008($v0)
    ctx->pc = 0x32de8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4104), GPR_U32(ctx, 17));
    // 0x32de90: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x32de90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32de94: 0x93a400af  lbu         $a0, 0xAF($sp)
    ctx->pc = 0x32de94u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
    // 0x32de98: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x32de98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32de9c: 0xc0cb9a8  jal         func_32E6A0
    ctx->pc = 0x32DE9Cu;
    SET_GPR_U32(ctx, 31, 0x32DEA4u);
    ctx->pc = 0x32DEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DE9Cu;
    // 0x32dea0: 0x27a700a0  addiu       $a3, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32E6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32E6A0u, 0x32DE9Cu, 0x32DEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DEA4u;
label_32dea4:
    // 0x32dea4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32dea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32dea8: 0x240400b2  addiu       $a0, $zero, 0xB2
    ctx->pc = 0x32dea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 178));
    // 0x32deac: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x32DEACu;
    SET_GPR_U32(ctx, 31, 0x32DEB4u);
    ctx->pc = 0x32DEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DEACu;
    // 0x32deb0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x32DEACu, 0x32DEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DEB4u;
label_32deb4:
    // 0x32deb4: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x32DEB4u;
    {
        const bool branch_taken_0x32deb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DEB4u;
        // 0x32deb8: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32deb4) {
            ctx->pc = 0x32DE7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32de7c;
        }
    }
    ctx->pc = 0x32DEBCu;
label_32debc:
    // 0x32debc: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x32debcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x32dec0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x32dec0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x32dec4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x32dec4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x32dec8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x32dec8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x32decc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x32deccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32ded0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x32ded0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32ded4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x32ded4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32ded8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32ded8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32dedc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32dedcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32dee0: 0x3e00008  jr          $ra
    ctx->pc = 0x32DEE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32DEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DEE0u;
        // 0x32dee4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32DEE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32DEE8u;
    // 0x32dee8: 0x0  nop
    ctx->pc = 0x32dee8u;
    // NOP
    // 0x32deec: 0x0  nop
    ctx->pc = 0x32deecu;
    // NOP
    // 0x32def0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x32def0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x32def4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x32def4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x32def8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x32def8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x32defc: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x32defcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x32df00: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x32df00u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32df04: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x32df04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x32df08: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x32df08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x32df0c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x32df0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x32df10: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x32df10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x32df14: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32df14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32df18: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x32df18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x32df1c: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x32DF1Cu;
    SET_GPR_U32(ctx, 31, 0x32DF24u);
    ctx->pc = 0x32DF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DF1Cu;
    // 0x32df20: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x32DF1Cu, 0x32DF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DF24u;
label_32df24:
    // 0x32df24: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x32DF24u;
    SET_GPR_U32(ctx, 31, 0x32DF2Cu);
    ctx->pc = 0x32DF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DF24u;
    // 0x32df28: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x32DF24u, 0x32DF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DF2Cu;
label_32df2c:
    // 0x32df2c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x32df2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32df30: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x32DF30u;
    {
        const bool branch_taken_0x32df30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x32df30) {
            ctx->pc = 0x32DF48u;
            goto label_32df48;
        }
    }
    ctx->pc = 0x32DF38u;
    // 0x32df38: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32DF38u;
    {
        const bool branch_taken_0x32df38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32df38) {
            ctx->pc = 0x32DF48u;
            goto label_32df48;
        }
    }
    ctx->pc = 0x32DF40u;
    // 0x32df40: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x32DF40u;
    {
        const bool branch_taken_0x32df40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DF40u;
        // 0x32df44: 0x324300ff  andi        $v1, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32df40) {
            ctx->pc = 0x32DF6Cu;
            goto label_32df6c;
        }
    }
    ctx->pc = 0x32DF48u;
label_32df48:
    // 0x32df48: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x32df48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x32df4c: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x32df4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x32df50: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x32df50u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x32df54: 0x1010  mfhi        $v0
    ctx->pc = 0x32df54u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x32df58: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x32df58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x32df5c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x32DF5Cu;
    {
        const bool branch_taken_0x32df5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32df5c) {
            ctx->pc = 0x32DF8Cu;
            goto label_32df8c;
        }
    }
    ctx->pc = 0x32DF64u;
    // 0x32df64: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x32DF64u;
    {
        const bool branch_taken_0x32df64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DF64u;
        // 0x32df68: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32df64) {
            ctx->pc = 0x32DF90u;
            goto label_32df90;
        }
    }
    ctx->pc = 0x32DF6Cu;
label_32df6c:
    // 0x32df6c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x32df6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x32df70: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x32df70u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x32df74: 0x1010  mfhi        $v0
    ctx->pc = 0x32df74u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x32df78: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x32df78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x32df7c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32DF7Cu;
    {
        const bool branch_taken_0x32df7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32df7c) {
            ctx->pc = 0x32DF8Cu;
            goto label_32df8c;
        }
    }
    ctx->pc = 0x32DF84u;
    // 0x32df84: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x32DF84u;
    {
        const bool branch_taken_0x32df84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32df84) {
            ctx->pc = 0x32DF90u;
            goto label_32df90;
        }
    }
    ctx->pc = 0x32DF8Cu;
label_32df8c:
    // 0x32df8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x32df8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32df90:
    // 0x32df90: 0x54800003  bnel        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x32DF90u;
    {
        const bool branch_taken_0x32df90 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x32df90) {
            ctx->pc = 0x32DF94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32DF90u;
            // 0x32df94: 0x8e160050  lw          $s6, 0x50($s0) (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32DFA0u;
            goto label_32dfa0;
        }
    }
    ctx->pc = 0x32DF98u;
    // 0x32df98: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x32DF98u;
    {
        const bool branch_taken_0x32df98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DF98u;
        // 0x32df9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32df98) {
            ctx->pc = 0x32E13Cu;
            goto label_32e13c;
        }
    }
    ctx->pc = 0x32DFA0u;
label_32dfa0:
    // 0x32dfa0: 0x27b50090  addiu       $s5, $sp, 0x90
    ctx->pc = 0x32dfa0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x32dfa4: 0x8e110040  lw          $s1, 0x40($s0)
    ctx->pc = 0x32dfa4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x32dfa8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32dfa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32dfac: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x32dfacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x32dfb0: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x32DFB0u;
    SET_GPR_U32(ctx, 31, 0x32DFB8u);
    ctx->pc = 0x32DFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DFB0u;
    // 0x32dfb4: 0x27a600a8  addiu       $a2, $sp, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x32DFB0u, 0x32DFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DFB8u;
label_32dfb8:
    // 0x32dfb8: 0x27a400af  addiu       $a0, $sp, 0xAF
    ctx->pc = 0x32dfb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 175));
    // 0x32dfbc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x32dfbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32dfc0: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x32DFC0u;
    SET_GPR_U32(ctx, 31, 0x32DFC8u);
    ctx->pc = 0x32DFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DFC0u;
    // 0x32dfc4: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x32DFC0u, 0x32DFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DFC8u;
label_32dfc8:
    // 0x32dfc8: 0x93a500af  lbu         $a1, 0xAF($sp)
    ctx->pc = 0x32dfc8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
    // 0x32dfcc: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x32dfccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x32dfd0: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x32dfd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x32dfd4: 0x8c44030c  lw          $a0, 0x30C($v0)
    ctx->pc = 0x32dfd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 780)));
    // 0x32dfd8: 0x50800009  beql        $a0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x32DFD8u;
    {
        const bool branch_taken_0x32dfd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x32dfd8) {
            ctx->pc = 0x32DFDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32DFD8u;
            // 0x32dfdc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32E000u;
            goto label_32e000;
        }
    }
    ctx->pc = 0x32DFE0u;
    // 0x32dfe0: 0x8c430314  lw          $v1, 0x314($v0)
    ctx->pc = 0x32dfe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 788)));
    // 0x32dfe4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x32dfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x32dfe8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x32dfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x32dfec: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x32dfecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x32dff0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x32dff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x32dff4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x32dff4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x32dff8: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x32dff8u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x32dffc: 0x8012  mflo        $s0
    ctx->pc = 0x32dffcu;
    SET_GPR_U64(ctx, 16, ctx->lo);
label_32e000:
    // 0x32e000: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x32e000u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x32e004: 0xc0c5ce4  jal         func_317390
    ctx->pc = 0x32E004u;
    SET_GPR_U32(ctx, 31, 0x32E00Cu);
    ctx->pc = 0x32E008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E004u;
    // 0x32e008: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317390u, 0x32E004u, 0x32E00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E00Cu;
label_32e00c:
    // 0x32e00c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x32e00cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e010: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x32E010u;
    SET_GPR_U32(ctx, 31, 0x32E018u);
    ctx->pc = 0x32E014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E010u;
    // 0x32e014: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x32E010u, 0x32E018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E018u;
label_32e018:
    // 0x32e018: 0xa7a200a4  sh          $v0, 0xA4($sp)
    ctx->pc = 0x32e018u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 164), (uint16_t)GPR_U32(ctx, 2));
    // 0x32e01c: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x32E01Cu;
    SET_GPR_U32(ctx, 31, 0x32E024u);
    ctx->pc = 0x32E020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E01Cu;
    // 0x32e020: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x32E01Cu, 0x32E024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E024u;
label_32e024:
    // 0x32e024: 0xa7a200a6  sh          $v0, 0xA6($sp)
    ctx->pc = 0x32e024u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 166), (uint16_t)GPR_U32(ctx, 2));
    // 0x32e028: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32e028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e02c: 0x2a22000e  slti        $v0, $s1, 0xE
    ctx->pc = 0x32e02cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x32e030: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x32e030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32e034: 0x38540001  xori        $s4, $v0, 0x1
    ctx->pc = 0x32e034u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32e038: 0x2a33000d  slti        $s3, $s1, 0xD
    ctx->pc = 0x32e038u;
    SET_GPR_U64(ctx, 19, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x32e03c: 0x2a020051  slti        $v0, $s0, 0x51
    ctx->pc = 0x32e03cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)81) ? 1 : 0);
    // 0x32e040: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E040u;
    SET_GPR_U32(ctx, 31, 0x32E048u);
    ctx->pc = 0x32E044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E040u;
    // 0x32e044: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E040u, 0x32E048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E048u;
label_32e048:
    // 0x32e048: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32e048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e04c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x32e04cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32e050: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E050u;
    SET_GPR_U32(ctx, 31, 0x32E058u);
    ctx->pc = 0x32E054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E050u;
    // 0x32e054: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E050u, 0x32E058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E058u;
label_32e058:
    // 0x32e058: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32e058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e05c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x32e05cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x32e060: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E060u;
    SET_GPR_U32(ctx, 31, 0x32E068u);
    ctx->pc = 0x32E064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E060u;
    // 0x32e064: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E060u, 0x32E068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E068u;
label_32e068:
    // 0x32e068: 0x2a060028  slti        $a2, $s0, 0x28
    ctx->pc = 0x32e068u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x32e06c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32e06cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e070: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E070u;
    SET_GPR_U32(ctx, 31, 0x32E078u);
    ctx->pc = 0x32E074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E070u;
    // 0x32e074: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E070u, 0x32E078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E078u;
label_32e078:
    // 0x32e078: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32e078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e07c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x32e07cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x32e080: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E080u;
    SET_GPR_U32(ctx, 31, 0x32E088u);
    ctx->pc = 0x32E084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E080u;
    // 0x32e084: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E080u, 0x32E088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E088u;
label_32e088:
    // 0x32e088: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32e088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e08c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x32e08cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x32e090: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E090u;
    SET_GPR_U32(ctx, 31, 0x32E098u);
    ctx->pc = 0x32E094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E090u;
    // 0x32e094: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E090u, 0x32E098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E098u;
label_32e098:
    // 0x32e098: 0x2a020051  slti        $v0, $s0, 0x51
    ctx->pc = 0x32e098u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)81) ? 1 : 0);
    // 0x32e09c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x32e09cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32e0a0: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x32E0A0u;
    {
        const bool branch_taken_0x32e0a0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x32e0a0) {
            ctx->pc = 0x32E0ACu;
            goto label_32e0ac;
        }
    }
    ctx->pc = 0x32E0A8u;
    // 0x32e0a8: 0x2a060028  slti        $a2, $s0, 0x28
    ctx->pc = 0x32e0a8u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)40) ? 1 : 0);
label_32e0ac:
    // 0x32e0ac: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x32E0ACu;
    {
        const bool branch_taken_0x32e0ac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32e0ac) {
            ctx->pc = 0x32E0BCu;
            goto label_32e0bc;
        }
    }
    ctx->pc = 0x32E0B4u;
    // 0x32e0b4: 0x2931025  or          $v0, $s4, $s3
    ctx->pc = 0x32e0b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 19));
    // 0x32e0b8: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x32e0b8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_32e0bc:
    // 0x32e0bc: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x32E0BCu;
    {
        const bool branch_taken_0x32e0bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32e0bc) {
            ctx->pc = 0x32E0E8u;
            goto label_32e0e8;
        }
    }
    ctx->pc = 0x32E0C4u;
    // 0x32e0c4: 0x93a300af  lbu         $v1, 0xAF($sp)
    ctx->pc = 0x32e0c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
    // 0x32e0c8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x32e0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x32e0cc: 0x904215d0  lbu         $v0, 0x15D0($v0)
    ctx->pc = 0x32e0ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715D0u));
    // 0x32e0d0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x32e0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x32e0d4: 0x762021  addu        $a0, $v1, $s6
    ctx->pc = 0x32e0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x32e0d8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x32e0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x32e0dc: 0x8c82030c  lw          $v0, 0x30C($a0)
    ctx->pc = 0x32e0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 780)));
    // 0x32e0e0: 0x43302a  slt         $a2, $v0, $v1
    ctx->pc = 0x32e0e0u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x32e0e4: 0x38c60001  xori        $a2, $a2, 0x1
    ctx->pc = 0x32e0e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
label_32e0e8:
    // 0x32e0e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32e0e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e0ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E0ECu;
    SET_GPR_U32(ctx, 31, 0x32E0F4u);
    ctx->pc = 0x32E0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E0ECu;
    // 0x32e0f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E0ECu, 0x32E0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E0F4u;
label_32e0f4:
    // 0x32e0f4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x32E0F4u;
    {
        const bool branch_taken_0x32e0f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32e0f4) {
            ctx->pc = 0x32E0F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32E0F4u;
            // 0x32e0f8: 0x93b000af  lbu         $s0, 0xAF($sp) (Delay Slot)
            SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32E104u;
            goto label_32e104;
        }
    }
    ctx->pc = 0x32E0FCu;
label_32e0fc:
    // 0x32e0fc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x32E0FCu;
    {
        const bool branch_taken_0x32e0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E0FCu;
        // 0x32e100: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e0fc) {
            ctx->pc = 0x32E13Cu;
            goto label_32e13c;
        }
    }
    ctx->pc = 0x32E104u;
label_32e104:
    // 0x32e104: 0xc0c6424  jal         func_319090
    ctx->pc = 0x32E104u;
    SET_GPR_U32(ctx, 31, 0x32E10Cu);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x32E104u, 0x32E10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E10Cu;
label_32e10c:
    // 0x32e10c: 0xac501008  sw          $s0, 0x1008($v0)
    ctx->pc = 0x32e10cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4104), GPR_U32(ctx, 16));
    // 0x32e110: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x32e110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e114: 0x93a400af  lbu         $a0, 0xAF($sp)
    ctx->pc = 0x32e114u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
    // 0x32e118: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x32e118u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e11c: 0xc0cb9a8  jal         func_32E6A0
    ctx->pc = 0x32E11Cu;
    SET_GPR_U32(ctx, 31, 0x32E124u);
    ctx->pc = 0x32E120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E11Cu;
    // 0x32e120: 0x27a700a4  addiu       $a3, $sp, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32E6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32E6A0u, 0x32E11Cu, 0x32E124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E124u;
label_32e124:
    // 0x32e124: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x32e124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e128: 0x240400b1  addiu       $a0, $zero, 0xB1
    ctx->pc = 0x32e128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 177));
    // 0x32e12c: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x32E12Cu;
    SET_GPR_U32(ctx, 31, 0x32E134u);
    ctx->pc = 0x32E130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E12Cu;
    // 0x32e130: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x32E12Cu, 0x32E134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E134u;
label_32e134:
    // 0x32e134: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x32E134u;
    {
        const bool branch_taken_0x32e134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E134u;
        // 0x32e138: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e134) {
            ctx->pc = 0x32E0FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32e0fc;
        }
    }
    ctx->pc = 0x32E13Cu;
label_32e13c:
    // 0x32e13c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x32e13cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x32e140: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x32e140u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x32e144: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x32e144u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x32e148: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x32e148u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x32e14c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x32e14cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32e150: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x32e150u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32e154: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x32e154u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32e158: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32e158u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32e15c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32e15cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32e160: 0x3e00008  jr          $ra
    ctx->pc = 0x32E160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32E164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E160u;
        // 0x32e164: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32E160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32E168u;
    // 0x32e168: 0x0  nop
    ctx->pc = 0x32e168u;
    // NOP
    // 0x32e16c: 0x0  nop
    ctx->pc = 0x32e16cu;
    // NOP
    // 0x32e170: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x32e170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x32e174: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x32e174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x32e178: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x32e178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x32e17c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x32e17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x32e180: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x32e180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x32e184: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x32e184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x32e188: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x32e188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x32e18c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x32e18cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x32e190: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x32e190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x32e194: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32e194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32e198: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x32e198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x32e19c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32e19cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e1a0: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x32E1A0u;
    SET_GPR_U32(ctx, 31, 0x32E1A8u);
    ctx->pc = 0x32E1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E1A0u;
    // 0x32e1a4: 0xafa000ac  sw          $zero, 0xAC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x32E1A0u, 0x32E1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E1A8u;
label_32e1a8:
    // 0x32e1a8: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x32E1A8u;
    SET_GPR_U32(ctx, 31, 0x32E1B0u);
    ctx->pc = 0x32E1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E1A8u;
    // 0x32e1ac: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x32E1A8u, 0x32E1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E1B0u;
label_32e1b0:
    // 0x32e1b0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x32e1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32e1b4: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x32E1B4u;
    {
        const bool branch_taken_0x32e1b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x32e1b4) {
            ctx->pc = 0x32E1CCu;
            goto label_32e1cc;
        }
    }
    ctx->pc = 0x32E1BCu;
    // 0x32e1bc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32E1BCu;
    {
        const bool branch_taken_0x32e1bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32e1bc) {
            ctx->pc = 0x32E1CCu;
            goto label_32e1cc;
        }
    }
    ctx->pc = 0x32E1C4u;
    // 0x32e1c4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x32E1C4u;
    {
        const bool branch_taken_0x32e1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E1C4u;
        // 0x32e1c8: 0x328300ff  andi        $v1, $s4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e1c4) {
            ctx->pc = 0x32E1F0u;
            goto label_32e1f0;
        }
    }
    ctx->pc = 0x32E1CCu;
label_32e1cc:
    // 0x32e1cc: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x32e1ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x32e1d0: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x32e1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x32e1d4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x32e1d4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x32e1d8: 0x1010  mfhi        $v0
    ctx->pc = 0x32e1d8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x32e1dc: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x32e1dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x32e1e0: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x32E1E0u;
    {
        const bool branch_taken_0x32e1e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32e1e0) {
            ctx->pc = 0x32E210u;
            goto label_32e210;
        }
    }
    ctx->pc = 0x32E1E8u;
    // 0x32e1e8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x32E1E8u;
    {
        const bool branch_taken_0x32e1e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E1E8u;
        // 0x32e1ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e1e8) {
            ctx->pc = 0x32E214u;
            goto label_32e214;
        }
    }
    ctx->pc = 0x32E1F0u;
label_32e1f0:
    // 0x32e1f0: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x32e1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x32e1f4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x32e1f4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x32e1f8: 0x1010  mfhi        $v0
    ctx->pc = 0x32e1f8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x32e1fc: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x32e1fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x32e200: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32E200u;
    {
        const bool branch_taken_0x32e200 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32e200) {
            ctx->pc = 0x32E210u;
            goto label_32e210;
        }
    }
    ctx->pc = 0x32E208u;
    // 0x32e208: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x32E208u;
    {
        const bool branch_taken_0x32e208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32e208) {
            ctx->pc = 0x32E214u;
            goto label_32e214;
        }
    }
    ctx->pc = 0x32E210u;
label_32e210:
    // 0x32e210: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x32e210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32e214:
    // 0x32e214: 0x54800003  bnel        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x32E214u;
    {
        const bool branch_taken_0x32e214 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x32e214) {
            ctx->pc = 0x32E218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32E214u;
            // 0x32e218: 0x8e100040  lw          $s0, 0x40($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32E224u;
            goto label_32e224;
        }
    }
    ctx->pc = 0x32E21Cu;
    // 0x32e21c: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x32E21Cu;
    {
        const bool branch_taken_0x32e21c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E21Cu;
        // 0x32e220: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e21c) {
            ctx->pc = 0x32E470u;
            goto label_32e470;
        }
    }
    ctx->pc = 0x32E224u;
label_32e224:
    // 0x32e224: 0x27b500b0  addiu       $s5, $sp, 0xB0
    ctx->pc = 0x32e224u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x32e228: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32e228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e22c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x32e22cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x32e230: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x32E230u;
    SET_GPR_U32(ctx, 31, 0x32E238u);
    ctx->pc = 0x32E234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E230u;
    // 0x32e234: 0x27a600d8  addiu       $a2, $sp, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x32E230u, 0x32E238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E238u;
label_32e238:
    // 0x32e238: 0x27a400df  addiu       $a0, $sp, 0xDF
    ctx->pc = 0x32e238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 223));
    // 0x32e23c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x32e23cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32e240: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x32E240u;
    SET_GPR_U32(ctx, 31, 0x32E248u);
    ctx->pc = 0x32E244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E240u;
    // 0x32e244: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x32E240u, 0x32E248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E248u;
label_32e248:
    // 0x32e248: 0x93a500df  lbu         $a1, 0xDF($sp)
    ctx->pc = 0x32e248u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 223)));
    // 0x32e24c: 0xc0c5ce4  jal         func_317390
    ctx->pc = 0x32E24Cu;
    SET_GPR_U32(ctx, 31, 0x32E254u);
    ctx->pc = 0x32E250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E24Cu;
    // 0x32e250: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317390u, 0x32E24Cu, 0x32E254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E254u;
label_32e254:
    // 0x32e254: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x32e254u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e258: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x32E258u;
    SET_GPR_U32(ctx, 31, 0x32E260u);
    ctx->pc = 0x32E25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E258u;
    // 0x32e25c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x32E258u, 0x32E260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E260u;
label_32e260:
    // 0x32e260: 0xa7a200d4  sh          $v0, 0xD4($sp)
    ctx->pc = 0x32e260u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 212), (uint16_t)GPR_U32(ctx, 2));
    // 0x32e264: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x32E264u;
    SET_GPR_U32(ctx, 31, 0x32E26Cu);
    ctx->pc = 0x32E268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E264u;
    // 0x32e268: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x32E264u, 0x32E26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E26Cu;
label_32e26c:
    // 0x32e26c: 0xa7a200d6  sh          $v0, 0xD6($sp)
    ctx->pc = 0x32e26cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 214), (uint16_t)GPR_U32(ctx, 2));
    // 0x32e270: 0x2a7e000d  slti        $fp, $s3, 0xD
    ctx->pc = 0x32e270u;
    SET_GPR_U64(ctx, 30, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x32e274: 0x2a62000e  slti        $v0, $s3, 0xE
    ctx->pc = 0x32e274u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x32e278: 0x93b600df  lbu         $s6, 0xDF($sp)
    ctx->pc = 0x32e278u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 223)));
    // 0x32e27c: 0x38520001  xori        $s2, $v0, 0x1
    ctx->pc = 0x32e27cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32e280: 0x3a62000d  xori        $v0, $s3, 0xD
    ctx->pc = 0x32e280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)13);
    // 0x32e284: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x32E284u;
    SET_GPR_U32(ctx, 31, 0x32E28Cu);
    ctx->pc = 0x32E288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E284u;
    // 0x32e288: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x32E284u, 0x32E28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E28Cu;
label_32e28c:
    // 0x32e28c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x32e28cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x32e290: 0x3c080033  lui         $t0, 0x33
    ctx->pc = 0x32e290u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)51 << 16));
    // 0x32e294: 0x2617ffec  addiu       $s7, $s0, -0x14
    ctx->pc = 0x32e294u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967276));
    // 0x32e298: 0x27a400cc  addiu       $a0, $sp, 0xCC
    ctx->pc = 0x32e298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x32e29c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32e29cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e2a0: 0x32e600ff  andi        $a2, $s7, 0xFF
    ctx->pc = 0x32e2a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x32e2a4: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x32e2a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e2a8: 0xc0bc854  jal         func_2F2150
    ctx->pc = 0x32E2A8u;
    SET_GPR_U32(ctx, 31, 0x32E2B0u);
    ctx->pc = 0x32E2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E2A8u;
    // 0x32e2ac: 0x2508d4d0  addiu       $t0, $t0, -0x2B30 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294956240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2150u, 0x32E2A8u, 0x32E2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E2B0u;
label_32e2b0:
    // 0x32e2b0: 0x3c080033  lui         $t0, 0x33
    ctx->pc = 0x32e2b0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)51 << 16));
    // 0x32e2b4: 0x32e600ff  andi        $a2, $s7, 0xFF
    ctx->pc = 0x32e2b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x32e2b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32e2b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e2bc: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x32e2bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e2c0: 0x27a400c8  addiu       $a0, $sp, 0xC8
    ctx->pc = 0x32e2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x32e2c4: 0xc0bc840  jal         func_2F2100
    ctx->pc = 0x32E2C4u;
    SET_GPR_U32(ctx, 31, 0x32E2CCu);
    ctx->pc = 0x32E2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E2C4u;
    // 0x32e2c8: 0x2508d480  addiu       $t0, $t0, -0x2B80 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294956160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2100u, 0x32E2C4u, 0x32E2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E2CCu;
label_32e2cc:
    // 0x32e2cc: 0x8fa300c8  lw          $v1, 0xC8($sp)
    ctx->pc = 0x32e2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x32e2d0: 0x8fa200cc  lw          $v0, 0xCC($sp)
    ctx->pc = 0x32e2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x32e2d4: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x32e2d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x32e2d8: 0x54200004  bnel        $at, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x32E2D8u;
    {
        const bool branch_taken_0x32e2d8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x32e2d8) {
            ctx->pc = 0x32E2DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32E2D8u;
            // 0x32e2dc: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32E2ECu;
            goto label_32e2ec;
        }
    }
    ctx->pc = 0x32E2E0u;
    // 0x32e2e0: 0x54430002  bnel        $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x32E2E0u;
    {
        const bool branch_taken_0x32e2e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x32e2e0) {
            ctx->pc = 0x32E2E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32E2E0u;
            // 0x32e2e4: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32E2ECu;
            goto label_32e2ec;
        }
    }
    ctx->pc = 0x32E2E8u;
    // 0x32e2e8: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x32e2e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_32e2ec:
    // 0x32e2ec: 0x93a500df  lbu         $a1, 0xDF($sp)
    ctx->pc = 0x32e2ecu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 223)));
    // 0x32e2f0: 0xc0bd60c  jal         func_2F5830
    ctx->pc = 0x32E2F0u;
    SET_GPR_U32(ctx, 31, 0x32E2F8u);
    ctx->pc = 0x32E2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E2F0u;
    // 0x32e2f4: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5830u, 0x32E2F0u, 0x32E2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E2F8u;
label_32e2f8:
    // 0x32e2f8: 0x93a200df  lbu         $v0, 0xDF($sp)
    ctx->pc = 0x32e2f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 223)));
    // 0x32e2fc: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x32e2fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x32e300: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x32e300u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32e304: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x32E304u;
    {
        const bool branch_taken_0x32e304 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32e304) {
            ctx->pc = 0x32E314u;
            goto label_32e314;
        }
    }
    ctx->pc = 0x32E30Cu;
    // 0x32e30c: 0x2511025  or          $v0, $s2, $s1
    ctx->pc = 0x32e30cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | GPR_U64(ctx, 17));
    // 0x32e310: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x32e310u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_32e314:
    // 0x32e314: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32e314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e318: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E318u;
    SET_GPR_U32(ctx, 31, 0x32E320u);
    ctx->pc = 0x32E31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E318u;
    // 0x32e31c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E318u, 0x32E320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E320u;
label_32e320:
    // 0x32e320: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x32e320u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e324: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32e324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e328: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E328u;
    SET_GPR_U32(ctx, 31, 0x32E330u);
    ctx->pc = 0x32E32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E328u;
    // 0x32e32c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E328u, 0x32E330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E330u;
label_32e330:
    // 0x32e330: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32e330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e334: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x32e334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x32e338: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E338u;
    SET_GPR_U32(ctx, 31, 0x32E340u);
    ctx->pc = 0x32E33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E338u;
    // 0x32e33c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E338u, 0x32E340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E340u;
label_32e340:
    // 0x32e340: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x32e340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x32e344: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32e344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e348: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x32e348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x32e34c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x32e34cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x32e350: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E350u;
    SET_GPR_U32(ctx, 31, 0x32E358u);
    ctx->pc = 0x32E354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E350u;
    // 0x32e354: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E350u, 0x32E358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E358u;
label_32e358:
    // 0x32e358: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x32e358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x32e35c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32e35cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e360: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x32e360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x32e364: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x32e364u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x32e368: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E368u;
    SET_GPR_U32(ctx, 31, 0x32E370u);
    ctx->pc = 0x32E36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E368u;
    // 0x32e36c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E368u, 0x32E370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E370u;
label_32e370:
    // 0x32e370: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x32e370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x32e374: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32e374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e378: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x32e378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x32e37c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x32e37cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x32e380: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E380u;
    SET_GPR_U32(ctx, 31, 0x32E388u);
    ctx->pc = 0x32E384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E380u;
    // 0x32e384: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E380u, 0x32E388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E388u;
label_32e388:
    // 0x32e388: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x32e388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x32e38c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32e38cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e390: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x32e390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x32e394: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x32e394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x32e398: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E398u;
    SET_GPR_U32(ctx, 31, 0x32E3A0u);
    ctx->pc = 0x32E39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E398u;
    // 0x32e39c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E398u, 0x32E3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E3A0u;
label_32e3a0:
    // 0x32e3a0: 0x93a200df  lbu         $v0, 0xDF($sp)
    ctx->pc = 0x32e3a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 223)));
    // 0x32e3a4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x32e3a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32e3a8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32e3a8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32e3ac: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x32E3ACu;
    {
        const bool branch_taken_0x32e3ac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32e3ac) {
            ctx->pc = 0x32E3BCu;
            goto label_32e3bc;
        }
    }
    ctx->pc = 0x32E3B4u;
    // 0x32e3b4: 0x3d11025  or          $v0, $fp, $s1
    ctx->pc = 0x32e3b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) | GPR_U64(ctx, 17));
    // 0x32e3b8: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x32e3b8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_32e3bc:
    // 0x32e3bc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32e3bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e3c0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E3C0u;
    SET_GPR_U32(ctx, 31, 0x32E3C8u);
    ctx->pc = 0x32E3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E3C0u;
    // 0x32e3c4: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E3C0u, 0x32E3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E3C8u;
label_32e3c8:
    // 0x32e3c8: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x32e3c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e3cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32e3ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e3d0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E3D0u;
    SET_GPR_U32(ctx, 31, 0x32E3D8u);
    ctx->pc = 0x32E3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E3D0u;
    // 0x32e3d4: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E3D0u, 0x32E3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E3D8u;
label_32e3d8:
    // 0x32e3d8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x32e3d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e3dc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32e3dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e3e0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E3E0u;
    SET_GPR_U32(ctx, 31, 0x32E3E8u);
    ctx->pc = 0x32E3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E3E0u;
    // 0x32e3e4: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E3E0u, 0x32E3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E3E8u;
label_32e3e8:
    // 0x32e3e8: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x32e3e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x32e3ec: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32e3ecu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32e3f0: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x32E3F0u;
    {
        const bool branch_taken_0x32e3f0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32e3f0) {
            ctx->pc = 0x32E41Cu;
            goto label_32e41c;
        }
    }
    ctx->pc = 0x32E3F8u;
    // 0x32e3f8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32e3f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e3fc: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32E3FCu;
    SET_GPR_U32(ctx, 31, 0x32E404u);
    ctx->pc = 0x32E400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E3FCu;
    // 0x32e400: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32E3FCu, 0x32E404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E404u;
label_32e404:
    // 0x32e404: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32e404u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e408: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32e408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e40c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32E40Cu;
    SET_GPR_U32(ctx, 31, 0x32E414u);
    ctx->pc = 0x32E410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E40Cu;
    // 0x32e410: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32E40Cu, 0x32E414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E414u;
label_32e414:
    // 0x32e414: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x32e414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x32e418: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x32e418u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_32e41c:
    // 0x32e41c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32e41cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e420: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E420u;
    SET_GPR_U32(ctx, 31, 0x32E428u);
    ctx->pc = 0x32E424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E420u;
    // 0x32e424: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E420u, 0x32E428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E428u;
label_32e428:
    // 0x32e428: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x32E428u;
    {
        const bool branch_taken_0x32e428 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32e428) {
            ctx->pc = 0x32E42Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32E428u;
            // 0x32e42c: 0x93b000df  lbu         $s0, 0xDF($sp) (Delay Slot)
            SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 223)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32E438u;
            goto label_32e438;
        }
    }
    ctx->pc = 0x32E430u;
label_32e430:
    // 0x32e430: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x32E430u;
    {
        const bool branch_taken_0x32e430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E430u;
        // 0x32e434: 0x8fa200ac  lw          $v0, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e430) {
            ctx->pc = 0x32E470u;
            goto label_32e470;
        }
    }
    ctx->pc = 0x32E438u;
label_32e438:
    // 0x32e438: 0xc0c6424  jal         func_319090
    ctx->pc = 0x32E438u;
    SET_GPR_U32(ctx, 31, 0x32E440u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x32E438u, 0x32E440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E440u;
label_32e440:
    // 0x32e440: 0xac501008  sw          $s0, 0x1008($v0)
    ctx->pc = 0x32e440u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4104), GPR_U32(ctx, 16));
    // 0x32e444: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x32e444u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e448: 0x93a400df  lbu         $a0, 0xDF($sp)
    ctx->pc = 0x32e448u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 223)));
    // 0x32e44c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x32e44cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e450: 0xc0cb9a8  jal         func_32E6A0
    ctx->pc = 0x32E450u;
    SET_GPR_U32(ctx, 31, 0x32E458u);
    ctx->pc = 0x32E454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E450u;
    // 0x32e454: 0x27a700d4  addiu       $a3, $sp, 0xD4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32E6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32E6A0u, 0x32E450u, 0x32E458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E458u;
label_32e458:
    // 0x32e458: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x32e458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e45c: 0x240400b0  addiu       $a0, $zero, 0xB0
    ctx->pc = 0x32e45cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x32e460: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x32E460u;
    SET_GPR_U32(ctx, 31, 0x32E468u);
    ctx->pc = 0x32E464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E460u;
    // 0x32e464: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x32E460u, 0x32E468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E468u;
label_32e468:
    // 0x32e468: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x32E468u;
    {
        const bool branch_taken_0x32e468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E468u;
        // 0x32e46c: 0xafa200ac  sw          $v0, 0xAC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e468) {
            ctx->pc = 0x32E430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32e430;
        }
    }
    ctx->pc = 0x32E470u;
label_32e470:
    // 0x32e470: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x32e470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x32e474: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x32e474u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x32e478: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x32e478u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x32e47c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x32e47cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x32e480: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x32e480u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x32e484: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x32e484u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32e488: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x32e488u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32e48c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x32e48cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32e490: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32e490u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32e494: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32e494u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32e498: 0x3e00008  jr          $ra
    ctx->pc = 0x32E498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32E49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E498u;
        // 0x32e49c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32E498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32E4A0u;
label_32e4a0:
    // 0x32e4a0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x32e4a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x32e4a4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x32e4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x32e4a8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x32e4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x32e4ac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x32e4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x32e4b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x32e4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x32e4b4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x32e4b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e4b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32e4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32e4bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x32e4bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x32e4c0: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x32E4C0u;
    SET_GPR_U32(ctx, 31, 0x32E4C8u);
    ctx->pc = 0x32E4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E4C0u;
    // 0x32e4c4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x32E4C0u, 0x32E4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E4C8u;
label_32e4c8:
    // 0x32e4c8: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x32E4C8u;
    SET_GPR_U32(ctx, 31, 0x32E4D0u);
    ctx->pc = 0x32E4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E4C8u;
    // 0x32e4cc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x32E4C8u, 0x32E4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E4D0u;
label_32e4d0:
    // 0x32e4d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x32e4d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32e4d4: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x32E4D4u;
    {
        const bool branch_taken_0x32e4d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x32e4d4) {
            ctx->pc = 0x32E4ECu;
            goto label_32e4ec;
        }
    }
    ctx->pc = 0x32E4DCu;
    // 0x32e4dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32E4DCu;
    {
        const bool branch_taken_0x32e4dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32e4dc) {
            ctx->pc = 0x32E4ECu;
            goto label_32e4ec;
        }
    }
    ctx->pc = 0x32E4E4u;
    // 0x32e4e4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x32E4E4u;
    {
        const bool branch_taken_0x32e4e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E4E4u;
        // 0x32e4e8: 0x324300ff  andi        $v1, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e4e4) {
            ctx->pc = 0x32E510u;
            goto label_32e510;
        }
    }
    ctx->pc = 0x32E4ECu;
label_32e4ec:
    // 0x32e4ec: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x32e4ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x32e4f0: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x32e4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x32e4f4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x32e4f4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x32e4f8: 0x1010  mfhi        $v0
    ctx->pc = 0x32e4f8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x32e4fc: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x32e4fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x32e500: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x32E500u;
    {
        const bool branch_taken_0x32e500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32e500) {
            ctx->pc = 0x32E530u;
            goto label_32e530;
        }
    }
    ctx->pc = 0x32E508u;
    // 0x32e508: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x32E508u;
    {
        const bool branch_taken_0x32e508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E508u;
        // 0x32e50c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e508) {
            ctx->pc = 0x32E534u;
            goto label_32e534;
        }
    }
    ctx->pc = 0x32E510u;
label_32e510:
    // 0x32e510: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x32e510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x32e514: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x32e514u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x32e518: 0x1010  mfhi        $v0
    ctx->pc = 0x32e518u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x32e51c: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x32e51cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x32e520: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32E520u;
    {
        const bool branch_taken_0x32e520 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32e520) {
            ctx->pc = 0x32E530u;
            goto label_32e530;
        }
    }
    ctx->pc = 0x32E528u;
    // 0x32e528: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x32E528u;
    {
        const bool branch_taken_0x32e528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32e528) {
            ctx->pc = 0x32E534u;
            goto label_32e534;
        }
    }
    ctx->pc = 0x32E530u;
label_32e530:
    // 0x32e530: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x32e530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32e534:
    // 0x32e534: 0x54800003  bnel        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x32E534u;
    {
        const bool branch_taken_0x32e534 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x32e534) {
            ctx->pc = 0x32E538u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32E534u;
            // 0x32e538: 0x8e100040  lw          $s0, 0x40($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32E544u;
            goto label_32e544;
        }
    }
    ctx->pc = 0x32E53Cu;
    // 0x32e53c: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x32E53Cu;
    {
        const bool branch_taken_0x32e53c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E53Cu;
        // 0x32e540: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e53c) {
            ctx->pc = 0x32E680u;
            goto label_32e680;
        }
    }
    ctx->pc = 0x32E544u;
label_32e544:
    // 0x32e544: 0x27b40060  addiu       $s4, $sp, 0x60
    ctx->pc = 0x32e544u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x32e548: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x32e548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e54c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x32e54cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32e550: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x32E550u;
    SET_GPR_U32(ctx, 31, 0x32E558u);
    ctx->pc = 0x32E554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E550u;
    // 0x32e554: 0x27a60088  addiu       $a2, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x32E550u, 0x32E558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E558u;
label_32e558:
    // 0x32e558: 0x27a4008f  addiu       $a0, $sp, 0x8F
    ctx->pc = 0x32e558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 143));
    // 0x32e55c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x32e55cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32e560: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x32E560u;
    SET_GPR_U32(ctx, 31, 0x32E568u);
    ctx->pc = 0x32E564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E560u;
    // 0x32e564: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x32E560u, 0x32E568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E568u;
label_32e568:
    // 0x32e568: 0x93a5008f  lbu         $a1, 0x8F($sp)
    ctx->pc = 0x32e568u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x32e56c: 0xc0c5ce4  jal         func_317390
    ctx->pc = 0x32E56Cu;
    SET_GPR_U32(ctx, 31, 0x32E574u);
    ctx->pc = 0x32E570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E56Cu;
    // 0x32e570: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317390u, 0x32E56Cu, 0x32E574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E574u;
label_32e574:
    // 0x32e574: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x32e574u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e578: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x32E578u;
    SET_GPR_U32(ctx, 31, 0x32E580u);
    ctx->pc = 0x32E57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E578u;
    // 0x32e57c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x32E578u, 0x32E580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E580u;
label_32e580:
    // 0x32e580: 0xa7a20084  sh          $v0, 0x84($sp)
    ctx->pc = 0x32e580u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 132), (uint16_t)GPR_U32(ctx, 2));
    // 0x32e584: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x32E584u;
    SET_GPR_U32(ctx, 31, 0x32E58Cu);
    ctx->pc = 0x32E588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E584u;
    // 0x32e588: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x32E584u, 0x32E58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E58Cu;
label_32e58c:
    // 0x32e58c: 0xc0bcb10  jal         func_2F2C40
    ctx->pc = 0x32E58Cu;
    SET_GPR_U32(ctx, 31, 0x32E594u);
    ctx->pc = 0x32E590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E58Cu;
    // 0x32e590: 0xa7a20086  sh          $v0, 0x86($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 134), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2C40u, 0x32E58Cu, 0x32E594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E594u;
label_32e594:
    // 0x32e594: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x32e594u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x32e598: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x32e598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x32e59c: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x32e59cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x32e5a0: 0x1810  mfhi        $v1
    ctx->pc = 0x32e5a0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x32e5a4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x32e5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32e5a8: 0x50620018  beql        $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x32E5A8u;
    {
        const bool branch_taken_0x32e5a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x32e5a8) {
            ctx->pc = 0x32E5ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32E5A8u;
            // 0x32e5ac: 0x2608ffff  addiu       $t0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32E60Cu;
            goto label_32e60c;
        }
    }
    ctx->pc = 0x32E5B0u;
    // 0x32e5b0: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x32e5b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
    // 0x32e5b4: 0xafa0007c  sw          $zero, 0x7C($sp)
    ctx->pc = 0x32e5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 0));
    // 0x32e5b8: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x32e5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x32e5bc: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x32e5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    // 0x32e5c0: 0x2a21000d  slti        $at, $s1, 0xD
    ctx->pc = 0x32e5c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
label_32e5c4:
    // 0x32e5c4: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x32E5C4u;
    {
        const bool branch_taken_0x32e5c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E5C4u;
        // 0x32e5c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e5c4) {
            ctx->pc = 0x32E5F0u;
            goto label_32e5f0;
        }
    }
    ctx->pc = 0x32E5CCu;
    // 0x32e5cc: 0x93a2008f  lbu         $v0, 0x8F($sp)
    ctx->pc = 0x32e5ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x32e5d0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x32e5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x32e5d4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x32e5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x32e5d8: 0x8c430070  lw          $v1, 0x70($v0)
    ctx->pc = 0x32e5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x32e5dc: 0x8c420078  lw          $v0, 0x78($v0)
    ctx->pc = 0x32e5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 120)));
    // 0x32e5e0: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x32e5e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x32e5e4: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x32E5E4u;
    {
        const bool branch_taken_0x32e5e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x32e5e4) {
            ctx->pc = 0x32E5F0u;
            goto label_32e5f0;
        }
    }
    ctx->pc = 0x32E5ECu;
    // 0x32e5ec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x32e5ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32e5f0:
    // 0x32e5f0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x32e5f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e5f4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32E5F4u;
    SET_GPR_U32(ctx, 31, 0x32E5FCu);
    ctx->pc = 0x32E5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E5F4u;
    // 0x32e5f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32E5F4u, 0x32E5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E5FCu;
label_32e5fc:
    // 0x32e5fc: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x32E5FCu;
    {
        const bool branch_taken_0x32e5fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32e5fc) {
            ctx->pc = 0x32E600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32E5FCu;
            // 0x32e600: 0x93b0008f  lbu         $s0, 0x8F($sp) (Delay Slot)
            SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32E648u;
            goto label_32e648;
        }
    }
    ctx->pc = 0x32E604u;
label_32e604:
    // 0x32e604: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x32E604u;
    {
        const bool branch_taken_0x32e604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E604u;
        // 0x32e608: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e604) {
            ctx->pc = 0x32E680u;
            goto label_32e680;
        }
    }
    ctx->pc = 0x32E60Cu;
label_32e60c:
    // 0x32e60c: 0x27a40078  addiu       $a0, $sp, 0x78
    ctx->pc = 0x32e60cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x32e610: 0x27a5007c  addiu       $a1, $sp, 0x7C
    ctx->pc = 0x32e610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x32e614: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32e614u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e618: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x32e618u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x32e61c: 0xc0bd7c4  jal         func_2F5F10
    ctx->pc = 0x32E61Cu;
    SET_GPR_U32(ctx, 31, 0x32E624u);
    ctx->pc = 0x32E620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E61Cu;
    // 0x32e620: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5F10u, 0x32E61Cu, 0x32E624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E624u;
label_32e624:
    // 0x32e624: 0x2608fffe  addiu       $t0, $s0, -0x2
    ctx->pc = 0x32e624u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
    // 0x32e628: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x32e628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x32e62c: 0x27a50074  addiu       $a1, $sp, 0x74
    ctx->pc = 0x32e62cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x32e630: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32e630u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e634: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x32e634u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x32e638: 0xc0bd7c4  jal         func_2F5F10
    ctx->pc = 0x32E638u;
    SET_GPR_U32(ctx, 31, 0x32E640u);
    ctx->pc = 0x32E63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E638u;
    // 0x32e63c: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5F10u, 0x32E638u, 0x32E640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E640u;
label_32e640:
    // 0x32e640: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x32E640u;
    {
        const bool branch_taken_0x32e640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E640u;
        // 0x32e644: 0x2a21000d  slti        $at, $s1, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e640) {
            ctx->pc = 0x32E5C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32e5c4;
        }
    }
    ctx->pc = 0x32E648u;
label_32e648:
    // 0x32e648: 0xc0c6424  jal         func_319090
    ctx->pc = 0x32E648u;
    SET_GPR_U32(ctx, 31, 0x32E650u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x32E648u, 0x32E650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E650u;
label_32e650:
    // 0x32e650: 0xac501008  sw          $s0, 0x1008($v0)
    ctx->pc = 0x32e650u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4104), GPR_U32(ctx, 16));
    // 0x32e654: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x32e654u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e658: 0x93a4008f  lbu         $a0, 0x8F($sp)
    ctx->pc = 0x32e658u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x32e65c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x32e65cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e660: 0xc0cb9a8  jal         func_32E6A0
    ctx->pc = 0x32E660u;
    SET_GPR_U32(ctx, 31, 0x32E668u);
    ctx->pc = 0x32E664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E660u;
    // 0x32e664: 0x27a70084  addiu       $a3, $sp, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32E6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32E6A0u, 0x32E660u, 0x32E668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E668u;
label_32e668:
    // 0x32e668: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x32e668u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e66c: 0x240400af  addiu       $a0, $zero, 0xAF
    ctx->pc = 0x32e66cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x32e670: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x32E670u;
    SET_GPR_U32(ctx, 31, 0x32E678u);
    ctx->pc = 0x32E674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E670u;
    // 0x32e674: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x32E670u, 0x32E678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E678u;
label_32e678:
    // 0x32e678: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x32E678u;
    {
        const bool branch_taken_0x32e678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E678u;
        // 0x32e67c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e678) {
            ctx->pc = 0x32E604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32e604;
        }
    }
    ctx->pc = 0x32E680u;
label_32e680:
    // 0x32e680: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x32e680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x32e684: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x32e684u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32e688: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x32e688u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32e68c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x32e68cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32e690: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32e690u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32e694: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32e694u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32e698: 0x3e00008  jr          $ra
    ctx->pc = 0x32E698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32E69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E698u;
        // 0x32e69c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32E698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32E6A0u;
}
