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

// Function: sub_002101B0
// Address: 0x2101b0 - 0x2106e0
void sub_002101B0_0x2101b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002101B0_0x2101b0");
#endif

    switch (ctx->pc) {
        case 0x210204u: goto label_210204;
        case 0x21020cu: goto label_21020c;
        case 0x21024cu: goto label_21024c;
        case 0x210254u: goto label_210254;
        case 0x210264u: goto label_210264;
        case 0x210270u: goto label_210270;
        case 0x210290u: goto label_210290;
        case 0x210298u: goto label_210298;
        case 0x2102a0u: goto label_2102a0;
        case 0x210314u: goto label_210314;
        case 0x210320u: goto label_210320;
        case 0x210348u: goto label_210348;
        case 0x21038cu: goto label_21038c;
        case 0x2103b8u: goto label_2103b8;
        case 0x210400u: goto label_210400;
        case 0x210408u: goto label_210408;
        case 0x21040cu: goto label_21040c;
        case 0x210428u: goto label_210428;
        case 0x21042cu: goto label_21042c;
        case 0x210464u: goto label_210464;
        case 0x210484u: goto label_210484;
        case 0x2104c0u: goto label_2104c0;
        case 0x2104c8u: goto label_2104c8;
        case 0x2104e0u: goto label_2104e0;
        case 0x210538u: goto label_210538;
        case 0x21053cu: goto label_21053c;
        case 0x210554u: goto label_210554;
        case 0x210574u: goto label_210574;
        case 0x210588u: goto label_210588;
        case 0x210594u: goto label_210594;
        case 0x2105bcu: goto label_2105bc;
        case 0x2105e0u: goto label_2105e0;
        case 0x2105f8u: goto label_2105f8;
        case 0x210608u: goto label_210608;
        case 0x21060cu: goto label_21060c;
        case 0x210648u: goto label_210648;
        case 0x210670u: goto label_210670;
        case 0x210684u: goto label_210684;
        case 0x21068cu: goto label_21068c;
        case 0x210694u: goto label_210694;
        case 0x21069cu: goto label_21069c;
        case 0x2106c4u: goto label_2106c4;
        case 0x210370u: goto label_210370;
        case 0x210490u: goto label_210490;
        default: break;
    }

    ctx->pc = 0x2101b0u;

label_2101b0:
    // 0x2101b0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2101b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2101b4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x2101b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x2101b8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2101b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2101bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2101bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2101c0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2101c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2101c4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2101c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2101c8: 0x160b02d  daddu       $s6, $t3, $zero
    ctx->pc = 0x2101c8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2101cc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2101ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2101d0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2101d0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2101d4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2101d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2101d8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2101d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2101dc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2101dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2101e0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2101e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2101e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2101e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2101e8: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x2101e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2101ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2101ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2101f0: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x2101f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2101f4: 0x8c637c50  lw          $v1, 0x7C50($v1)
    ctx->pc = 0x2101f4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x517C50u));
    // 0x2101f8: 0x3c100051  lui         $s0, 0x51
    ctx->pc = 0x2101f8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)81 << 16));
    // 0x2101fc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2101FCu;
    {
        const bool branch_taken_0x2101fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x210200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2101FCu;
        // 0x210200: 0x26107c50  addiu       $s0, $s0, 0x7C50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2101fc) {
            ctx->pc = 0x21020Cu;
            goto label_21020c;
        }
    }
    ctx->pc = 0x210204u;
label_210204:
    // 0x210204: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x210204u;
    {
        const bool branch_taken_0x210204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210204u;
        // 0x210208: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210204) {
            ctx->pc = 0x2102A0u;
            goto label_2102a0;
        }
    }
    ctx->pc = 0x21020Cu;
label_21020c:
    // 0x21020c: 0x11000004  beqz        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21020Cu;
    {
        const bool branch_taken_0x21020c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x21020c) {
            ctx->pc = 0x210220u;
            goto label_210220;
        }
    }
    ctx->pc = 0x210214u;
    // 0x210214: 0xad000000  sw          $zero, 0x0($t0)
    ctx->pc = 0x210214u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
    // 0x210218: 0xad000008  sw          $zero, 0x8($t0)
    ctx->pc = 0x210218u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 0));
    // 0x21021c: 0xad00000c  sw          $zero, 0xC($t0)
    ctx->pc = 0x21021cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 0));
