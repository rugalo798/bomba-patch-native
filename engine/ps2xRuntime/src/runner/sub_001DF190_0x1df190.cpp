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

// Function: sub_001DF190
// Address: 0x1df190 - 0x1df5f0
void sub_001DF190_0x1df190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DF190_0x1df190");
#endif

    switch (ctx->pc) {
        case 0x1df1e0u: goto label_1df1e0;
        case 0x1df1ecu: goto label_1df1ec;
        case 0x1df214u: goto label_1df214;
        case 0x1df250u: goto label_1df250;
        case 0x1df260u: goto label_1df260;
        case 0x1df27cu: goto label_1df27c;
        case 0x1df28cu: goto label_1df28c;
        case 0x1df2b4u: goto label_1df2b4;
        case 0x1df2c4u: goto label_1df2c4;
        case 0x1df2e4u: goto label_1df2e4;
        case 0x1df2f4u: goto label_1df2f4;
        case 0x1df340u: goto label_1df340;
        case 0x1df34cu: goto label_1df34c;
        case 0x1df35cu: goto label_1df35c;
        case 0x1df370u: goto label_1df370;
        case 0x1df3a4u: goto label_1df3a4;
        case 0x1df3bcu: goto label_1df3bc;
        case 0x1df3d4u: goto label_1df3d4;
        case 0x1df3e8u: goto label_1df3e8;
        case 0x1df3fcu: goto label_1df3fc;
        case 0x1df410u: goto label_1df410;
        case 0x1df418u: goto label_1df418;
        case 0x1df428u: goto label_1df428;
        case 0x1df434u: goto label_1df434;
        case 0x1df444u: goto label_1df444;
        case 0x1df458u: goto label_1df458;
        case 0x1df474u: goto label_1df474;
        case 0x1df4b4u: goto label_1df4b4;
        case 0x1df530u: goto label_1df530;
        case 0x1df568u: goto label_1df568;
        case 0x1df588u: goto label_1df588;
        case 0x1df590u: goto label_1df590;
        case 0x1df598u: goto label_1df598;
        case 0x1df5acu: goto label_1df5ac;
        case 0x1df5b4u: goto label_1df5b4;
        default: break;
    }

    ctx->pc = 0x1df190u;

    // 0x1df190: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x1df190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x1df194: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1df194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1df198: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1df198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1df19c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1df19cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1df1a0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1df1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1df1a4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1df1a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1df1a8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1df1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1df1ac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1df1acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1df1b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1df1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1df1b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1df1b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1df1b8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1df1b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df1bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1df1bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1df1c0: 0xafa50104  sw          $a1, 0x104($sp)
    ctx->pc = 0x1df1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 5));
    // 0x1df1c4: 0x124000f2  beqz        $s2, . + 4 + (0xF2 << 2)
    ctx->pc = 0x1DF1C4u;
    {
        const bool branch_taken_0x1df1c4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF1C4u;
        // 0x1df1c8: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df1c4) {
            ctx->pc = 0x1DF590u;
            goto label_1df590;
        }
    }
    ctx->pc = 0x1DF1CCu;
    // 0x1df1cc: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1df1ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df1d0: 0x104000ef  beqz        $v0, . + 4 + (0xEF << 2)
    ctx->pc = 0x1DF1D0u;
    {
        const bool branch_taken_0x1df1d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df1d0) {
            ctx->pc = 0x1DF590u;
            goto label_1df590;
        }
    }
    ctx->pc = 0x1DF1D8u;
    // 0x1df1d8: 0xc077284  jal         func_1DCA10
    ctx->pc = 0x1DF1D8u;
    SET_GPR_U32(ctx, 31, 0x1DF1E0u);
    ctx->pc = 0x1DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCA10u, 0x1DF1D8u, 0x1DF1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF1E0u;
label_1df1e0:
    // 0x1df1e0: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1df1e0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1df1e4: 0xc077278  jal         func_1DC9E0
    ctx->pc = 0x1DF1E4u;
    SET_GPR_U32(ctx, 31, 0x1DF1ECu);
    ctx->pc = 0x1DF1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF1E4u;
    // 0x1df1e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC9E0u, 0x1DF1E4u, 0x1DF1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF1ECu;
label_1df1ec:
    // 0x1df1ec: 0x120000ea  beqz        $s0, . + 4 + (0xEA << 2)
    ctx->pc = 0x1DF1ECu;
    {
        const bool branch_taken_0x1df1ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF1ECu;
        // 0x1df1f0: 0x305effff  andi        $fp, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df1ec) {
            ctx->pc = 0x1DF598u;
            goto label_1df598;
        }
    }
    ctx->pc = 0x1DF1F4u;
    // 0x1df1f4: 0x86050000  lh          $a1, 0x0($s0)
    ctx->pc = 0x1df1f4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1df1f8: 0x86040002  lh          $a0, 0x2($s0)
    ctx->pc = 0x1df1f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1df1fc: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x1df1fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1df200: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x1df200u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1df204: 0xa7a50108  sh          $a1, 0x108($sp)
    ctx->pc = 0x1df204u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 264), (uint16_t)GPR_U32(ctx, 5));
    // 0x1df208: 0xa7a4010a  sh          $a0, 0x10A($sp)
    ctx->pc = 0x1df208u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 266), (uint16_t)GPR_U32(ctx, 4));
    // 0x1df20c: 0xa7a3010c  sh          $v1, 0x10C($sp)
    ctx->pc = 0x1df20cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 268), (uint16_t)GPR_U32(ctx, 3));
    // 0x1df210: 0xa7a2010e  sh          $v0, 0x10E($sp)
    ctx->pc = 0x1df210u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 270), (uint16_t)GPR_U32(ctx, 2));
label_1df214:
    // 0x1df214: 0x87a4010c  lh          $a0, 0x10C($sp)
    ctx->pc = 0x1df214u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x1df218: 0x3226ffff  andi        $a2, $s1, 0xFFFF
    ctx->pc = 0x1df218u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1df21c: 0x87a30108  lh          $v1, 0x108($sp)
    ctx->pc = 0x1df21cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1df220: 0x87a5010a  lh          $a1, 0x10A($sp)
    ctx->pc = 0x1df220u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 266)));
    // 0x1df224: 0x87a2010e  lh          $v0, 0x10E($sp)
    ctx->pc = 0x1df224u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 270)));
    // 0x1df228: 0x643821  addu        $a3, $v1, $a0
    ctx->pc = 0x1df228u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1df22c: 0xc3082a  slt         $at, $a2, $v1
    ctx->pc = 0x1df22cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1df230: 0x7443c  dsll32      $t0, $a3, 16
    ctx->pc = 0x1df230u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) << (32 + 16));
    // 0x1df234: 0xa23821  addu        $a3, $a1, $v0
    ctx->pc = 0x1df234u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1df238: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x1df238u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x1df23c: 0x74c3c  dsll32      $t1, $a3, 16
    ctx->pc = 0x1df23cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 7) << (32 + 16));
    // 0x1df240: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DF240u;
    {
        const bool branch_taken_0x1df240 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF240u;
        // 0x1df244: 0x94c3f  dsra32      $t1, $t1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df240) {
            ctx->pc = 0x1DF250u;
            goto label_1df250;
        }
    }
    ctx->pc = 0x1DF248u;
    // 0x1df248: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DF248u;
    {
        const bool branch_taken_0x1df248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF248u;
        // 0x1df24c: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df248) {
            ctx->pc = 0x1DF260u;
            goto label_1df260;
        }
    }
    ctx->pc = 0x1DF250u;
label_1df250:
    // 0x1df250: 0x4630003  bgezl       $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DF250u;
    {
        const bool branch_taken_0x1df250 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x1df250) {
            ctx->pc = 0x1DF254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DF250u;
            // 0x1df254: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DF260u;
            goto label_1df260;
        }
    }
    ctx->pc = 0x1DF258u;
    // 0x1df258: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x1DF258u;
    {
        const bool branch_taken_0x1df258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF258u;
        // 0x1df25c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df258) {
            ctx->pc = 0x1DF260u;
            goto label_1df260;
        }
    }
    ctx->pc = 0x1DF260u;
label_1df260:
    // 0x1df260: 0x33d0ffff  andi        $s0, $fp, 0xFFFF
    ctx->pc = 0x1df260u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)65535);
    // 0x1df264: 0x7bc3c  dsll32      $s7, $a3, 16
    ctx->pc = 0x1df264u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 7) << (32 + 16));
    // 0x1df268: 0x205082a  slt         $at, $s0, $a1
    ctx->pc = 0x1df268u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1df26c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DF26Cu;
    {
        const bool branch_taken_0x1df26c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF26Cu;
        // 0x1df270: 0x17bc3f  dsra32      $s7, $s7, 16 (Delay Slot)
        SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df26c) {
            ctx->pc = 0x1DF27Cu;
            goto label_1df27c;
        }
    }
    ctx->pc = 0x1DF274u;
    // 0x1df274: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DF274u;
    {
        const bool branch_taken_0x1df274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF274u;
        // 0x1df278: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df274) {
            ctx->pc = 0x1DF28Cu;
            goto label_1df28c;
        }
    }
    ctx->pc = 0x1DF27Cu;