label_210220:
    // 0x210220: 0x8fa90098  lw          $t1, 0x98($sp)
    ctx->pc = 0x210220u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x210224: 0x3c050021  lui         $a1, 0x21
    ctx->pc = 0x210224u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)33 << 16));
    // 0x210228: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x210228u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21022c: 0x7383c  dsll32      $a3, $a3, 0
    ctx->pc = 0x21022cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 0));
    // 0x210230: 0x3c0a0039  lui         $t2, 0x39
    ctx->pc = 0x210230u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)57 << 16));
    // 0x210234: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x210234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210238: 0x24a501a0  addiu       $a1, $a1, 0x1A0
    ctx->pc = 0x210238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 416));
    // 0x21023c: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x21023cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x210240: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x210240u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210244: 0xc085264  jal         func_214990
    ctx->pc = 0x210244u;
    SET_GPR_U32(ctx, 31, 0x21024Cu);
    ctx->pc = 0x210248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210244u;
    // 0x210248: 0x254abbc0  addiu       $t2, $t2, -0x4440 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294949824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214990u, 0x210244u, 0x21024Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21024Cu;
label_21024c:
    // 0x21024c: 0x52600010  beql        $s3, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x21024Cu;
    {
        const bool branch_taken_0x21024c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x21024c) {
            ctx->pc = 0x210250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21024Cu;
            // 0x210250: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x210290u;
            goto label_210290;
        }
    }
    ctx->pc = 0x210254u;
label_210254:
    // 0x210254: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x210254u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x210258: 0x26040038  addiu       $a0, $s0, 0x38
    ctx->pc = 0x210258u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x21025c: 0xc070482  jal         func_1C1208
    ctx->pc = 0x21025Cu;
    SET_GPR_U32(ctx, 31, 0x210264u);
    ctx->pc = 0x210260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21025Cu;
    // 0x210260: 0x24a562a8  addiu       $a1, $a1, 0x62A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x21025Cu, 0x210264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210264u;
label_210264:
    // 0x210264: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x210264u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210268: 0xc04841c  jal         func_121070
    ctx->pc = 0x210268u;
    SET_GPR_U32(ctx, 31, 0x210270u);
    ctx->pc = 0x21026Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210268u;
    // 0x21026c: 0x26040038  addiu       $a0, $s0, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x210268u, 0x210270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210270u;
label_210270:
    // 0x210270: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x210270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x210274: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x210274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x210278: 0xae110078  sw          $s1, 0x78($s0)
    ctx->pc = 0x210278u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 17));
    // 0x21027c: 0xae16007c  sw          $s6, 0x7C($s0)
    ctx->pc = 0x21027cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 22));
    // 0x210280: 0xae1200b8  sw          $s2, 0xB8($s0)
    ctx->pc = 0x210280u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 184), GPR_U32(ctx, 18));
    // 0x210284: 0xae1300c8  sw          $s3, 0xC8($s0)
    ctx->pc = 0x210284u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 200), GPR_U32(ctx, 19));
    // 0x210288: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x210288u;
    {
        const bool branch_taken_0x210288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21028Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210288u;
        // 0x21028c: 0xae030080  sw          $v1, 0x80($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210288) {
            ctx->pc = 0x210204u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210204;
        }
    }
    ctx->pc = 0x210290u;
label_210290:
    // 0x210290: 0xc070482  jal         func_1C1208
    ctx->pc = 0x210290u;
    SET_GPR_U32(ctx, 31, 0x210298u);
    ctx->pc = 0x210294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210290u;
    // 0x210294: 0x26040058  addiu       $a0, $s0, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x210290u, 0x210298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210298u;
label_210298:
    // 0x210298: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x210298u;
    {
        const bool branch_taken_0x210298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21029Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210298u;
        // 0x21029c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210298) {
            ctx->pc = 0x210254u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210254;
        }
    }
    ctx->pc = 0x2102A0u;