label_1df27c:
    // 0x1df27c: 0x4a30003  bgezl       $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DF27Cu;
    {
        const bool branch_taken_0x1df27c = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x1df27c) {
            ctx->pc = 0x1DF280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DF27Cu;
            // 0x1df280: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DF28Cu;
            goto label_1df28c;
        }
    }
    ctx->pc = 0x1DF284u;
    // 0x1df284: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x1DF284u;
    {
        const bool branch_taken_0x1df284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF284u;
        // 0x1df288: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df284) {
            ctx->pc = 0x1DF28Cu;
            goto label_1df28c;
        }
    }
    ctx->pc = 0x1DF28Cu;
label_1df28c:
    // 0x1df28c: 0x73c3c  dsll32      $a3, $a3, 16
    ctx->pc = 0x1df28cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 16));
    // 0x1df290: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x1df290u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x1df294: 0x7fa700d0  sq          $a3, 0xD0($sp)
    ctx->pc = 0x1df294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 7));
    // 0x1df298: 0x83c3c  dsll32      $a3, $t0, 16
    ctx->pc = 0x1df298u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) << (32 + 16));
    // 0x1df29c: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x1df29cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x1df2a0: 0xc7082a  slt         $at, $a2, $a3
    ctx->pc = 0x1df2a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1df2a4: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DF2A4u;
    {
        const bool branch_taken_0x1df2a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df2a4) {
            ctx->pc = 0x1DF2B4u;
            goto label_1df2b4;
        }
    }
    ctx->pc = 0x1DF2ACu;
    // 0x1df2ac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DF2ACu;
    {
        const bool branch_taken_0x1df2ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF2ACu;
        // 0x1df2b0: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df2ac) {
            ctx->pc = 0x1DF2C4u;
            goto label_1df2c4;
        }
    }
    ctx->pc = 0x1DF2B4u;
label_1df2b4:
    // 0x1df2b4: 0x4e10003  bgez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DF2B4u;
    {
        const bool branch_taken_0x1df2b4 = (GPR_S64(ctx, 7) >= 0);
        if (branch_taken_0x1df2b4) {
            ctx->pc = 0x1DF2C4u;
            goto label_1df2c4;
        }
    }
    ctx->pc = 0x1DF2BCu;
    // 0x1df2bc: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x1DF2BCu;
    {
        const bool branch_taken_0x1df2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF2BCu;
        // 0x1df2c0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df2bc) {
            ctx->pc = 0x1DF2C4u;
            goto label_1df2c4;
        }
    }
    ctx->pc = 0x1DF2C4u;
label_1df2c4:
    // 0x1df2c4: 0x7443c  dsll32      $t0, $a3, 16
    ctx->pc = 0x1df2c4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) << (32 + 16));
    // 0x1df2c8: 0x93c3c  dsll32      $a3, $t1, 16
    ctx->pc = 0x1df2c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 9) << (32 + 16));
    // 0x1df2cc: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x1df2ccu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x1df2d0: 0x207082a  slt         $at, $s0, $a3
    ctx->pc = 0x1df2d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1df2d4: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DF2D4u;
    {
        const bool branch_taken_0x1df2d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF2D4u;
        // 0x1df2d8: 0x8443f  dsra32      $t0, $t0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df2d4) {
            ctx->pc = 0x1DF2E4u;
            goto label_1df2e4;
        }
    }
    ctx->pc = 0x1DF2DCu;
    // 0x1df2dc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DF2DCu;
    {
        const bool branch_taken_0x1df2dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF2DCu;
        // 0x1df2e0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df2dc) {
            ctx->pc = 0x1DF2F4u;
            goto label_1df2f4;
        }
    }
    ctx->pc = 0x1DF2E4u;