label_2102a0:
    // 0x2102a0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2102a0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2102a4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2102a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2102a8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2102a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2102ac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2102acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2102b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2102b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2102b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2102b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2102b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2102b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2102bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2102BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2102C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2102BCu;
        // 0x2102c0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2102BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2102C4u;
    // 0x2102c4: 0x0  nop
    ctx->pc = 0x2102c4u;
    // NOP
    // 0x2102c8: 0x0  nop
    ctx->pc = 0x2102c8u;
    // NOP
    // 0x2102cc: 0x0  nop
    ctx->pc = 0x2102ccu;
    // NOP
    // 0x2102d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2102d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2102d4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x2102d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2102d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2102d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2102dc: 0xc0602d  daddu       $t4, $a2, $zero
    ctx->pc = 0x2102dcu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2102e0: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x2102e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x2102e4: 0x83140  sll         $a2, $t0, 5
    ctx->pc = 0x2102e4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 5));
    // 0x2102e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2102e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2102ec: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2102ecu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2102f0: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x2102f0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2102f4: 0xaf889d14  sw          $t0, -0x62EC($gp)
    ctx->pc = 0x2102f4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941972), GPR_U32(ctx, 8));
    // 0x2102f8: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x2102f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2102fc: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x2102fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x210300: 0x180402d  daddu       $t0, $t4, $zero
    ctx->pc = 0x210300u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210304: 0xffa70008  sd          $a3, 0x8($sp)
    ctx->pc = 0x210304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 7));
    // 0x210308: 0x2383c  dsll32      $a3, $v0, 0
    ctx->pc = 0x210308u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 0));
    // 0x21030c: 0xc08406c  jal         func_2101B0
    ctx->pc = 0x21030Cu;
    SET_GPR_U32(ctx, 31, 0x210314u);
    ctx->pc = 0x210310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21030Cu;
    // 0x210310: 0x7383f  dsra32      $a3, $a3, 0 (Delay Slot)
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2101B0u;
    goto label_2101b0;
    ctx->pc = 0x210314u;
label_210314:
    // 0x210314: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x210314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x210318: 0x3e00008  jr          $ra
    ctx->pc = 0x210318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21031Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210318u;
        // 0x21031c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x210318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x210320u;
label_210320:
    // 0x210320: 0x8c8500b0  lw          $a1, 0xB0($a0)
    ctx->pc = 0x210320u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 176)));
    // 0x210324: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x210324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x210328: 0x8c437560  lw          $v1, 0x7560($v0)
    ctx->pc = 0x210328u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x517560u));
    // 0x21032c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21032cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x210330: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x210330u;
    {
        const bool branch_taken_0x210330 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x210334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210330u;
        // 0x210334: 0x8c840020  lw          $a0, 0x20($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210330) {
            ctx->pc = 0x210348u;
            goto label_210348;
        }
    }
    ctx->pc = 0x210338u;
    // 0x210338: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x210338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x21033c: 0x8c427564  lw          $v0, 0x7564($v0)
    ctx->pc = 0x21033cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517564u));
    // 0x210340: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x210340u;
    {
        const bool branch_taken_0x210340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210340u;
        // 0x210344: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210340) {
            ctx->pc = 0x21034Cu;
            goto label_21034c;
        }
    }
    ctx->pc = 0x210348u;
label_210348:
    // 0x210348: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x210348u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
label_21034c:
    // 0x21034c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x21034cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x210350: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x210350u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x210354: 0xac407564  sw          $zero, 0x7564($v0)
    ctx->pc = 0x210354u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517564u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517564u, _value); } while (0);
    // 0x210358: 0x2402ff80  addiu       $v0, $zero, -0x80
    ctx->pc = 0x210358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x21035c: 0x3e00008  jr          $ra
    ctx->pc = 0x21035Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x210360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21035Cu;
        // 0x210360: 0xac607560  sw          $zero, 0x7560($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 30048), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21035Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x210364u;
    // 0x210364: 0x0  nop
    ctx->pc = 0x210364u;
    // NOP
    // 0x210368: 0x0  nop
    ctx->pc = 0x210368u;
    // NOP
    // 0x21036c: 0x0  nop
    ctx->pc = 0x21036cu;
    // NOP
label_210370:
    // 0x210370: 0x8c8700a8  lw          $a3, 0xA8($a0)
    ctx->pc = 0x210370u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 168)));
    // 0x210374: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x210374u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210378: 0x8c8300ac  lw          $v1, 0xAC($a0)
    ctx->pc = 0x210378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 172)));
    // 0x21037c: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x21037cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x210380: 0x10a30009  beq         $a1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x210380u;
    {
        const bool branch_taken_0x210380 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x210384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210380u;
        // 0x210384: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210380) {
            ctx->pc = 0x2103A8u;
            goto label_2103a8;
        }
    }
    ctx->pc = 0x210388u;
    // 0x210388: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x210388u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_21038c:
    // 0x21038c: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x21038cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x210390: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x210390u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x210394: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x210394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x210398: 0x0  nop
    ctx->pc = 0x210398u;
    // NOP
    // 0x21039c: 0x0  nop
    ctx->pc = 0x21039cu;
    // NOP
    // 0x2103a0: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2103A0u;
    {
        const bool branch_taken_0x2103a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2103a0) {
            ctx->pc = 0x21038Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21038c;
        }
    }
    ctx->pc = 0x2103A8u;