label_1df2e4:
    // 0x1df2e4: 0x4e10003  bgez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DF2E4u;
    {
        const bool branch_taken_0x1df2e4 = (GPR_S64(ctx, 7) >= 0);
        if (branch_taken_0x1df2e4) {
            ctx->pc = 0x1DF2F4u;
            goto label_1df2f4;
        }
    }
    ctx->pc = 0x1DF2ECu;
    // 0x1df2ec: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x1DF2ECu;
    {
        const bool branch_taken_0x1df2ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF2ECu;
        // 0x1df2f0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df2ec) {
            ctx->pc = 0x1DF2F4u;
            goto label_1df2f4;
        }
    }
    ctx->pc = 0x1DF2F4u;
label_1df2f4:
    // 0x1df2f4: 0x73c3c  dsll32      $a3, $a3, 16
    ctx->pc = 0x1df2f4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 16));
    // 0x1df2f8: 0x8443c  dsll32      $t0, $t0, 16
    ctx->pc = 0x1df2f8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 16));
    // 0x1df2fc: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x1df2fcu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x1df300: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x1df300u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x1df304: 0x7fa700c0  sq          $a3, 0xC0($sp)
    ctx->pc = 0x1df304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 7));
    // 0x1df308: 0x173c3c  dsll32      $a3, $s7, 16
    ctx->pc = 0x1df308u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 23) << (32 + 16));
    // 0x1df30c: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x1df30cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x1df310: 0x1073823  subu        $a3, $t0, $a3
    ctx->pc = 0x1df310u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x1df314: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1DF314u;
    {
        const bool branch_taken_0x1df314 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DF318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF314u;
        // 0x1df318: 0xa7a700f0  sh          $a3, 0xF0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 240), (uint16_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df314) {
            ctx->pc = 0x1DF340u;
            goto label_1df340;
        }
    }
    ctx->pc = 0x1DF31Cu;
    // 0x1df31c: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DF31Cu;
    {
        const bool branch_taken_0x1df31c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1df31c) {
            ctx->pc = 0x1DF340u;
            goto label_1df340;
        }
    }
    ctx->pc = 0x1DF324u;
    // 0x1df324: 0x14860006  bne         $a0, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DF324u;
    {
        const bool branch_taken_0x1df324 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        if (branch_taken_0x1df324) {
            ctx->pc = 0x1DF340u;
            goto label_1df340;
        }
    }
    ctx->pc = 0x1DF32Cu;
    // 0x1df32c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DF32Cu;
    {
        const bool branch_taken_0x1df32c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x1df32c) {
            ctx->pc = 0x1DF340u;
            goto label_1df340;
        }
    }
    ctx->pc = 0x1DF334u;
    // 0x1df334: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1df334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1df338: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DF338u;
    {
        const bool branch_taken_0x1df338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF338u;
        // 0x1df33c: 0xafa200e0  sw          $v0, 0xE0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df338) {
            ctx->pc = 0x1DF344u;
            goto label_1df344;
        }
    }
    ctx->pc = 0x1DF340u;
label_1df340:
    // 0x1df340: 0xafa000e0  sw          $zero, 0xE0($sp)
    ctx->pc = 0x1df340u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
label_1df344:
    // 0x1df344: 0xc05024c  jal         func_140930
    ctx->pc = 0x1DF344u;
    SET_GPR_U32(ctx, 31, 0x1DF34Cu);
    ctx->pc = 0x1DF348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF344u;
    // 0x1df348: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x1DF344u, 0x1DF34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF34Cu;
label_1df34c:
    // 0x1df34c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x1df34cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1df350: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x1df350u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1df354: 0xc050248  jal         func_140920
    ctx->pc = 0x1DF354u;
    SET_GPR_U32(ctx, 31, 0x1DF35Cu);
    ctx->pc = 0x1DF358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF354u;
    // 0x1df358: 0x14a43f  dsra32      $s4, $s4, 16 (Delay Slot)
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x1DF354u, 0x1DF35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF35Cu;
label_1df35c:
    // 0x1df35c: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x1df35cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1df360: 0x12400092  beqz        $s2, . + 4 + (0x92 << 2)
    ctx->pc = 0x1DF360u;
    {
        const bool branch_taken_0x1df360 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF360u;
        // 0x1df364: 0x15ac3f  dsra32      $s5, $s5, 16 (Delay Slot)
        SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df360) {
            ctx->pc = 0x1DF5ACu;
            goto label_1df5ac;
        }
    }
    ctx->pc = 0x1DF368u;
    // 0x1df368: 0xc050244  jal         func_140910
    ctx->pc = 0x1DF368u;
    SET_GPR_U32(ctx, 31, 0x1DF370u);
    ctx->pc = 0x1DF36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF368u;
    // 0x1df36c: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x1DF368u, 0x1DF370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF370u;