label_2103a8:
    // 0x2103a8: 0x3c030021  lui         $v1, 0x21
    ctx->pc = 0x2103a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33 << 16));
    // 0x2103ac: 0x24631890  addiu       $v1, $v1, 0x1890
    ctx->pc = 0x2103acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6288));
    // 0x2103b0: 0x10a30009  beq         $a1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2103B0u;
    {
        const bool branch_taken_0x2103b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2103b0) {
            ctx->pc = 0x2103D8u;
            goto label_2103d8;
        }
    }
    ctx->pc = 0x2103B8u;
label_2103b8:
    // 0x2103b8: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x2103b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x2103bc: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x2103bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x2103c0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2103c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2103c4: 0x0  nop
    ctx->pc = 0x2103c4u;
    // NOP
    // 0x2103c8: 0x0  nop
    ctx->pc = 0x2103c8u;
    // NOP
    // 0x2103cc: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2103CCu;
    {
        const bool branch_taken_0x2103cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2103cc) {
            ctx->pc = 0x2103B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2103b8;
        }
    }
    ctx->pc = 0x2103D4u;
    // 0x2103d4: 0x0  nop
    ctx->pc = 0x2103d4u;
    // NOP
label_2103d8:
    // 0x2103d8: 0x8c8300bc  lw          $v1, 0xBC($a0)
    ctx->pc = 0x2103d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 188)));
    // 0x2103dc: 0x1091023  subu        $v0, $t0, $t1
    ctx->pc = 0x2103dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x2103e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2103e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2103e4: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x2103E4u;
    {
        const bool branch_taken_0x2103e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2103E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2103E4u;
        // 0x2103e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2103e4) {
            ctx->pc = 0x210464u;
            goto label_210464;
        }
    }
    ctx->pc = 0x2103ECu;
    // 0x2103ec: 0x28610004  slti        $at, $v1, 0x4
    ctx->pc = 0x2103ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2103f0: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2103F0u;
    {
        const bool branch_taken_0x2103f0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2103f0) {
            ctx->pc = 0x210400u;
            goto label_210400;
        }
    }
    ctx->pc = 0x2103F8u;
    // 0x2103f8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2103F8u;
    {
        const bool branch_taken_0x2103f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2103FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2103F8u;
        // 0x2103fc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2103f8) {
            ctx->pc = 0x210464u;
            goto label_210464;
        }
    }
    ctx->pc = 0x210400u;
label_210400:
    // 0x210400: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x210400u;
    {
        const bool branch_taken_0x210400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210400u;
        // 0x210404: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210400) {
            ctx->pc = 0x210464u;
            goto label_210464;
        }
    }
    ctx->pc = 0x210408u;
label_210408:
    // 0x210408: 0x8c8300b8  lw          $v1, 0xB8($a0)
    ctx->pc = 0x210408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 184)));
label_21040c:
    // 0x21040c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x21040cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x210410: 0xac8300b8  sw          $v1, 0xB8($a0)
    ctx->pc = 0x210410u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 184), GPR_U32(ctx, 3));
    // 0x210414: 0x8f839d14  lw          $v1, -0x62EC($gp)
    ctx->pc = 0x210414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941972)));
    // 0x210418: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x210418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x21041c: 0xaf839d14  sw          $v1, -0x62EC($gp)
    ctx->pc = 0x21041cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941972), GPR_U32(ctx, 3));
    // 0x210420: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x210420u;
    {
        const bool branch_taken_0x210420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210420u;
        // 0x210424: 0xac8000bc  sw          $zero, 0xBC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 188), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210420) {
            ctx->pc = 0x21042Cu;
            goto label_21042c;
        }
    }
    ctx->pc = 0x210428u;
label_210428:
    // 0x210428: 0x2406ff86  addiu       $a2, $zero, -0x7A
    ctx->pc = 0x210428u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967174));