label_1df370:
    // 0x1df370: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1df370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1df374: 0x5043001c  beql        $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1DF374u;
    {
        const bool branch_taken_0x1df374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1df374) {
            ctx->pc = 0x1DF378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DF374u;
            // 0x1df378: 0x141c3c  dsll32      $v1, $s4, 16 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DF3E8u;
            goto label_1df3e8;
        }
    }
    ctx->pc = 0x1DF37Cu;
    // 0x1df37c: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x1df37cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1df380: 0x50430014  beql        $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1DF380u;
    {
        const bool branch_taken_0x1df380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1df380) {
            ctx->pc = 0x1DF384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DF380u;
            // 0x1df384: 0x141c3c  dsll32      $v1, $s4, 16 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DF3D4u;
            goto label_1df3d4;
        }
    }
    ctx->pc = 0x1DF388u;
    // 0x1df388: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1df388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1df38c: 0x5043000b  beql        $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1DF38Cu;
    {
        const bool branch_taken_0x1df38c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1df38c) {
            ctx->pc = 0x1DF390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DF38Cu;
            // 0x1df390: 0x141c3c  dsll32      $v1, $s4, 16 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DF3BCu;
            goto label_1df3bc;
        }
    }
    ctx->pc = 0x1DF394u;
    // 0x1df394: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DF394u;
    {
        const bool branch_taken_0x1df394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df394) {
            ctx->pc = 0x1DF398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DF394u;
            // 0x1df398: 0x141c3c  dsll32      $v1, $s4, 16 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DF3A4u;
            goto label_1df3a4;
        }
    }
    ctx->pc = 0x1DF39Cu;
    // 0x1df39c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1DF39Cu;
    {
        const bool branch_taken_0x1df39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df39c) {
            ctx->pc = 0x1DF3FCu;
            goto label_1df3fc;
        }
    }
    ctx->pc = 0x1DF3A4u;
label_1df3a4:
    // 0x1df3a4: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x1df3a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x1df3a8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1df3a8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1df3ac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1df3acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1df3b0: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x1df3b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1df3b4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1DF3B4u;
    {
        const bool branch_taken_0x1df3b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF3B4u;
        // 0x1df3b8: 0x2b080  sll         $s6, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df3b4) {
            ctx->pc = 0x1DF3FCu;
            goto label_1df3fc;
        }
    }
    ctx->pc = 0x1DF3BCu;
label_1df3bc:
    // 0x1df3bc: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x1df3bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x1df3c0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1df3c0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1df3c4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1df3c4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1df3c8: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x1df3c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1df3cc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1DF3CCu;
    {
        const bool branch_taken_0x1df3cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF3CCu;
        // 0x1df3d0: 0x2b040  sll         $s6, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df3cc) {
            ctx->pc = 0x1DF3FCu;
            goto label_1df3fc;
        }
    }
    ctx->pc = 0x1DF3D4u;
label_1df3d4:
    // 0x1df3d4: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x1df3d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x1df3d8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1df3d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1df3dc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1df3dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1df3e0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1DF3E0u;
    {
        const bool branch_taken_0x1df3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF3E0u;
        // 0x1df3e4: 0x62b018  mult        $s6, $v1, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 22, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df3e0) {
            ctx->pc = 0x1DF3FCu;
            goto label_1df3fc;
        }
    }
    ctx->pc = 0x1DF3E8u;
label_1df3e8:
    // 0x1df3e8: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x1df3e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x1df3ec: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1df3ecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1df3f0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1df3f0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1df3f4: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x1df3f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1df3f8: 0x2b042  srl         $s6, $v0, 1
    ctx->pc = 0x1df3f8u;
    SET_GPR_S32(ctx, 22, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_1df3fc:
    // 0x1df3fc: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x1df3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1df400: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DF400u;
    {
        const bool branch_taken_0x1df400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df400) {
            ctx->pc = 0x1DF404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DF400u;
            // 0x1df404: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DF410u;
            goto label_1df410;
        }
    }
    ctx->pc = 0x1DF408u;
    // 0x1df408: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1DF408u;
    {
        const bool branch_taken_0x1df408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF408u;
        // 0x1df40c: 0x8fb40104  lw          $s4, 0x104($sp) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df408) {
            ctx->pc = 0x1DF41Cu;
            goto label_1df41c;
        }
    }
    ctx->pc = 0x1DF410u;
label_1df410:
    // 0x1df410: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1DF410u;
    SET_GPR_U32(ctx, 31, 0x1DF418u);
    ctx->pc = 0x1DF414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF410u;
    // 0x1df414: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1DF410u, 0x1DF418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF418u;
label_1df418:
    // 0x1df418: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1df418u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1df41c:
    // 0x1df41c: 0x8e550008  lw          $s5, 0x8($s2)
    ctx->pc = 0x1df41cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1df420: 0xc050244  jal         func_140910
    ctx->pc = 0x1DF420u;
    SET_GPR_U32(ctx, 31, 0x1DF428u);
    ctx->pc = 0x1DF424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF420u;
    // 0x1df424: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x1DF420u, 0x1DF428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF428u;
label_1df428:
    // 0x1df428: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1df428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df42c: 0xc050238  jal         func_1408E0
    ctx->pc = 0x1DF42Cu;
    SET_GPR_U32(ctx, 31, 0x1DF434u);
    ctx->pc = 0x1DF430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF42Cu;
    // 0x1df430: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x1DF42Cu, 0x1DF434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF434u;
label_1df434:
    // 0x1df434: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x1DF434u;
    {
        const bool branch_taken_0x1df434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF434u;
        // 0x1df438: 0xafa20100  sw          $v0, 0x100($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df434) {
            ctx->pc = 0x1DF5B4u;
            goto label_1df5b4;
        }
    }
    ctx->pc = 0x1DF43Cu;
    // 0x1df43c: 0xc0772ac  jal         func_1DCAB0
    ctx->pc = 0x1DF43Cu;
    SET_GPR_U32(ctx, 31, 0x1DF444u);
    ctx->pc = 0x1DF440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF43Cu;
    // 0x1df440: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DCAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCAB0u, 0x1DF43Cu, 0x1DF444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF444u;
label_1df444:
    // 0x1df444: 0x8fa50100  lw          $a1, 0x100($sp)
    ctx->pc = 0x1df444u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1df448: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1df448u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df44c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1df44cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df450: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1DF450u;
    SET_GPR_U32(ctx, 31, 0x1DF458u);
    ctx->pc = 0x1DF454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF450u;
    // 0x1df454: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1DF450u, 0x1DF458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF458u;
label_1df458:
    // 0x1df458: 0x1e343c  dsll32      $a2, $fp, 16
    ctx->pc = 0x1df458u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 30) << (32 + 16));
    // 0x1df45c: 0x112c3c  dsll32      $a1, $s1, 16
    ctx->pc = 0x1df45cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1df460: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1df460u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1df464: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1df464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df468: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1df468u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1df46c: 0xc0785b4  jal         func_1E16D0
    ctx->pc = 0x1DF46Cu;
    SET_GPR_U32(ctx, 31, 0x1DF474u);
    ctx->pc = 0x1DF470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF46Cu;
    // 0x1df470: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E16D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E16D0u, 0x1DF46Cu, 0x1DF474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF474u;
label_1df474:
    // 0x1df474: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x1df474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1df478: 0x14400043  bnez        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x1DF478u;
    {
        const bool branch_taken_0x1df478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1df478) {
            ctx->pc = 0x1DF588u;
            goto label_1df588;
        }
    }
    ctx->pc = 0x1DF480u;
    // 0x1df480: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x1df480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1df484: 0x52a2000b  beql        $s5, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1DF484u;
    {
        const bool branch_taken_0x1df484 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x1df484) {
            ctx->pc = 0x1DF488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DF484u;
            // 0x1df488: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DF4B4u;
            goto label_1df4b4;
        }
    }
    ctx->pc = 0x1DF48Cu;
    // 0x1df48c: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x1df48cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1df490: 0x52a20013  beql        $s5, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1DF490u;
    {
        const bool branch_taken_0x1df490 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x1df490) {
            ctx->pc = 0x1DF494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DF490u;
            // 0x1df494: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DF4E0u;
            goto label_1df4e0;
        }
    }
    ctx->pc = 0x1DF498u;
    // 0x1df498: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1df498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1df49c: 0x52a20010  beql        $s5, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1DF49Cu;
    {
        const bool branch_taken_0x1df49c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x1df49c) {
            ctx->pc = 0x1DF4A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DF49Cu;
            // 0x1df4a0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DF4E0u;
            goto label_1df4e0;
        }
    }
    ctx->pc = 0x1DF4A4u;
    // 0x1df4a4: 0x52a0000e  beql        $s5, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1DF4A4u;
    {
        const bool branch_taken_0x1df4a4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df4a4) {
            ctx->pc = 0x1DF4A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DF4A4u;
            // 0x1df4a8: 0x24130004  addiu       $s3, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DF4E0u;
            goto label_1df4e0;
        }
    }
    ctx->pc = 0x1DF4ACu;
    // 0x1df4ac: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1DF4ACu;
    {
        const bool branch_taken_0x1df4ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF4ACu;
        // 0x1df4b0: 0x8fb50104  lw          $s5, 0x104($sp) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df4ac) {
            ctx->pc = 0x1DF4E4u;
            goto label_1df4e4;
        }
    }
    ctx->pc = 0x1DF4B4u;