label_21042c:
    // 0x21042c: 0x10c00015  beqz        $a2, . + 4 + (0x15 << 2)
    ctx->pc = 0x21042Cu;
    {
        const bool branch_taken_0x21042c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x21042c) {
            ctx->pc = 0x210484u;
            goto label_210484;
        }
    }
    ctx->pc = 0x210434u;
    // 0x210434: 0xac860020  sw          $a2, 0x20($a0)
    ctx->pc = 0x210434u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
    // 0x210438: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x210438u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x21043c: 0x8c637560  lw          $v1, 0x7560($v1)
    ctx->pc = 0x21043cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x517560u));
    // 0x210440: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x210440u;
    {
        const bool branch_taken_0x210440 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x210444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210440u;
        // 0x210444: 0x2402ff82  addiu       $v0, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210440) {
            ctx->pc = 0x210484u;
            goto label_210484;
        }
    }
    ctx->pc = 0x210448u;
    // 0x210448: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x210448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21044c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x21044cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x210450: 0xac647560  sw          $a0, 0x7560($v1)
    ctx->pc = 0x210450u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x517560u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517560u, _value); } while (0);
    // 0x210454: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x210454u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x210458: 0xac667564  sw          $a2, 0x7564($v1)
    ctx->pc = 0x210458u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x517564u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517564u, _value); } while (0);
    // 0x21045c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x21045Cu;
    {
        const bool branch_taken_0x21045c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21045c) {
            ctx->pc = 0x210484u;
            goto label_210484;
        }
    }
    ctx->pc = 0x210464u;
label_210464:
    // 0x210464: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x210464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x210468: 0x10a3ffef  beq         $a1, $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x210468u;
    {
        const bool branch_taken_0x210468 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x210468) {
            ctx->pc = 0x210428u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210428;
        }
    }
    ctx->pc = 0x210470u;
    // 0x210470: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x210470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x210474: 0x10a3ffed  beq         $a1, $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x210474u;
    {
        const bool branch_taken_0x210474 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x210474) {
            ctx->pc = 0x21042Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21042c;
        }
    }
    ctx->pc = 0x21047Cu;
    // 0x21047c: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x21047Cu;
    {
        const bool branch_taken_0x21047c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21047Cu;
        // 0x210480: 0x8c8300b8  lw          $v1, 0xB8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21047c) {
            ctx->pc = 0x21040Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21040c;
        }
    }
    ctx->pc = 0x210484u;
label_210484:
    // 0x210484: 0x3e00008  jr          $ra
    ctx->pc = 0x210484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x210484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21048Cu;
    // 0x21048c: 0x0  nop
    ctx->pc = 0x21048cu;
    // NOP
label_210490:
    // 0x210490: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x210490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x210494: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x210494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x210498: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x210498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x21049c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21049cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2104a0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2104a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2104a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2104a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2104a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2104a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2104ac: 0x8c8200c8  lw          $v0, 0xC8($a0)
    ctx->pc = 0x2104acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 200)));
    // 0x2104b0: 0x3c100021  lui         $s0, 0x21
    ctx->pc = 0x2104b0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)33 << 16));
    // 0x2104b4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2104B4u;
    {
        const bool branch_taken_0x2104b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2104B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2104B4u;
        // 0x2104b8: 0x26100320  addiu       $s0, $s0, 0x320 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2104b4) {
            ctx->pc = 0x2104C8u;
            goto label_2104c8;
        }
    }
    ctx->pc = 0x2104BCu;
    // 0x2104bc: 0x2412ff82  addiu       $s2, $zero, -0x7E
    ctx->pc = 0x2104bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
label_2104c0:
    // 0x2104c0: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x2104C0u;
    {
        const bool branch_taken_0x2104c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2104C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2104C0u;
        // 0x2104c4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2104c0) {
            ctx->pc = 0x2106C4u;
            goto label_2106c4;
        }
    }
    ctx->pc = 0x2104C8u;
label_2104c8:
    // 0x2104c8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2104c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2104cc: 0x27a5005c  addiu       $a1, $sp, 0x5C
    ctx->pc = 0x2104ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x2104d0: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x2104d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2104d4: 0x2407000e  addiu       $a3, $zero, 0xE
    ctx->pc = 0x2104d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2104d8: 0xc08517c  jal         func_2145F0
    ctx->pc = 0x2104D8u;
    SET_GPR_U32(ctx, 31, 0x2104E0u);
    ctx->pc = 0x2104DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2104D8u;
    // 0x2104dc: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2145F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2145F0u, 0x2104D8u, 0x2104E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2104E0u;