label_1df4b4:
    // 0x1df4b4: 0x6e10003  bgez        $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DF4B4u;
    {
        const bool branch_taken_0x1df4b4 = (GPR_S64(ctx, 23) >= 0);
        ctx->pc = 0x1DF4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF4B4u;
        // 0x1df4b8: 0x171043  sra         $v0, $s7, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df4b4) {
            ctx->pc = 0x1DF4C4u;
            goto label_1df4c4;
        }
    }
    ctx->pc = 0x1DF4BCu;
    // 0x1df4bc: 0x26e20001  addiu       $v0, $s7, 0x1
    ctx->pc = 0x1df4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x1df4c0: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1df4c0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1df4c4:
    // 0x1df4c4: 0x2bc3c  dsll32      $s7, $v0, 16
    ctx->pc = 0x1df4c4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1df4c8: 0x97a200f0  lhu         $v0, 0xF0($sp)
    ctx->pc = 0x1df4c8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1df4cc: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x1df4ccu;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    // 0x1df4d0: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x1df4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1df4d4: 0xa7a200f0  sh          $v0, 0xF0($sp)
    ctx->pc = 0x1df4d4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 240), (uint16_t)GPR_U32(ctx, 2));
    // 0x1df4d8: 0x111042  srl         $v0, $s1, 1
    ctx->pc = 0x1df4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x1df4dc: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1df4dcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1df4e0:
    // 0x1df4e0: 0x8fb50104  lw          $s5, 0x104($sp)
    ctx->pc = 0x1df4e0u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_1df4e4:
    // 0x1df4e4: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x1df4e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1df4e8: 0x10200025  beqz        $at, . + 4 + (0x25 << 2)
    ctx->pc = 0x1DF4E8u;
    {
        const bool branch_taken_0x1df4e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF4E8u;
        // 0x1df4ec: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df4e8) {
            ctx->pc = 0x1DF580u;
            goto label_1df580;
        }
    }
    ctx->pc = 0x1DF4F0u;
    // 0x1df4f0: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x1df4f0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1df4f4: 0x323effff  andi        $fp, $s1, 0xFFFF
    ctx->pc = 0x1df4f4u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1df4f8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1df4f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df4fc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1df4fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1df500: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1df500u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1df504: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x1df504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x1df508: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x1df508u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1df50c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1df50cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1df510: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1df510u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1df514: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x1df514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x1df518: 0x97a200f0  lhu         $v0, 0xF0($sp)
    ctx->pc = 0x1df518u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1df51c: 0x40102d  daddu       $v0, $v0, $zero
    ctx->pc = 0x1df51cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df520: 0x538818  mult        $s1, $v0, $s3
    ctx->pc = 0x1df520u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x1df524: 0x17143c  dsll32      $v0, $s7, 16
    ctx->pc = 0x1df524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) << (32 + 16));
    // 0x1df528: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1df528u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1df52c: 0x7053b818  mult1       $s7, $v0, $s3
    ctx->pc = 0x1df52cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 23, (int32_t)result); }
label_1df530:
    // 0x1df530: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x1df530u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1df534: 0x2c2102a  slt         $v0, $s6, $v0
    ctx->pc = 0x1df534u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1df538: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1DF538u;
    {
        const bool branch_taken_0x1df538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1df538) {
            ctx->pc = 0x1DF570u;
            goto label_1df570;
        }
    }
    ctx->pc = 0x1DF540u;
    // 0x1df540: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x1df540u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1df544: 0x2c2082a  slt         $at, $s6, $v0
    ctx->pc = 0x1df544u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1df548: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1DF548u;
    {
        const bool branch_taken_0x1df548 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df548) {
            ctx->pc = 0x1DF580u;
            goto label_1df580;
        }
    }
    ctx->pc = 0x1DF550u;
    // 0x1df550: 0x2721018  mult        $v0, $s3, $s2
    ctx->pc = 0x1df550u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1df554: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1df554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df558: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1df558u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df55c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1df55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1df560: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1DF560u;
    SET_GPR_U32(ctx, 31, 0x1DF568u);
    ctx->pc = 0x1DF564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF560u;
    // 0x1df564: 0x572821  addu        $a1, $v0, $s7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1DF560u, 0x1DF568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF568u;