label_2104e0:
    // 0x2104e0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2104e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2104e4: 0x2402ff82  addiu       $v0, $zero, -0x7E
    ctx->pc = 0x2104e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x2104e8: 0x1642fff5  bne         $s2, $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2104E8u;
    {
        const bool branch_taken_0x2104e8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x2104e8) {
            ctx->pc = 0x2104C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2104c0;
        }
    }
    ctx->pc = 0x2104F0u;
    // 0x2104f0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x2104f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2104f4: 0x8664000c  lh          $a0, 0xC($s3)
    ctx->pc = 0x2104f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x2104f8: 0x8c457c04  lw          $a1, 0x7C04($v0)
    ctx->pc = 0x2104f8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x517C04u));
    // 0x2104fc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2104fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210500: 0x8663000e  lh          $v1, 0xE($s3)
    ctx->pc = 0x210500u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x210504: 0xa7a40054  sh          $a0, 0x54($sp)
    ctx->pc = 0x210504u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 4));
    // 0x210508: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x210508u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x21050c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x21050Cu;
    {
        const bool branch_taken_0x21050c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x210510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21050Cu;
        // 0x210510: 0xa7a30056  sh          $v1, 0x56($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 86), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21050c) {
            ctx->pc = 0x21051Cu;
            goto label_21051c;
        }
    }
    ctx->pc = 0x210514u;
    // 0x210514: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x210514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x210518: 0x8c487c00  lw          $t0, 0x7C00($v0)
    ctx->pc = 0x210518u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x517C00u));
label_21051c:
    // 0x21051c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x21051cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x210520: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x210520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210524: 0x8c427c00  lw          $v0, 0x7C00($v0)
    ctx->pc = 0x210524u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C00u));
    // 0x210528: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x210528u;
    {
        const bool branch_taken_0x210528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21052Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210528u;
        // 0x21052c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210528) {
            ctx->pc = 0x2105E0u;
            goto label_2105e0;
        }
    }
    ctx->pc = 0x210530u;
    // 0x210530: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x210530u;
    {
        const bool branch_taken_0x210530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210530u;
        // 0x210534: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210530) {
            ctx->pc = 0x2105E0u;
            goto label_2105e0;
        }
    }
    ctx->pc = 0x210538u;
label_210538:
    // 0x210538: 0x27a30056  addiu       $v1, $sp, 0x56
    ctx->pc = 0x210538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 86));
label_21053c:
    // 0x21053c: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x21053cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x210540: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x210540u;
    {
        const bool branch_taken_0x210540 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x210540) {
            ctx->pc = 0x210588u;
            goto label_210588;
        }
    }
    ctx->pc = 0x210548u;
    // 0x210548: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x210548u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x21054c: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x21054Cu;
    {
        const bool branch_taken_0x21054c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x210550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21054Cu;
        // 0x210550: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21054c) {
            ctx->pc = 0x210588u;
            goto label_210588;
        }
    }
    ctx->pc = 0x210554u;
label_210554:
    // 0x210554: 0x85020002  lh          $v0, 0x2($t0)
    ctx->pc = 0x210554u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x210558: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x210558u;
    {
        const bool branch_taken_0x210558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x210558) {
            ctx->pc = 0x210574u;
            goto label_210574;
        }
    }
    ctx->pc = 0x210560u;
    // 0x210560: 0x85020000  lh          $v0, 0x0($t0)
    ctx->pc = 0x210560u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x210564: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x210564u;
    {
        const bool branch_taken_0x210564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x210564) {
            ctx->pc = 0x210574u;
            goto label_210574;
        }
    }
    ctx->pc = 0x21056Cu;
    // 0x21056c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x21056Cu;
    {
        const bool branch_taken_0x21056c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21056Cu;
        // 0x210570: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21056c) {
            ctx->pc = 0x210588u;
            goto label_210588;
        }
    }
    ctx->pc = 0x210574u;
label_210574:
    // 0x210574: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x210574u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x210578: 0xe6102a  slt         $v0, $a3, $a2
    ctx->pc = 0x210578u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x21057c: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x21057Cu;
    {
        const bool branch_taken_0x21057c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x210580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21057Cu;
        // 0x210580: 0x25080010  addiu       $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21057c) {
            ctx->pc = 0x210554u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210554;
        }
    }
    ctx->pc = 0x210584u;
    // 0x210584: 0x0  nop
    ctx->pc = 0x210584u;
    // NOP
label_210588:
    // 0x210588: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x210588u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x21058c: 0x4a0001a  bltz        $a1, . + 4 + (0x1A << 2)
    ctx->pc = 0x21058Cu;
    {
        const bool branch_taken_0x21058c = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x210590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21058Cu;
        // 0x210590: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21058c) {
            ctx->pc = 0x2105F8u;
            goto label_2105f8;
        }
    }
    ctx->pc = 0x210594u;
label_210594:
    // 0x210594: 0x1220ffca  beqz        $s1, . + 4 + (-0x36 << 2)
    ctx->pc = 0x210594u;
    {
        const bool branch_taken_0x210594 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x210594) {
            ctx->pc = 0x2104C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2104c0;
        }
    }
    ctx->pc = 0x21059Cu;
    // 0x21059c: 0xae710020  sw          $s1, 0x20($s3)
    ctx->pc = 0x21059cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 17));
    // 0x2105a0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2105a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2105a4: 0x8e6600a8  lw          $a2, 0xA8($s3)
    ctx->pc = 0x2105a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
    // 0x2105a8: 0x8e6400ac  lw          $a0, 0xAC($s3)
    ctx->pc = 0x2105a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
    // 0x2105ac: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x2105acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2105b0: 0x10640038  beq         $v1, $a0, . + 4 + (0x38 << 2)
    ctx->pc = 0x2105B0u;
    {
        const bool branch_taken_0x2105b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2105B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2105B0u;
        // 0x2105b4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2105b0) {
            ctx->pc = 0x210694u;
            goto label_210694;
        }
    }
    ctx->pc = 0x2105B8u;
    // 0x2105b8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2105b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2105bc:
    // 0x2105bc: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x2105bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x2105c0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x2105c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x2105c4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2105c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2105c8: 0x0  nop
    ctx->pc = 0x2105c8u;
    // NOP
    // 0x2105cc: 0x0  nop
    ctx->pc = 0x2105ccu;
    // NOP
    // 0x2105d0: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2105D0u;
    {
        const bool branch_taken_0x2105d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x2105d0) {
            ctx->pc = 0x2105BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2105bc;
        }
    }
    ctx->pc = 0x2105D8u;
    // 0x2105d8: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x2105D8u;
    {
        const bool branch_taken_0x2105d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2105d8) {
            ctx->pc = 0x210694u;
            goto label_210694;
        }
    }
    ctx->pc = 0x2105E0u;
label_2105e0:
    // 0x2105e0: 0x87a50054  lh          $a1, 0x54($sp)
    ctx->pc = 0x2105e0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x2105e4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2105e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2105e8: 0x10a2ffe7  beq         $a1, $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x2105E8u;
    {
        const bool branch_taken_0x2105e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2105e8) {
            ctx->pc = 0x210588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210588;
        }
    }
    ctx->pc = 0x2105F0u;
    // 0x2105f0: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x2105F0u;
    {
        const bool branch_taken_0x2105f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2105F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2105F0u;
        // 0x2105f4: 0x27a30056  addiu       $v1, $sp, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2105f0) {
            ctx->pc = 0x21053Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21053c;
        }
    }
    ctx->pc = 0x2105F8u;
label_2105f8:
    // 0x2105f8: 0x18a0001d  blez        $a1, . + 4 + (0x1D << 2)
    ctx->pc = 0x2105F8u;
    {
        const bool branch_taken_0x2105f8 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x2105FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2105F8u;
        // 0x2105fc: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2105f8) {
            ctx->pc = 0x210670u;
            goto label_210670;
        }
    }
    ctx->pc = 0x210600u;
    // 0x210600: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x210600u;
    {
        const bool branch_taken_0x210600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210600u;
        // 0x210604: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210600) {
            ctx->pc = 0x210670u;
            goto label_210670;
        }
    }
    ctx->pc = 0x210608u;
label_210608:
    // 0x210608: 0x2402fff6  addiu       $v0, $zero, -0xA
    ctx->pc = 0x210608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
label_21060c:
    // 0x21060c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x21060cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x210610: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x210610u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x210614: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x210614u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x210618: 0x2463bb90  addiu       $v1, $v1, -0x4470
    ctx->pc = 0x210618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949776));
    // 0x21061c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x21061cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x210620: 0x2402ff83  addiu       $v0, $zero, -0x7D
    ctx->pc = 0x210620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967171));
    // 0x210624: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x210624u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x210628: 0x12220016  beq         $s1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x210628u;
    {
        const bool branch_taken_0x210628 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x210628) {
            ctx->pc = 0x210684u;
            goto label_210684;
        }
    }
    ctx->pc = 0x210630u;
    // 0x210630: 0x2402ff84  addiu       $v0, $zero, -0x7C
    ctx->pc = 0x210630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967172));
    // 0x210634: 0x12220013  beq         $s1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x210634u;
    {
        const bool branch_taken_0x210634 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x210634) {
            ctx->pc = 0x210684u;
            goto label_210684;
        }
    }
    ctx->pc = 0x21063Cu;
    // 0x21063c: 0x2402ff81  addiu       $v0, $zero, -0x7F
    ctx->pc = 0x21063cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
    // 0x210640: 0x12220010  beq         $s1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x210640u;
    {
        const bool branch_taken_0x210640 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x210640) {
            ctx->pc = 0x210684u;
            goto label_210684;
        }
    }
    ctx->pc = 0x210648u;