label_1df568:
    // 0x1df568: 0x2b1a821  addu        $s5, $s5, $s1
    ctx->pc = 0x1df568u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1df56c: 0x0  nop
    ctx->pc = 0x1df56cu;
    // NOP
label_1df570:
    // 0x1df570: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1df570u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1df574: 0x2d0102a  slt         $v0, $s6, $s0
    ctx->pc = 0x1df574u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1df578: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1DF578u;
    {
        const bool branch_taken_0x1df578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DF57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF578u;
        // 0x1df57c: 0x25e9021  addu        $s2, $s2, $fp (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 30)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df578) {
            ctx->pc = 0x1DF530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1df530;
        }
    }
    ctx->pc = 0x1DF580u;
label_1df580:
    // 0x1df580: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1DF580u;
    SET_GPR_U32(ctx, 31, 0x1DF588u);
    ctx->pc = 0x1DF584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF580u;
    // 0x1df584: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1DF580u, 0x1DF588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF588u;
label_1df588:
    // 0x1df588: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1DF588u;
    {
        const bool branch_taken_0x1df588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF588u;
        // 0x1df58c: 0x8fa20104  lw          $v0, 0x104($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df588) {
            ctx->pc = 0x1DF5B8u;
            goto label_1df5b8;
        }
    }
    ctx->pc = 0x1DF590u;
label_1df590:
    // 0x1df590: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1DF590u;
    {
        const bool branch_taken_0x1df590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF590u;
        // 0x1df594: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df590) {
            ctx->pc = 0x1DF5B8u;
            goto label_1df5b8;
        }
    }
    ctx->pc = 0x1DF598u;
label_1df598:
    // 0x1df598: 0xa7a00108  sh          $zero, 0x108($sp)
    ctx->pc = 0x1df598u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 264), (uint16_t)GPR_U32(ctx, 0));
    // 0x1df59c: 0xa7a0010a  sh          $zero, 0x10A($sp)
    ctx->pc = 0x1df59cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 266), (uint16_t)GPR_U32(ctx, 0));
    // 0x1df5a0: 0xa7b1010c  sh          $s1, 0x10C($sp)
    ctx->pc = 0x1df5a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 268), (uint16_t)GPR_U32(ctx, 17));
    // 0x1df5a4: 0x1000ff1b  b           . + 4 + (-0xE5 << 2)
    ctx->pc = 0x1DF5A4u;
    {
        const bool branch_taken_0x1df5a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF5A4u;
        // 0x1df5a8: 0xa7be010e  sh          $fp, 0x10E($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 270), (uint16_t)GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df5a4) {
            ctx->pc = 0x1DF214u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1df214;
        }
    }
    ctx->pc = 0x1DF5ACu;
label_1df5ac:
    // 0x1df5ac: 0x1000ff93  b           . + 4 + (-0x6D << 2)
    ctx->pc = 0x1DF5ACu;
    {
        const bool branch_taken_0x1df5ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF5ACu;
        // 0x1df5b0: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df5ac) {
            ctx->pc = 0x1DF3FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1df3fc;
        }
    }
    ctx->pc = 0x1DF5B4u;
label_1df5b4:
    // 0x1df5b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1df5b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1df5b8:
    // 0x1df5b8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1df5b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1df5bc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1df5bcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1df5c0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1df5c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1df5c4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1df5c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1df5c8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1df5c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1df5cc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1df5ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1df5d0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1df5d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1df5d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1df5d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1df5d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1df5d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1df5dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1df5dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1df5e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1DF5E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DF5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF5E0u;
        // 0x1df5e4: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DF5E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DF5E8u;
    // 0x1df5e8: 0x0  nop
    ctx->pc = 0x1df5e8u;
    // NOP
    // 0x1df5ec: 0x0  nop
    ctx->pc = 0x1df5ecu;
    // NOP
    ctx->pc = 0x1df5f0u;
}