label_210648:
    // 0x210648: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x210648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x21064c: 0x8c427560  lw          $v0, 0x7560($v0)
    ctx->pc = 0x21064cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517560u));
    // 0x210650: 0x1440ffd0  bnez        $v0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x210650u;
    {
        const bool branch_taken_0x210650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x210650) {
            ctx->pc = 0x210594u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210594;
        }
    }
    ctx->pc = 0x210658u;
    // 0x210658: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x210658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21065c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x21065cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x210660: 0xac437560  sw          $v1, 0x7560($v0)
    ctx->pc = 0x210660u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x517560u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517560u, _value); } while (0);
    // 0x210664: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x210664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x210668: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x210668u;
    {
        const bool branch_taken_0x210668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21066Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210668u;
        // 0x21066c: 0xac517564  sw          $s1, 0x7564($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 30052), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210668) {
            ctx->pc = 0x210594u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210594;
        }
    }
    ctx->pc = 0x210670u;
label_210670:
    // 0x210670: 0x28a1fff6  slti        $at, $a1, -0xA
    ctx->pc = 0x210670u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x210674: 0x1020ffe5  beqz        $at, . + 4 + (-0x1B << 2)
    ctx->pc = 0x210674u;
    {
        const bool branch_taken_0x210674 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x210674) {
            ctx->pc = 0x21060Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21060c;
        }
    }
    ctx->pc = 0x21067Cu;
    // 0x21067c: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x21067Cu;
    {
        const bool branch_taken_0x21067c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21067Cu;
        // 0x210680: 0x2402fff6  addiu       $v0, $zero, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21067c) {
            ctx->pc = 0x21060Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21060c;
        }
    }
    ctx->pc = 0x210684u;
label_210684:
    // 0x210684: 0xc085234  jal         func_2148D0
    ctx->pc = 0x210684u;
    SET_GPR_U32(ctx, 31, 0x21068Cu);
    ctx->pc = 0x2148D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2148D0u, 0x210684u, 0x21068Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21068Cu;
label_21068c:
    // 0x21068c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x21068Cu;
    {
        const bool branch_taken_0x21068c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21068c) {
            ctx->pc = 0x210648u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210648;
        }
    }
    ctx->pc = 0x210694u;
label_210694:
    // 0x210694: 0x10700008  beq         $v1, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x210694u;
    {
        const bool branch_taken_0x210694 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x210694) {
            ctx->pc = 0x2106B8u;
            goto label_2106b8;
        }
    }
    ctx->pc = 0x21069Cu;
label_21069c:
    // 0x21069c: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x21069cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x2106a0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2106a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2106a4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2106a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2106a8: 0x0  nop
    ctx->pc = 0x2106a8u;
    // NOP
    // 0x2106ac: 0x0  nop
    ctx->pc = 0x2106acu;
    // NOP
    // 0x2106b0: 0x1450fffa  bne         $v0, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2106B0u;
    {
        const bool branch_taken_0x2106b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x2106b0) {
            ctx->pc = 0x21069Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21069c;
        }
    }
    ctx->pc = 0x2106B8u;
label_2106b8:
    // 0x2106b8: 0xe89023  subu        $s2, $a3, $t0
    ctx->pc = 0x2106b8u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2106bc: 0x1000ff80  b           . + 4 + (-0x80 << 2)
    ctx->pc = 0x2106BCu;
    {
        const bool branch_taken_0x2106bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2106bc) {
            ctx->pc = 0x2104C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2104c0;
        }
    }
    ctx->pc = 0x2106C4u;
label_2106c4:
    // 0x2106c4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2106c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2106c8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2106c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2106cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2106ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2106d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2106d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2106d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2106d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2106d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2106D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2106DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2106D8u;
        // 0x2106dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2106D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2106E0u;
}
