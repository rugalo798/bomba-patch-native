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

// Function: sub_0023A170
// Address: 0x23a170 - 0x23ac30
void sub_0023A170_0x23a170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023A170_0x23a170");
#endif

    switch (ctx->pc) {
        case 0x23a1c8u: goto label_23a1c8;
        case 0x23a1f4u: goto label_23a1f4;
        case 0x23a21cu: goto label_23a21c;
        case 0x23a244u: goto label_23a244;
        case 0x23a26cu: goto label_23a26c;
        case 0x23a294u: goto label_23a294;
        case 0x23a2a4u: goto label_23a2a4;
        case 0x23a3c0u: goto label_23a3c0;
        case 0x23a3d8u: goto label_23a3d8;
        case 0x23a3e8u: goto label_23a3e8;
        case 0x23a400u: goto label_23a400;
        case 0x23a410u: goto label_23a410;
        case 0x23a430u: goto label_23a430;
        case 0x23a43cu: goto label_23a43c;
        case 0x23a44cu: goto label_23a44c;
        case 0x23a454u: goto label_23a454;
        case 0x23a460u: goto label_23a460;
        case 0x23a47cu: goto label_23a47c;
        case 0x23a498u: goto label_23a498;
        case 0x23a5ccu: goto label_23a5cc;
        case 0x23a5d4u: goto label_23a5d4;
        case 0x23a5e4u: goto label_23a5e4;
        case 0x23a5f4u: goto label_23a5f4;
        case 0x23a620u: goto label_23a620;
        case 0x23a640u: goto label_23a640;
        case 0x23a654u: goto label_23a654;
        case 0x23a664u: goto label_23a664;
        case 0x23a680u: goto label_23a680;
        case 0x23a6a0u: goto label_23a6a0;
        case 0x23a6b4u: goto label_23a6b4;
        case 0x23a6c4u: goto label_23a6c4;
        case 0x23a6e0u: goto label_23a6e0;
        case 0x23a700u: goto label_23a700;
        case 0x23a748u: goto label_23a748;
        case 0x23a750u: goto label_23a750;
        case 0x23a758u: goto label_23a758;
        case 0x23a760u: goto label_23a760;
        case 0x23a76cu: goto label_23a76c;
        case 0x23a77cu: goto label_23a77c;
        case 0x23a78cu: goto label_23a78c;
        case 0x23a7b8u: goto label_23a7b8;
        case 0x23a7d8u: goto label_23a7d8;
        case 0x23a7ecu: goto label_23a7ec;
        case 0x23a7fcu: goto label_23a7fc;
        case 0x23a818u: goto label_23a818;
        case 0x23a838u: goto label_23a838;
        case 0x23a880u: goto label_23a880;
        case 0x23a888u: goto label_23a888;
        case 0x23a890u: goto label_23a890;
        case 0x23a898u: goto label_23a898;
        case 0x23a8acu: goto label_23a8ac;
        case 0x23a8c8u: goto label_23a8c8;
        case 0x23a8e4u: goto label_23a8e4;
        case 0x23a8fcu: goto label_23a8fc;
        case 0x23a920u: goto label_23a920;
        case 0x23a940u: goto label_23a940;
        case 0x23a964u: goto label_23a964;
        case 0x23a988u: goto label_23a988;
        case 0x23a9acu: goto label_23a9ac;
        case 0x23a9d0u: goto label_23a9d0;
        case 0x23a9f4u: goto label_23a9f4;
        case 0x23aa18u: goto label_23aa18;
        case 0x23aa38u: goto label_23aa38;
        case 0x23aa5cu: goto label_23aa5c;
        case 0x23aa80u: goto label_23aa80;
        case 0x23aaa4u: goto label_23aaa4;
        case 0x23ab5cu: goto label_23ab5c;
        case 0x23ab70u: goto label_23ab70;
        case 0x23ab90u: goto label_23ab90;
        case 0x23aba4u: goto label_23aba4;
        case 0x23abb0u: goto label_23abb0;
        case 0x23abccu: goto label_23abcc;
        case 0x23abe8u: goto label_23abe8;
        case 0x23ac00u: goto label_23ac00;
        default: break;
    }

    ctx->pc = 0x23a170u;

    // 0x23a170: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x23a170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x23a174: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x23a174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x23a178: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x23a178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x23a17c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x23a17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x23a180: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x23a180u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a184: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x23a184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x23a188: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x23a188u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a18c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x23a18cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x23a190: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x23a190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23a194: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x23a194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x23a198: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x23a198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x23a19c: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x23a19cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23a1a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23a1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23a1a4: 0xafa600a4  sw          $a2, 0xA4($sp)
    ctx->pc = 0x23a1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 6));
    // 0x23a1a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23a1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23a1ac: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x23a1acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x23a1b0: 0xafa500a0  sw          $a1, 0xA0($sp)
    ctx->pc = 0x23a1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 5));
    // 0x23a1b4: 0x24c6c6c0  addiu       $a2, $a2, -0x3940
    ctx->pc = 0x23a1b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952640));
    // 0x23a1b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23a1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23a1bc: 0x27a50150  addiu       $a1, $sp, 0x150
    ctx->pc = 0x23a1bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x23a1c0: 0xafa700a8  sw          $a3, 0xA8($sp)
    ctx->pc = 0x23a1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 7));
    // 0x23a1c4: 0xafa900ac  sw          $t1, 0xAC($sp)
    ctx->pc = 0x23a1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 9));
label_23a1c8:
    // 0x23a1c8: 0x84c30000  lh          $v1, 0x0($a2)
    ctx->pc = 0x23a1c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x23a1cc: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x23a1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x23a1d0: 0x84c20002  lh          $v0, 0x2($a2)
    ctx->pc = 0x23a1d0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x23a1d4: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x23a1d4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x23a1d8: 0xa4a20002  sh          $v0, 0x2($a1)
    ctx->pc = 0x23a1d8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x23a1dc: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x23a1dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x23a1e0: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x23A1E0u;
    {
        const bool branch_taken_0x23a1e0 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x23A1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A1E0u;
        // 0x23a1e4: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a1e0) {
            ctx->pc = 0x23A1C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a1c8;
        }
    }
    ctx->pc = 0x23A1E8u;
    // 0x23a1e8: 0x27a30130  addiu       $v1, $sp, 0x130
    ctx->pc = 0x23a1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x23a1ec: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x23A1ECu;
    {
        const bool branch_taken_0x23a1ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A1ECu;
        // 0x23a1f0: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a1ec) {
            ctx->pc = 0x23A210u;
            goto label_23a210;
        }
    }
    ctx->pc = 0x23A1F4u;
label_23a1f4:
    // 0x23a1f4: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x23a1f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x23a1f8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x23a1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x23a1fc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23a1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23a200: 0x0  nop
    ctx->pc = 0x23a200u;
    // NOP
    // 0x23a204: 0x0  nop
    ctx->pc = 0x23a204u;
    // NOP
    // 0x23a208: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23A208u;
    {
        const bool branch_taken_0x23a208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23a208) {
            ctx->pc = 0x23A1F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a1f4;
        }
    }
    ctx->pc = 0x23A210u;
label_23a210:
    // 0x23a210: 0x27a30120  addiu       $v1, $sp, 0x120
    ctx->pc = 0x23a210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x23a214: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x23A214u;
    {
        const bool branch_taken_0x23a214 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A214u;
        // 0x23a218: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a214) {
            ctx->pc = 0x23A238u;
            goto label_23a238;
        }
    }
    ctx->pc = 0x23A21Cu;
label_23a21c:
    // 0x23a21c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x23a21cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x23a220: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x23a220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x23a224: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23a224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23a228: 0x0  nop
    ctx->pc = 0x23a228u;
    // NOP
    // 0x23a22c: 0x0  nop
    ctx->pc = 0x23a22cu;
    // NOP
    // 0x23a230: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23A230u;
    {
        const bool branch_taken_0x23a230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23a230) {
            ctx->pc = 0x23A21Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a21c;
        }
    }
    ctx->pc = 0x23A238u;
label_23a238:
    // 0x23a238: 0x27a30110  addiu       $v1, $sp, 0x110
    ctx->pc = 0x23a238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x23a23c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x23A23Cu;
    {
        const bool branch_taken_0x23a23c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A23Cu;
        // 0x23a240: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a23c) {
            ctx->pc = 0x23A260u;
            goto label_23a260;
        }
    }
    ctx->pc = 0x23A244u;
label_23a244:
    // 0x23a244: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x23a244u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x23a248: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x23a248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x23a24c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23a24cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23a250: 0x0  nop
    ctx->pc = 0x23a250u;
    // NOP
    // 0x23a254: 0x0  nop
    ctx->pc = 0x23a254u;
    // NOP
    // 0x23a258: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23A258u;
    {
        const bool branch_taken_0x23a258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23a258) {
            ctx->pc = 0x23A244u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a244;
        }
    }
    ctx->pc = 0x23A260u;
label_23a260:
    // 0x23a260: 0x27a30100  addiu       $v1, $sp, 0x100
    ctx->pc = 0x23a260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x23a264: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x23A264u;
    {
        const bool branch_taken_0x23a264 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A264u;
        // 0x23a268: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a264) {
            ctx->pc = 0x23A288u;
            goto label_23a288;
        }
    }
    ctx->pc = 0x23A26Cu;
label_23a26c:
    // 0x23a26c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x23a26cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x23a270: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x23a270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x23a274: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23a274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23a278: 0x0  nop
    ctx->pc = 0x23a278u;
    // NOP
    // 0x23a27c: 0x0  nop
    ctx->pc = 0x23a27cu;
    // NOP
    // 0x23a280: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23A280u;
    {
        const bool branch_taken_0x23a280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23a280) {
            ctx->pc = 0x23A26Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a26c;
        }
    }
    ctx->pc = 0x23A288u;
label_23a288:
    // 0x23a288: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x23a288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x23a28c: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x23A28Cu;
    SET_GPR_U32(ctx, 31, 0x23A294u);
    ctx->pc = 0x23A290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A28Cu;
    // 0x23a290: 0x944415b0  lhu         $a0, 0x15B0($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 5552)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x23A28Cu, 0x23A294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A294u;
label_23a294:
    // 0x23a294: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x23a294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23a298: 0x28410040  slti        $at, $v0, 0x40
    ctx->pc = 0x23a298u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x23a29c: 0x1020006d  beqz        $at, . + 4 + (0x6D << 2)
    ctx->pc = 0x23A29Cu;
    {
        const bool branch_taken_0x23a29c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a29c) {
            ctx->pc = 0x23A454u;
            goto label_23a454;
        }
    }
    ctx->pc = 0x23A2A4u;
label_23a2a4:
    // 0x23a2a4: 0x27a30157  addiu       $v1, $sp, 0x157
    ctx->pc = 0x23a2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 343));
    // 0x23a2a8: 0x27a50156  addiu       $a1, $sp, 0x156
    ctx->pc = 0x23a2a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 342));
    // 0x23a2ac: 0x906a0000  lbu         $t2, 0x0($v1)
    ctx->pc = 0x23a2acu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23a2b0: 0x27a20144  addiu       $v0, $sp, 0x144
    ctx->pc = 0x23a2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    // 0x23a2b4: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x23a2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x23a2b8: 0x94ab0000  lhu         $t3, 0x0($a1)
    ctx->pc = 0x23a2b8u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23a2bc: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x23a2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x23a2c0: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x23a2c0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23a2c4: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x23a2c4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a2c8: 0x93a80150  lbu         $t0, 0x150($sp)
    ctx->pc = 0x23a2c8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x23a2cc: 0x97a60150  lhu         $a2, 0x150($sp)
    ctx->pc = 0x23a2ccu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x23a2d0: 0x27a30148  addiu       $v1, $sp, 0x148
    ctx->pc = 0x23a2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
    // 0x23a2d4: 0xafa300c0  sw          $v1, 0xC0($sp)
    ctx->pc = 0x23a2d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 3));
    // 0x23a2d8: 0x27a30151  addiu       $v1, $sp, 0x151
    ctx->pc = 0x23a2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 337));
    // 0x23a2dc: 0xb5dbc  dsll32      $t3, $t3, 22
    ctx->pc = 0x23a2dcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 22));
    // 0x23a2e0: 0x90670000  lbu         $a3, 0x0($v1)
    ctx->pc = 0x23a2e0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23a2e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x23a2e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a2e8: 0x3083001f  andi        $v1, $a0, 0x1F
    ctx->pc = 0x23a2e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
    // 0x23a2ec: 0x360c0  sll         $t4, $v1, 3
    ctx->pc = 0x23a2ecu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23a2f0: 0x27a40152  addiu       $a0, $sp, 0x152
    ctx->pc = 0x23a2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 338));
    // 0x23a2f4: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x23a2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x23a2f8: 0xa06c0000  sb          $t4, 0x0($v1)
    ctx->pc = 0x23a2f8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 12));
    // 0x23a2fc: 0xb1efe  dsrl32      $v1, $t3, 27
    ctx->pc = 0x23a2fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) >> (32 + 27));
    // 0x23a300: 0x358c0  sll         $t3, $v1, 3
    ctx->pc = 0x23a300u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23a304: 0x3103001f  andi        $v1, $t0, 0x1F
    ctx->pc = 0x23a304u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)31);
    // 0x23a308: 0xa3ab0145  sb          $t3, 0x145($sp)
    ctx->pc = 0x23a308u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 325), (uint8_t)GPR_U32(ctx, 11));
    // 0x23a30c: 0x340c0  sll         $t0, $v1, 3
    ctx->pc = 0x23a30cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23a310: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x23a310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x23a314: 0xa0680000  sb          $t0, 0x0($v1)
    ctx->pc = 0x23a314u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x23a318: 0x61dbc  dsll32      $v1, $a2, 22
    ctx->pc = 0x23a318u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 22));
    // 0x23a31c: 0xa367c  dsll32      $a2, $t2, 25
    ctx->pc = 0x23a31cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) << (32 + 25));
    // 0x23a320: 0x31efe  dsrl32      $v1, $v1, 27
    ctx->pc = 0x23a320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 27));
    // 0x23a324: 0x646fe  dsrl32      $t0, $a2, 27
    ctx->pc = 0x23a324u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) >> (32 + 27));
    // 0x23a328: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x23a328u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23a32c: 0xa363c  dsll32      $a2, $t2, 24
    ctx->pc = 0x23a32cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) << (32 + 24));
    // 0x23a330: 0xa3a30149  sb          $v1, 0x149($sp)
    ctx->pc = 0x23a330u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 329), (uint8_t)GPR_U32(ctx, 3));
    // 0x23a334: 0x637fe  dsrl32      $a2, $a2, 31
    ctx->pc = 0x23a334u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 31));
    // 0x23a338: 0x840c0  sll         $t0, $t0, 3
    ctx->pc = 0x23a338u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x23a33c: 0x6480a  movz        $t1, $zero, $a2
    ctx->pc = 0x23a33cu;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 0));
    // 0x23a340: 0x71e7c  dsll32      $v1, $a3, 25
    ctx->pc = 0x23a340u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << (32 + 25));
    // 0x23a344: 0x336fe  dsrl32      $a2, $v1, 27
    ctx->pc = 0x23a344u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) >> (32 + 27));
    // 0x23a348: 0xa3a80146  sb          $t0, 0x146($sp)
    ctx->pc = 0x23a348u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 326), (uint8_t)GPR_U32(ctx, 8));
    // 0x23a34c: 0x71e3c  dsll32      $v1, $a3, 24
    ctx->pc = 0x23a34cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << (32 + 24));
    // 0x23a350: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x23a350u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x23a354: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x23a354u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x23a358: 0xa3a6014a  sb          $a2, 0x14A($sp)
    ctx->pc = 0x23a358u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 330), (uint8_t)GPR_U32(ctx, 6));
    // 0x23a35c: 0x3280a  movz        $a1, $zero, $v1
    ctx->pc = 0x23a35cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    // 0x23a360: 0x90860000  lbu         $a2, 0x0($a0)
    ctx->pc = 0x23a360u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23a364: 0x27a3014c  addiu       $v1, $sp, 0x14C
    ctx->pc = 0x23a364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 332));
    // 0x23a368: 0xa3a5014b  sb          $a1, 0x14B($sp)
    ctx->pc = 0x23a368u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 331), (uint8_t)GPR_U32(ctx, 5));
    // 0x23a36c: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x23a36cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
    // 0x23a370: 0x27a30153  addiu       $v1, $sp, 0x153
    ctx->pc = 0x23a370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 339));
    // 0x23a374: 0xa3a90147  sb          $t1, 0x147($sp)
    ctx->pc = 0x23a374u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 327), (uint8_t)GPR_U32(ctx, 9));
    // 0x23a378: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x23a378u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23a37c: 0x94840000  lhu         $a0, 0x0($a0)
    ctx->pc = 0x23a37cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23a380: 0x30c3001f  andi        $v1, $a2, 0x1F
    ctx->pc = 0x23a380u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)31);
    // 0x23a384: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x23a384u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23a388: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x23a388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x23a38c: 0x425bc  dsll32      $a0, $a0, 22
    ctx->pc = 0x23a38cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 22));
    // 0x23a390: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x23a390u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x23a394: 0x41efe  dsrl32      $v1, $a0, 27
    ctx->pc = 0x23a394u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) >> (32 + 27));
    // 0x23a398: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x23a398u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23a39c: 0x51e7c  dsll32      $v1, $a1, 25
    ctx->pc = 0x23a39cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 25));
    // 0x23a3a0: 0xa3a4014d  sb          $a0, 0x14D($sp)
    ctx->pc = 0x23a3a0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 333), (uint8_t)GPR_U32(ctx, 4));
    // 0x23a3a4: 0x31efe  dsrl32      $v1, $v1, 27
    ctx->pc = 0x23a3a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 27));
    // 0x23a3a8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x23a3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23a3ac: 0x51e3c  dsll32      $v1, $a1, 24
    ctx->pc = 0x23a3acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 24));
    // 0x23a3b0: 0xa3a4014e  sb          $a0, 0x14E($sp)
    ctx->pc = 0x23a3b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 334), (uint8_t)GPR_U32(ctx, 4));
    // 0x23a3b4: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x23a3b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x23a3b8: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x23a3b8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x23a3bc: 0xa3a2014f  sb          $v0, 0x14F($sp)
    ctx->pc = 0x23a3bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 335), (uint8_t)GPR_U32(ctx, 2));
label_23a3c0:
    // 0x23a3c0: 0x27b10140  addiu       $s1, $sp, 0x140
    ctx->pc = 0x23a3c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x23a3c4: 0xa3a00140  sb          $zero, 0x140($sp)
    ctx->pc = 0x23a3c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 320), (uint8_t)GPR_U32(ctx, 0));
    // 0x23a3c8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x23a3c8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a3cc: 0xa3a00141  sb          $zero, 0x141($sp)
    ctx->pc = 0x23a3ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 321), (uint8_t)GPR_U32(ctx, 0));
    // 0x23a3d0: 0xa3a00142  sb          $zero, 0x142($sp)
    ctx->pc = 0x23a3d0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 322), (uint8_t)GPR_U32(ctx, 0));
    // 0x23a3d4: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x23a3d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_23a3d8:
    // 0x23a3d8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x23a3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23a3dc: 0x5282007b  beql        $s4, $v0, . + 4 + (0x7B << 2)
    ctx->pc = 0x23A3DCu;
    {
        const bool branch_taken_0x23a3dc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x23a3dc) {
            ctx->pc = 0x23A3E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23A3DCu;
            // 0x23a3e0: 0x9a040000  lwr         $a0, 0x0($s0) (Delay Slot)
            { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x23A5CCu;
            goto label_23a5cc;
        }
    }
    ctx->pc = 0x23A3E4u;
    // 0x23a3e4: 0x0  nop
    ctx->pc = 0x23a3e4u;
    // NOP
label_23a3e8:
    // 0x23a3e8: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x23a3e8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x23a3ec: 0x2aa20004  slti        $v0, $s5, 0x4
    ctx->pc = 0x23a3ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x23a3f0: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x23a3f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x23a3f4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x23A3F4u;
    {
        const bool branch_taken_0x23a3f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23a3f4) {
            ctx->pc = 0x23A3D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a3d8;
        }
    }
    ctx->pc = 0x23A3FCu;
    // 0x23a3fc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x23a3fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23a400:
    // 0x23a400: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x23a400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23a404: 0x128200d6  beq         $s4, $v0, . + 4 + (0xD6 << 2)
    ctx->pc = 0x23A404u;
    {
        const bool branch_taken_0x23a404 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x23a404) {
            ctx->pc = 0x23A760u;
            goto label_23a760;
        }
    }
    ctx->pc = 0x23A40Cu;
    // 0x23a40c: 0x0  nop
    ctx->pc = 0x23a40cu;
    // NOP
label_23a410:
    // 0x23a410: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x23a410u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x23a414: 0x2a420004  slti        $v0, $s2, 0x4
    ctx->pc = 0x23a414u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x23a418: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x23a418u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x23a41c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x23A41Cu;
    {
        const bool branch_taken_0x23a41c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23a41c) {
            ctx->pc = 0x23A400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a400;
        }
    }
    ctx->pc = 0x23A424u;
    // 0x23a424: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x23a424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23a428: 0x1282011b  beq         $s4, $v0, . + 4 + (0x11B << 2)
    ctx->pc = 0x23A428u;
    {
        const bool branch_taken_0x23a428 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x23a428) {
            ctx->pc = 0x23A898u;
            goto label_23a898;
        }
    }
    ctx->pc = 0x23A430u;
label_23a430:
    // 0x23a430: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x23a430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x23a434: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x23A434u;
    SET_GPR_U32(ctx, 31, 0x23A43Cu);
    ctx->pc = 0x23A438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A434u;
    // 0x23a438: 0x944415b0  lhu         $a0, 0x15B0($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 5552)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x23A434u, 0x23A43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A43Cu;
label_23a43c:
    // 0x23a43c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x23a43cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23a440: 0x28410040  slti        $at, $v0, 0x40
    ctx->pc = 0x23a440u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x23a444: 0x102001d7  beqz        $at, . + 4 + (0x1D7 << 2)
    ctx->pc = 0x23A444u;
    {
        const bool branch_taken_0x23a444 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a444) {
            ctx->pc = 0x23ABA4u;
            goto label_23aba4;
        }
    }
    ctx->pc = 0x23A44Cu;
label_23a44c:
    // 0x23a44c: 0x100001ec  b           . + 4 + (0x1EC << 2)
    ctx->pc = 0x23A44Cu;
    {
        const bool branch_taken_0x23a44c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A44Cu;
        // 0x23a450: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a44c) {
            ctx->pc = 0x23AC00u;
            goto label_23ac00;
        }
    }
    ctx->pc = 0x23A454u;
label_23a454:
    // 0x23a454: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x23a454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x23a458: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x23A458u;
    SET_GPR_U32(ctx, 31, 0x23A460u);
    ctx->pc = 0x23A45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A458u;
    // 0x23a45c: 0x944415b0  lhu         $a0, 0x15B0($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 5552)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x23A458u, 0x23A460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A460u;
label_23a460:
    // 0x23a460: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x23a460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23a464: 0x284100ca  slti        $at, $v0, 0xCA
    ctx->pc = 0x23a464u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x23a468: 0x1020ff8e  beqz        $at, . + 4 + (-0x72 << 2)
    ctx->pc = 0x23A468u;
    {
        const bool branch_taken_0x23a468 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a468) {
            ctx->pc = 0x23A2A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a2a4;
        }
    }
    ctx->pc = 0x23A470u;
    // 0x23a470: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x23a470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x23a474: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x23A474u;
    SET_GPR_U32(ctx, 31, 0x23A47Cu);
    ctx->pc = 0x23A478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A474u;
    // 0x23a478: 0x944415b2  lhu         $a0, 0x15B2($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 5554)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x23A474u, 0x23A47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A47Cu;
label_23a47c:
    // 0x23a47c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x23a47cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23a480: 0x28420040  slti        $v0, $v0, 0x40
    ctx->pc = 0x23a480u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x23a484: 0x1440ff87  bnez        $v0, . + 4 + (-0x79 << 2)
    ctx->pc = 0x23A484u;
    {
        const bool branch_taken_0x23a484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23a484) {
            ctx->pc = 0x23A2A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a2a4;
        }
    }
    ctx->pc = 0x23A48Cu;
    // 0x23a48c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x23a48cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x23a490: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x23A490u;
    SET_GPR_U32(ctx, 31, 0x23A498u);
    ctx->pc = 0x23A494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A490u;
    // 0x23a494: 0x944415b2  lhu         $a0, 0x15B2($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 5554)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x23A490u, 0x23A498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A498u;
label_23a498:
    // 0x23a498: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x23a498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23a49c: 0x284100ca  slti        $at, $v0, 0xCA
    ctx->pc = 0x23a49cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x23a4a0: 0x1020ff80  beqz        $at, . + 4 + (-0x80 << 2)
    ctx->pc = 0x23A4A0u;
    {
        const bool branch_taken_0x23a4a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a4a0) {
            ctx->pc = 0x23A2A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a2a4;
        }
    }
    ctx->pc = 0x23A4A8u;
    // 0x23a4a8: 0x27a3015f  addiu       $v1, $sp, 0x15F
    ctx->pc = 0x23a4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 351));
    // 0x23a4ac: 0x27a4015e  addiu       $a0, $sp, 0x15E
    ctx->pc = 0x23a4acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 350));
    // 0x23a4b0: 0x906a0000  lbu         $t2, 0x0($v1)
    ctx->pc = 0x23a4b0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23a4b4: 0x27a20144  addiu       $v0, $sp, 0x144
    ctx->pc = 0x23a4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    // 0x23a4b8: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x23a4b8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23a4bc: 0x94890000  lhu         $t1, 0x0($a0)
    ctx->pc = 0x23a4bcu;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23a4c0: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x23a4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x23a4c4: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x23a4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x23a4c8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x23a4c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a4cc: 0x27a30148  addiu       $v1, $sp, 0x148
    ctx->pc = 0x23a4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
    // 0x23a4d0: 0xafa300c0  sw          $v1, 0xC0($sp)
    ctx->pc = 0x23a4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 3));
    // 0x23a4d4: 0x30ab001f  andi        $t3, $a1, 0x1F
    ctx->pc = 0x23a4d4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x23a4d8: 0x27a30159  addiu       $v1, $sp, 0x159
    ctx->pc = 0x23a4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 345));
    // 0x23a4dc: 0x27a40158  addiu       $a0, $sp, 0x158
    ctx->pc = 0x23a4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
    // 0x23a4e0: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x23a4e0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23a4e4: 0xb58c0  sll         $t3, $t3, 3
    ctx->pc = 0x23a4e4u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
    // 0x23a4e8: 0x94dbc  dsll32      $t1, $t1, 22
    ctx->pc = 0x23a4e8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 22));
    // 0x23a4ec: 0x90870000  lbu         $a3, 0x0($a0)
    ctx->pc = 0x23a4ecu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23a4f0: 0x94860000  lhu         $a2, 0x0($a0)
    ctx->pc = 0x23a4f0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23a4f4: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x23a4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x23a4f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23a4f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a4fc: 0xa06b0000  sb          $t3, 0x0($v1)
    ctx->pc = 0x23a4fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 11));
    // 0x23a500: 0x91efe  dsrl32      $v1, $t1, 27
    ctx->pc = 0x23a500u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) >> (32 + 27));
    // 0x23a504: 0x348c0  sll         $t1, $v1, 3
    ctx->pc = 0x23a504u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23a508: 0xa1e7c  dsll32      $v1, $t2, 25
    ctx->pc = 0x23a508u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) << (32 + 25));
    // 0x23a50c: 0xa3a90145  sb          $t1, 0x145($sp)
    ctx->pc = 0x23a50cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 325), (uint8_t)GPR_U32(ctx, 9));
    // 0x23a510: 0x31efe  dsrl32      $v1, $v1, 27
    ctx->pc = 0x23a510u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 27));
    // 0x23a514: 0x348c0  sll         $t1, $v1, 3
    ctx->pc = 0x23a514u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23a518: 0xa1e3c  dsll32      $v1, $t2, 24
    ctx->pc = 0x23a518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) << (32 + 24));
    // 0x23a51c: 0xa3a90146  sb          $t1, 0x146($sp)
    ctx->pc = 0x23a51cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 326), (uint8_t)GPR_U32(ctx, 9));
    // 0x23a520: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x23a520u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x23a524: 0x3400a  movz        $t0, $zero, $v1
    ctx->pc = 0x23a524u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 0));
    // 0x23a528: 0x30e3001f  andi        $v1, $a3, 0x1F
    ctx->pc = 0x23a528u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)31);
    // 0x23a52c: 0xa3a80147  sb          $t0, 0x147($sp)
    ctx->pc = 0x23a52cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 327), (uint8_t)GPR_U32(ctx, 8));
    // 0x23a530: 0x338c0  sll         $a3, $v1, 3
    ctx->pc = 0x23a530u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23a534: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x23a534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x23a538: 0xa0670000  sb          $a3, 0x0($v1)
    ctx->pc = 0x23a538u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x23a53c: 0x61dbc  dsll32      $v1, $a2, 22
    ctx->pc = 0x23a53cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 22));
    // 0x23a540: 0x336fe  dsrl32      $a2, $v1, 27
    ctx->pc = 0x23a540u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) >> (32 + 27));
    // 0x23a544: 0x51e7c  dsll32      $v1, $a1, 25
    ctx->pc = 0x23a544u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 25));
    // 0x23a548: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x23a548u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x23a54c: 0x31efe  dsrl32      $v1, $v1, 27
    ctx->pc = 0x23a54cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 27));
    // 0x23a550: 0xa3a60149  sb          $a2, 0x149($sp)
    ctx->pc = 0x23a550u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 329), (uint8_t)GPR_U32(ctx, 6));
    // 0x23a554: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x23a554u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23a558: 0x27a6015a  addiu       $a2, $sp, 0x15A
    ctx->pc = 0x23a558u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 346));
    // 0x23a55c: 0xa3a3014a  sb          $v1, 0x14A($sp)
    ctx->pc = 0x23a55cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 330), (uint8_t)GPR_U32(ctx, 3));
    // 0x23a560: 0x51e3c  dsll32      $v1, $a1, 24
    ctx->pc = 0x23a560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 24));
    // 0x23a564: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x23a564u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x23a568: 0x90c50000  lbu         $a1, 0x0($a2)
    ctx->pc = 0x23a568u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x23a56c: 0x3200a  movz        $a0, $zero, $v1
    ctx->pc = 0x23a56cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x23a570: 0x27a3014c  addiu       $v1, $sp, 0x14C
    ctx->pc = 0x23a570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 332));
    // 0x23a574: 0xa3a4014b  sb          $a0, 0x14B($sp)
    ctx->pc = 0x23a574u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 331), (uint8_t)GPR_U32(ctx, 4));
    // 0x23a578: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x23a578u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
    // 0x23a57c: 0x27a3015b  addiu       $v1, $sp, 0x15B
    ctx->pc = 0x23a57cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 347));
    // 0x23a580: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x23a580u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23a584: 0x30a7001f  andi        $a3, $a1, 0x1F
    ctx->pc = 0x23a584u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x23a588: 0x94c60000  lhu         $a2, 0x0($a2)
    ctx->pc = 0x23a588u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x23a58c: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x23a58cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x23a590: 0x41e7c  dsll32      $v1, $a0, 25
    ctx->pc = 0x23a590u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 25));
    // 0x23a594: 0x32efe  dsrl32      $a1, $v1, 27
    ctx->pc = 0x23a594u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) >> (32 + 27));
    // 0x23a598: 0x635bc  dsll32      $a2, $a2, 22
    ctx->pc = 0x23a598u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 22));
    // 0x23a59c: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x23a59cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x23a5a0: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x23a5a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x23a5a4: 0x4263c  dsll32      $a0, $a0, 24
    ctx->pc = 0x23a5a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 24));
    // 0x23a5a8: 0xa3a5014e  sb          $a1, 0x14E($sp)
    ctx->pc = 0x23a5a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 334), (uint8_t)GPR_U32(ctx, 5));
    // 0x23a5ac: 0xa0670000  sb          $a3, 0x0($v1)
    ctx->pc = 0x23a5acu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x23a5b0: 0x61efe  dsrl32      $v1, $a2, 27
    ctx->pc = 0x23a5b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) >> (32 + 27));
    // 0x23a5b4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x23a5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23a5b8: 0xa3a3014d  sb          $v1, 0x14D($sp)
    ctx->pc = 0x23a5b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 333), (uint8_t)GPR_U32(ctx, 3));
    // 0x23a5bc: 0x41ffe  dsrl32      $v1, $a0, 31
    ctx->pc = 0x23a5bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) >> (32 + 31));
    // 0x23a5c0: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x23a5c0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x23a5c4: 0x1000ff7e  b           . + 4 + (-0x82 << 2)
    ctx->pc = 0x23A5C4u;
    {
        const bool branch_taken_0x23a5c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A5C4u;
        // 0x23a5c8: 0xa3a2014f  sb          $v0, 0x14F($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 335), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a5c4) {
            ctx->pc = 0x23A3C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a3c0;
        }
    }
    ctx->pc = 0x23A5CCu;
label_23a5cc:
    // 0x23a5cc: 0xc08e314  jal         func_238C50
    ctx->pc = 0x23A5CCu;
    SET_GPR_U32(ctx, 31, 0x23A5D4u);
    ctx->pc = 0x23A5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A5CCu;
    // 0x23a5d0: 0x8a040003  lwl         $a0, 0x3($s0) (Delay Slot)
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x238C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238C50u, 0x23A5CCu, 0x23A5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A5D4u;
label_23a5d4:
    // 0x23a5d4: 0x17203c  dsll32      $a0, $s7, 0
    ctx->pc = 0x23a5d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) << (32 + 0));
    // 0x23a5d8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x23a5d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a5dc: 0xc08e314  jal         func_238C50
    ctx->pc = 0x23A5DCu;
    SET_GPR_U32(ctx, 31, 0x23A5E4u);
    ctx->pc = 0x23A5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A5DCu;
    // 0x23a5e0: 0x4203f  dsra32      $a0, $a0, 0 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238C50u, 0x23A5DCu, 0x23A5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A5E4u;
label_23a5e4:
    // 0x23a5e4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x23a5e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a5e8: 0x8fa200a8  lw          $v0, 0xA8($sp)
    ctx->pc = 0x23a5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x23a5ec: 0xc08e314  jal         func_238C50
    ctx->pc = 0x23A5ECu;
    SET_GPR_U32(ctx, 31, 0x23A5F4u);
    ctx->pc = 0x23A5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A5ECu;
    // 0x23a5f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238C50u, 0x23A5ECu, 0x23A5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A5F4u;
label_23a5f4:
    // 0x23a5f4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x23a5f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a5f8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23a5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23a5fc: 0x16620002  bne         $s3, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x23A5FCu;
    {
        const bool branch_taken_0x23a5fc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x23a5fc) {
            ctx->pc = 0x23A608u;
            goto label_23a608;
        }
    }
    ctx->pc = 0x23A604u;
    // 0x23a604: 0x24130004  addiu       $s3, $zero, 0x4
    ctx->pc = 0x23a604u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_23a608:
    // 0x23a608: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x23a608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a60c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x23a60cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a610: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23a610u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a614: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x23a614u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a618: 0xc08df18  jal         func_237C60
    ctx->pc = 0x23A618u;
    SET_GPR_U32(ctx, 31, 0x23A620u);
    ctx->pc = 0x23A61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A618u;
    // 0x23a61c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x237C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237C60u, 0x23A618u, 0x23A620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A620u;
label_23a620:
    // 0x23a620: 0x1642ff71  bne         $s2, $v0, . + 4 + (-0x8F << 2)
    ctx->pc = 0x23A620u;
    {
        const bool branch_taken_0x23a620 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x23a620) {
            ctx->pc = 0x23A3E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a3e8;
        }
    }
    ctx->pc = 0x23A628u;
    // 0x23a628: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x23a628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a62c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x23a62cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a630: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23a630u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a634: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x23a634u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a638: 0xc08df18  jal         func_237C60
    ctx->pc = 0x23A638u;
    SET_GPR_U32(ctx, 31, 0x23A640u);
    ctx->pc = 0x23A63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A638u;
    // 0x23a63c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x237C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237C60u, 0x23A638u, 0x23A640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A640u;
label_23a640:
    // 0x23a640: 0x16c2ff69  bne         $s6, $v0, . + 4 + (-0x97 << 2)
    ctx->pc = 0x23A640u;
    {
        const bool branch_taken_0x23a640 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x23a640) {
            ctx->pc = 0x23A3E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a3e8;
        }
    }
    ctx->pc = 0x23A648u;
    // 0x23a648: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x23a648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x23a64c: 0xc08e314  jal         func_238C50
    ctx->pc = 0x23A64Cu;
    SET_GPR_U32(ctx, 31, 0x23A654u);
    ctx->pc = 0x23A650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A64Cu;
    // 0x23a650: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238C50u, 0x23A64Cu, 0x23A654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A654u;
label_23a654:
    // 0x23a654: 0x1e203c  dsll32      $a0, $fp, 0
    ctx->pc = 0x23a654u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) << (32 + 0));
    // 0x23a658: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x23a658u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a65c: 0xc08e314  jal         func_238C50
    ctx->pc = 0x23A65Cu;
    SET_GPR_U32(ctx, 31, 0x23A664u);
    ctx->pc = 0x23A660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A65Cu;
    // 0x23a660: 0x4203f  dsra32      $a0, $a0, 0 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238C50u, 0x23A65Cu, 0x23A664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A664u;
label_23a664:
    // 0x23a664: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x23a664u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a668: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x23a668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a66c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x23a66cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a670: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23a670u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a674: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x23a674u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a678: 0xc08df18  jal         func_237C60
    ctx->pc = 0x23A678u;
    SET_GPR_U32(ctx, 31, 0x23A680u);
    ctx->pc = 0x23A67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A678u;
    // 0x23a67c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x237C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237C60u, 0x23A678u, 0x23A680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A680u;
label_23a680:
    // 0x23a680: 0x1642ff59  bne         $s2, $v0, . + 4 + (-0xA7 << 2)
    ctx->pc = 0x23A680u;
    {
        const bool branch_taken_0x23a680 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x23a680) {
            ctx->pc = 0x23A3E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a3e8;
        }
    }
    ctx->pc = 0x23A688u;
    // 0x23a688: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x23a688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a68c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x23a68cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a690: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23a690u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a694: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x23a694u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a698: 0xc08df18  jal         func_237C60
    ctx->pc = 0x23A698u;
    SET_GPR_U32(ctx, 31, 0x23A6A0u);
    ctx->pc = 0x23A69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A698u;
    // 0x23a69c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x237C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237C60u, 0x23A698u, 0x23A6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A6A0u;
label_23a6a0:
    // 0x23a6a0: 0x16c2ff51  bne         $s6, $v0, . + 4 + (-0xAF << 2)
    ctx->pc = 0x23A6A0u;
    {
        const bool branch_taken_0x23a6a0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x23a6a0) {
            ctx->pc = 0x23A3E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a3e8;
        }
    }
    ctx->pc = 0x23A6A8u;
    // 0x23a6a8: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x23a6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x23a6ac: 0xc08e314  jal         func_238C50
    ctx->pc = 0x23A6ACu;
    SET_GPR_U32(ctx, 31, 0x23A6B4u);
    ctx->pc = 0x23A6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A6ACu;
    // 0x23a6b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238C50u, 0x23A6ACu, 0x23A6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A6B4u;
label_23a6b4:
    // 0x23a6b4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x23a6b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a6b8: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x23a6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x23a6bc: 0xc08e314  jal         func_238C50
    ctx->pc = 0x23A6BCu;
    SET_GPR_U32(ctx, 31, 0x23A6C4u);
    ctx->pc = 0x23A6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A6BCu;
    // 0x23a6c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238C50u, 0x23A6BCu, 0x23A6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A6C4u;
label_23a6c4:
    // 0x23a6c4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x23a6c4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a6c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x23a6c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a6cc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x23a6ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a6d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23a6d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a6d4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x23a6d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a6d8: 0xc08df18  jal         func_237C60
    ctx->pc = 0x23A6D8u;
    SET_GPR_U32(ctx, 31, 0x23A6E0u);
    ctx->pc = 0x23A6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A6D8u;
    // 0x23a6dc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x237C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237C60u, 0x23A6D8u, 0x23A6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A6E0u;
label_23a6e0:
    // 0x23a6e0: 0x1642ff41  bne         $s2, $v0, . + 4 + (-0xBF << 2)
    ctx->pc = 0x23A6E0u;
    {
        const bool branch_taken_0x23a6e0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x23a6e0) {
            ctx->pc = 0x23A3E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a3e8;
        }
    }
    ctx->pc = 0x23A6E8u;
    // 0x23a6e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x23a6e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a6ec: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x23a6ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a6f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23a6f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a6f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x23a6f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a6f8: 0xc08df18  jal         func_237C60
    ctx->pc = 0x23A6F8u;
    SET_GPR_U32(ctx, 31, 0x23A700u);
    ctx->pc = 0x23A6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A6F8u;
    // 0x23a6fc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x237C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237C60u, 0x23A6F8u, 0x23A700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A700u;
label_23a700:
    // 0x23a700: 0x16c2ff39  bne         $s6, $v0, . + 4 + (-0xC7 << 2)
    ctx->pc = 0x23A700u;
    {
        const bool branch_taken_0x23a700 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x23a700) {
            ctx->pc = 0x23A3E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a3e8;
        }
    }
    ctx->pc = 0x23A708u;
    // 0x23a708: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x23a708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23a70c: 0x12a40012  beq         $s5, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x23A70Cu;
    {
        const bool branch_taken_0x23a70c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 4));
        if (branch_taken_0x23a70c) {
            ctx->pc = 0x23A758u;
            goto label_23a758;
        }
    }
    ctx->pc = 0x23A714u;
    // 0x23a714: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x23a714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23a718: 0x12a3000d  beq         $s5, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x23A718u;
    {
        const bool branch_taken_0x23a718 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 3));
        if (branch_taken_0x23a718) {
            ctx->pc = 0x23A750u;
            goto label_23a750;
        }
    }
    ctx->pc = 0x23A720u;
    // 0x23a720: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23a720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23a724: 0x12a20008  beq         $s5, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x23A724u;
    {
        const bool branch_taken_0x23a724 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x23a724) {
            ctx->pc = 0x23A748u;
            goto label_23a748;
        }
    }
    ctx->pc = 0x23A72Cu;
    // 0x23a72c: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x23A72Cu;
    {
        const bool branch_taken_0x23a72c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a72c) {
            ctx->pc = 0x23A740u;
            goto label_23a740;
        }
    }
    ctx->pc = 0x23A734u;
    // 0x23a734: 0x1000ff2c  b           . + 4 + (-0xD4 << 2)
    ctx->pc = 0x23A734u;
    {
        const bool branch_taken_0x23a734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a734) {
            ctx->pc = 0x23A3E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a3e8;
        }
    }
    ctx->pc = 0x23A73Cu;
    // 0x23a73c: 0x0  nop
    ctx->pc = 0x23a73cu;
    // NOP
label_23a740:
    // 0x23a740: 0x1000ff29  b           . + 4 + (-0xD7 << 2)
    ctx->pc = 0x23A740u;
    {
        const bool branch_taken_0x23a740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A740u;
        // 0x23a744: 0x60a02d  daddu       $s4, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a740) {
            ctx->pc = 0x23A3E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a3e8;
        }
    }
    ctx->pc = 0x23A748u;
label_23a748:
    // 0x23a748: 0x1000ff27  b           . + 4 + (-0xD9 << 2)
    ctx->pc = 0x23A748u;
    {
        const bool branch_taken_0x23a748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A748u;
        // 0x23a74c: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a748) {
            ctx->pc = 0x23A3E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a3e8;
        }
    }
    ctx->pc = 0x23A750u;
label_23a750:
    // 0x23a750: 0x1000ff25  b           . + 4 + (-0xDB << 2)
    ctx->pc = 0x23A750u;
    {
        const bool branch_taken_0x23a750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A750u;
        // 0x23a754: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a750) {
            ctx->pc = 0x23A3E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a3e8;
        }
    }
    ctx->pc = 0x23A758u;
label_23a758:
    // 0x23a758: 0x1000ff23  b           . + 4 + (-0xDD << 2)
    ctx->pc = 0x23A758u;
    {
        const bool branch_taken_0x23a758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A758u;
        // 0x23a75c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a758) {
            ctx->pc = 0x23A3E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a3e8;
        }
    }
    ctx->pc = 0x23A760u;
label_23a760:
    // 0x23a760: 0x9a240000  lwr         $a0, 0x0($s1)
    ctx->pc = 0x23a760u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x23a764: 0xc08e314  jal         func_238C50
    ctx->pc = 0x23A764u;
    SET_GPR_U32(ctx, 31, 0x23A76Cu);
    ctx->pc = 0x23A768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A764u;
    // 0x23a768: 0x8a240003  lwl         $a0, 0x3($s1) (Delay Slot)
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x238C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238C50u, 0x23A764u, 0x23A76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A76Cu;
label_23a76c:
    // 0x23a76c: 0x17203c  dsll32      $a0, $s7, 0
    ctx->pc = 0x23a76cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) << (32 + 0));
    // 0x23a770: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23a770u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a774: 0xc08e314  jal         func_238C50
    ctx->pc = 0x23A774u;
    SET_GPR_U32(ctx, 31, 0x23A77Cu);
    ctx->pc = 0x23A778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A774u;
    // 0x23a778: 0x4203f  dsra32      $a0, $a0, 0 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238C50u, 0x23A774u, 0x23A77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A77Cu;
label_23a77c:
    // 0x23a77c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x23a77cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a780: 0x8fa200a8  lw          $v0, 0xA8($sp)
    ctx->pc = 0x23a780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x23a784: 0xc08e314  jal         func_238C50
    ctx->pc = 0x23A784u;
    SET_GPR_U32(ctx, 31, 0x23A78Cu);
    ctx->pc = 0x23A788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A784u;
    // 0x23a788: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238C50u, 0x23A784u, 0x23A78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A78Cu;
label_23a78c:
    // 0x23a78c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x23a78cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a790: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23a790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23a794: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x23A794u;
    {
        const bool branch_taken_0x23a794 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x23a794) {
            ctx->pc = 0x23A7A0u;
            goto label_23a7a0;
        }
    }
    ctx->pc = 0x23A79Cu;
    // 0x23a79c: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x23a79cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_23a7a0:
    // 0x23a7a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23a7a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a7a4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x23a7a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a7a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23a7a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a7ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x23a7acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a7b0: 0xc08df18  jal         func_237C60
    ctx->pc = 0x23A7B0u;
    SET_GPR_U32(ctx, 31, 0x23A7B8u);
    ctx->pc = 0x23A7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A7B0u;
    // 0x23a7b4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x237C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237C60u, 0x23A7B0u, 0x23A7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A7B8u;
label_23a7b8:
    // 0x23a7b8: 0x16a2ff15  bne         $s5, $v0, . + 4 + (-0xEB << 2)
    ctx->pc = 0x23A7B8u;
    {
        const bool branch_taken_0x23a7b8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x23a7b8) {
            ctx->pc = 0x23A410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a410;
        }
    }
    ctx->pc = 0x23A7C0u;
    // 0x23a7c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23a7c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a7c4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x23a7c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a7c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23a7c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a7cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x23a7ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a7d0: 0xc08df18  jal         func_237C60
    ctx->pc = 0x23A7D0u;
    SET_GPR_U32(ctx, 31, 0x23A7D8u);
    ctx->pc = 0x23A7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A7D0u;
    // 0x23a7d4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x237C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237C60u, 0x23A7D0u, 0x23A7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A7D8u;
label_23a7d8:
    // 0x23a7d8: 0x1662ff0d  bne         $s3, $v0, . + 4 + (-0xF3 << 2)
    ctx->pc = 0x23A7D8u;
    {
        const bool branch_taken_0x23a7d8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x23a7d8) {
            ctx->pc = 0x23A410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a410;
        }
    }
    ctx->pc = 0x23A7E0u;
    // 0x23a7e0: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x23a7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x23a7e4: 0xc08e314  jal         func_238C50
    ctx->pc = 0x23A7E4u;
    SET_GPR_U32(ctx, 31, 0x23A7ECu);
    ctx->pc = 0x23A7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A7E4u;
    // 0x23a7e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238C50u, 0x23A7E4u, 0x23A7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A7ECu;
label_23a7ec:
    // 0x23a7ec: 0x1e203c  dsll32      $a0, $fp, 0
    ctx->pc = 0x23a7ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) << (32 + 0));
    // 0x23a7f0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x23a7f0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a7f4: 0xc08e314  jal         func_238C50
    ctx->pc = 0x23A7F4u;
    SET_GPR_U32(ctx, 31, 0x23A7FCu);
    ctx->pc = 0x23A7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A7F4u;
    // 0x23a7f8: 0x4203f  dsra32      $a0, $a0, 0 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238C50u, 0x23A7F4u, 0x23A7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A7FCu;
label_23a7fc:
    // 0x23a7fc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x23a7fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a800: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23a800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a804: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x23a804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a808: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23a808u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a80c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x23a80cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a810: 0xc08df18  jal         func_237C60
    ctx->pc = 0x23A810u;
    SET_GPR_U32(ctx, 31, 0x23A818u);
    ctx->pc = 0x23A814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A810u;
    // 0x23a814: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x237C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237C60u, 0x23A810u, 0x23A818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A818u;
label_23a818:
    // 0x23a818: 0x16a2fefd  bne         $s5, $v0, . + 4 + (-0x103 << 2)
    ctx->pc = 0x23A818u;
    {
        const bool branch_taken_0x23a818 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x23a818) {
            ctx->pc = 0x23A410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a410;
        }
    }
    ctx->pc = 0x23A820u;
    // 0x23a820: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23a820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a824: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x23a824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a828: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23a828u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a82c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x23a82cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a830: 0xc08df18  jal         func_237C60
    ctx->pc = 0x23A830u;
    SET_GPR_U32(ctx, 31, 0x23A838u);
    ctx->pc = 0x23A834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A830u;
    // 0x23a834: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x237C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237C60u, 0x23A830u, 0x23A838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A838u;
label_23a838:
    // 0x23a838: 0x1662fef5  bne         $s3, $v0, . + 4 + (-0x10B << 2)
    ctx->pc = 0x23A838u;
    {
        const bool branch_taken_0x23a838 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x23a838) {
            ctx->pc = 0x23A410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a410;
        }
    }
    ctx->pc = 0x23A840u;
    // 0x23a840: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x23a840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23a844: 0x12440012  beq         $s2, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x23A844u;
    {
        const bool branch_taken_0x23a844 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 4));
        if (branch_taken_0x23a844) {
            ctx->pc = 0x23A890u;
            goto label_23a890;
        }
    }
    ctx->pc = 0x23A84Cu;
    // 0x23a84c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x23a84cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23a850: 0x1243000d  beq         $s2, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x23A850u;
    {
        const bool branch_taken_0x23a850 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x23a850) {
            ctx->pc = 0x23A888u;
            goto label_23a888;
        }
    }
    ctx->pc = 0x23A858u;
    // 0x23a858: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23a858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23a85c: 0x12420008  beq         $s2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x23A85Cu;
    {
        const bool branch_taken_0x23a85c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x23a85c) {
            ctx->pc = 0x23A880u;
            goto label_23a880;
        }
    }
    ctx->pc = 0x23A864u;
    // 0x23a864: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x23A864u;
    {
        const bool branch_taken_0x23a864 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a864) {
            ctx->pc = 0x23A878u;
            goto label_23a878;
        }
    }
    ctx->pc = 0x23A86Cu;
    // 0x23a86c: 0x1000fee8  b           . + 4 + (-0x118 << 2)
    ctx->pc = 0x23A86Cu;
    {
        const bool branch_taken_0x23a86c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a86c) {
            ctx->pc = 0x23A410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a410;
        }
    }
    ctx->pc = 0x23A874u;
    // 0x23a874: 0x0  nop
    ctx->pc = 0x23a874u;
    // NOP
label_23a878:
    // 0x23a878: 0x1000fee5  b           . + 4 + (-0x11B << 2)
    ctx->pc = 0x23A878u;
    {
        const bool branch_taken_0x23a878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A878u;
        // 0x23a87c: 0x60a02d  daddu       $s4, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a878) {
            ctx->pc = 0x23A410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a410;
        }
    }
    ctx->pc = 0x23A880u;
label_23a880:
    // 0x23a880: 0x1000fee3  b           . + 4 + (-0x11D << 2)
    ctx->pc = 0x23A880u;
    {
        const bool branch_taken_0x23a880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A880u;
        // 0x23a884: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a880) {
            ctx->pc = 0x23A410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a410;
        }
    }
    ctx->pc = 0x23A888u;
label_23a888:
    // 0x23a888: 0x1000fee1  b           . + 4 + (-0x11F << 2)
    ctx->pc = 0x23A888u;
    {
        const bool branch_taken_0x23a888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A888u;
        // 0x23a88c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a888) {
            ctx->pc = 0x23A410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a410;
        }
    }
    ctx->pc = 0x23A890u;
label_23a890:
    // 0x23a890: 0x1000fedf  b           . + 4 + (-0x121 << 2)
    ctx->pc = 0x23A890u;
    {
        const bool branch_taken_0x23a890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A890u;
        // 0x23a894: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a890) {
            ctx->pc = 0x23A410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a410;
        }
    }
    ctx->pc = 0x23A898u;
label_23a898:
    // 0x23a898: 0x8fa50140  lw          $a1, 0x140($sp)
    ctx->pc = 0x23a898u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x23a89c: 0x17203c  dsll32      $a0, $s7, 0
    ctx->pc = 0x23a89cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) << (32 + 0));
    // 0x23a8a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23a8a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a8a4: 0xc08e660  jal         func_239980
    ctx->pc = 0x23A8A4u;
    SET_GPR_U32(ctx, 31, 0x23A8ACu);
    ctx->pc = 0x23A8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A8A4u;
    // 0x23a8a8: 0x4203f  dsra32      $a0, $a0, 0 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x23A8A4u, 0x23A8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A8ACu;
label_23a8ac:
    // 0x23a8ac: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x23a8acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x23a8b0: 0xe7a00130  swc1        $f0, 0x130($sp)
    ctx->pc = 0x23a8b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x23a8b4: 0x8fa50140  lw          $a1, 0x140($sp)
    ctx->pc = 0x23a8b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x23a8b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23a8b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a8bc: 0x27b20134  addiu       $s2, $sp, 0x134
    ctx->pc = 0x23a8bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    // 0x23a8c0: 0xc08e660  jal         func_239980
    ctx->pc = 0x23A8C0u;
    SET_GPR_U32(ctx, 31, 0x23A8C8u);
    ctx->pc = 0x23A8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A8C0u;
    // 0x23a8c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x23A8C0u, 0x23A8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A8C8u;
label_23a8c8:
    // 0x23a8c8: 0x8fa200a8  lw          $v0, 0xA8($sp)
    ctx->pc = 0x23a8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x23a8cc: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x23a8ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x23a8d0: 0x8fa50140  lw          $a1, 0x140($sp)
    ctx->pc = 0x23a8d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x23a8d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23a8d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a8d8: 0x27b10138  addiu       $s1, $sp, 0x138
    ctx->pc = 0x23a8d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x23a8dc: 0xc08e660  jal         func_239980
    ctx->pc = 0x23A8DCu;
    SET_GPR_U32(ctx, 31, 0x23A8E4u);
    ctx->pc = 0x23A8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A8DCu;
    // 0x23a8e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x23A8DCu, 0x23A8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A8E4u;
label_23a8e4:
    // 0x23a8e4: 0x8fa50140  lw          $a1, 0x140($sp)
    ctx->pc = 0x23a8e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x23a8e8: 0x1e203c  dsll32      $a0, $fp, 0
    ctx->pc = 0x23a8e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) << (32 + 0));
    // 0x23a8ec: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x23a8ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x23a8f0: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x23a8f0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x23a8f4: 0xc08e660  jal         func_239980
    ctx->pc = 0x23A8F4u;
    SET_GPR_U32(ctx, 31, 0x23A8FCu);
    ctx->pc = 0x23A8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A8F4u;
    // 0x23a8f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x23A8F4u, 0x23A8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A8FCu;
label_23a8fc:
    // 0x23a8fc: 0x27a2013c  addiu       $v0, $sp, 0x13C
    ctx->pc = 0x23a8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 316));
    // 0x23a900: 0x17203c  dsll32      $a0, $s7, 0
    ctx->pc = 0x23a900u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) << (32 + 0));
    // 0x23a904: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x23a904u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x23a908: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x23a908u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x23a90c: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x23a90cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x23a910: 0x98450000  lwr         $a1, 0x0($v0)
    ctx->pc = 0x23a910u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x23a914: 0x88450003  lwl         $a1, 0x3($v0)
    ctx->pc = 0x23a914u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x23a918: 0xc08e660  jal         func_239980
    ctx->pc = 0x23A918u;
    SET_GPR_U32(ctx, 31, 0x23A920u);
    ctx->pc = 0x23A91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A918u;
    // 0x23a91c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x23A918u, 0x23A920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A920u;
label_23a920:
    // 0x23a920: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x23a920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x23a924: 0xe7a00120  swc1        $f0, 0x120($sp)
    ctx->pc = 0x23a924u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x23a928: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23a928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a92c: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x23a92cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x23a930: 0x98450000  lwr         $a1, 0x0($v0)
    ctx->pc = 0x23a930u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x23a934: 0x88450003  lwl         $a1, 0x3($v0)
    ctx->pc = 0x23a934u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x23a938: 0xc08e660  jal         func_239980
    ctx->pc = 0x23A938u;
    SET_GPR_U32(ctx, 31, 0x23A940u);
    ctx->pc = 0x23A93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A938u;
    // 0x23a93c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x23A938u, 0x23A940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A940u;
label_23a940:
    // 0x23a940: 0x27a20124  addiu       $v0, $sp, 0x124
    ctx->pc = 0x23a940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x23a944: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x23a944u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x23a948: 0x8fa200a8  lw          $v0, 0xA8($sp)
    ctx->pc = 0x23a948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x23a94c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23a94cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a950: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x23a950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x23a954: 0x98450000  lwr         $a1, 0x0($v0)
    ctx->pc = 0x23a954u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x23a958: 0x88450003  lwl         $a1, 0x3($v0)
    ctx->pc = 0x23a958u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x23a95c: 0xc08e660  jal         func_239980
    ctx->pc = 0x23A95Cu;
    SET_GPR_U32(ctx, 31, 0x23A964u);
    ctx->pc = 0x23A960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A95Cu;
    // 0x23a960: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x23A95Cu, 0x23A964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A964u;
label_23a964:
    // 0x23a964: 0x27a20128  addiu       $v0, $sp, 0x128
    ctx->pc = 0x23a964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x23a968: 0x1e203c  dsll32      $a0, $fp, 0
    ctx->pc = 0x23a968u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) << (32 + 0));
    // 0x23a96c: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x23a96cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x23a970: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x23a970u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x23a974: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x23a974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x23a978: 0x98450000  lwr         $a1, 0x0($v0)
    ctx->pc = 0x23a978u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x23a97c: 0x88450003  lwl         $a1, 0x3($v0)
    ctx->pc = 0x23a97cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x23a980: 0xc08e660  jal         func_239980
    ctx->pc = 0x23A980u;
    SET_GPR_U32(ctx, 31, 0x23A988u);
    ctx->pc = 0x23A984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A980u;
    // 0x23a984: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x23A980u, 0x23A988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A988u;
label_23a988:
    // 0x23a988: 0x27a2012c  addiu       $v0, $sp, 0x12C
    ctx->pc = 0x23a988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    // 0x23a98c: 0x17203c  dsll32      $a0, $s7, 0
    ctx->pc = 0x23a98cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) << (32 + 0));
    // 0x23a990: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x23a990u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x23a994: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x23a994u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x23a998: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x23a998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x23a99c: 0x98450000  lwr         $a1, 0x0($v0)
    ctx->pc = 0x23a99cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x23a9a0: 0x88450003  lwl         $a1, 0x3($v0)
    ctx->pc = 0x23a9a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x23a9a4: 0xc08e660  jal         func_239980
    ctx->pc = 0x23A9A4u;
    SET_GPR_U32(ctx, 31, 0x23A9ACu);
    ctx->pc = 0x23A9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A9A4u;
    // 0x23a9a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x23A9A4u, 0x23A9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A9ACu;
label_23a9ac:
    // 0x23a9ac: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x23a9acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x23a9b0: 0xe7a00110  swc1        $f0, 0x110($sp)
    ctx->pc = 0x23a9b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x23a9b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23a9b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a9b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23a9b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a9bc: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x23a9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x23a9c0: 0x98450000  lwr         $a1, 0x0($v0)
    ctx->pc = 0x23a9c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x23a9c4: 0x88450003  lwl         $a1, 0x3($v0)
    ctx->pc = 0x23a9c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x23a9c8: 0xc08e660  jal         func_239980
    ctx->pc = 0x23A9C8u;
    SET_GPR_U32(ctx, 31, 0x23A9D0u);
    ctx->pc = 0x23A9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A9C8u;
    // 0x23a9cc: 0x27b00114  addiu       $s0, $sp, 0x114 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x23A9C8u, 0x23A9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A9D0u;
label_23a9d0:
    // 0x23a9d0: 0x8fa200a8  lw          $v0, 0xA8($sp)
    ctx->pc = 0x23a9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x23a9d4: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x23a9d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x23a9d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23a9d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a9dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23a9dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a9e0: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x23a9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x23a9e4: 0x98450000  lwr         $a1, 0x0($v0)
    ctx->pc = 0x23a9e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x23a9e8: 0x88450003  lwl         $a1, 0x3($v0)
    ctx->pc = 0x23a9e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x23a9ec: 0xc08e660  jal         func_239980
    ctx->pc = 0x23A9ECu;
    SET_GPR_U32(ctx, 31, 0x23A9F4u);
    ctx->pc = 0x23A9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A9ECu;
    // 0x23a9f0: 0x27b50118  addiu       $s5, $sp, 0x118 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x23A9ECu, 0x23A9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A9F4u;
label_23a9f4:
    // 0x23a9f4: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x23a9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x23a9f8: 0x1e203c  dsll32      $a0, $fp, 0
    ctx->pc = 0x23a9f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) << (32 + 0));
    // 0x23a9fc: 0xe6a00000  swc1        $f0, 0x0($s5)
    ctx->pc = 0x23a9fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x23aa00: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x23aa00u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x23aa04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23aa04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23aa08: 0x98450000  lwr         $a1, 0x0($v0)
    ctx->pc = 0x23aa08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x23aa0c: 0x88450003  lwl         $a1, 0x3($v0)
    ctx->pc = 0x23aa0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x23aa10: 0xc08e660  jal         func_239980
    ctx->pc = 0x23AA10u;
    SET_GPR_U32(ctx, 31, 0x23AA18u);
    ctx->pc = 0x23AA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AA10u;
    // 0x23aa14: 0x27b6011c  addiu       $s6, $sp, 0x11C (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x23AA10u, 0x23AA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AA18u;
label_23aa18:
    // 0x23aa18: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x23aa18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x23aa1c: 0x17203c  dsll32      $a0, $s7, 0
    ctx->pc = 0x23aa1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) << (32 + 0));
    // 0x23aa20: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x23aa20u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x23aa24: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23aa24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23aa28: 0x98450000  lwr         $a1, 0x0($v0)
    ctx->pc = 0x23aa28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x23aa2c: 0x88450003  lwl         $a1, 0x3($v0)
    ctx->pc = 0x23aa2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x23aa30: 0xc08e660  jal         func_239980
    ctx->pc = 0x23AA30u;
    SET_GPR_U32(ctx, 31, 0x23AA38u);
    ctx->pc = 0x23AA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AA30u;
    // 0x23aa34: 0xe6c00000  swc1        $f0, 0x0($s6) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x23AA30u, 0x23AA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AA38u;
label_23aa38:
    // 0x23aa38: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x23aa38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x23aa3c: 0xe7a00100  swc1        $f0, 0x100($sp)
    ctx->pc = 0x23aa3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x23aa40: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23aa40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23aa44: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23aa44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23aa48: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x23aa48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x23aa4c: 0x98450000  lwr         $a1, 0x0($v0)
    ctx->pc = 0x23aa4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x23aa50: 0x88450003  lwl         $a1, 0x3($v0)
    ctx->pc = 0x23aa50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x23aa54: 0xc08e660  jal         func_239980
    ctx->pc = 0x23AA54u;
    SET_GPR_U32(ctx, 31, 0x23AA5Cu);
    ctx->pc = 0x23AA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AA54u;
    // 0x23aa58: 0x27b40104  addiu       $s4, $sp, 0x104 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x23AA54u, 0x23AA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AA5Cu;
label_23aa5c:
    // 0x23aa5c: 0x8fa200a8  lw          $v0, 0xA8($sp)
    ctx->pc = 0x23aa5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x23aa60: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x23aa60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x23aa64: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23aa64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23aa68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23aa68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23aa6c: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x23aa6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x23aa70: 0x98450000  lwr         $a1, 0x0($v0)
    ctx->pc = 0x23aa70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x23aa74: 0x88450003  lwl         $a1, 0x3($v0)
    ctx->pc = 0x23aa74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x23aa78: 0xc08e660  jal         func_239980
    ctx->pc = 0x23AA78u;
    SET_GPR_U32(ctx, 31, 0x23AA80u);
    ctx->pc = 0x23AA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AA78u;
    // 0x23aa7c: 0x27b30108  addiu       $s3, $sp, 0x108 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x23AA78u, 0x23AA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AA80u;
label_23aa80:
    // 0x23aa80: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x23aa80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x23aa84: 0x1e203c  dsll32      $a0, $fp, 0
    ctx->pc = 0x23aa84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) << (32 + 0));
    // 0x23aa88: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x23aa88u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x23aa8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23aa8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23aa90: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x23aa90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x23aa94: 0x98450000  lwr         $a1, 0x0($v0)
    ctx->pc = 0x23aa94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x23aa98: 0x88450003  lwl         $a1, 0x3($v0)
    ctx->pc = 0x23aa98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x23aa9c: 0xc08e660  jal         func_239980
    ctx->pc = 0x23AA9Cu;
    SET_GPR_U32(ctx, 31, 0x23AAA4u);
    ctx->pc = 0x23AAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AA9Cu;
    // 0x23aaa0: 0x27b7010c  addiu       $s7, $sp, 0x10C (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x23AA9Cu, 0x23AAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AAA4u;
label_23aaa4:
    // 0x23aaa4: 0x27a2013c  addiu       $v0, $sp, 0x13C
    ctx->pc = 0x23aaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 316));
    // 0x23aaa8: 0xc4480000  lwc1        $f8, 0x0($v0)
    ctx->pc = 0x23aaa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x23aaac: 0xc7a40120  lwc1        $f4, 0x120($sp)
    ctx->pc = 0x23aaacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x23aab0: 0xc7aa0130  lwc1        $f10, 0x130($sp)
    ctx->pc = 0x23aab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x23aab4: 0xc6490000  lwc1        $f9, 0x0($s2)
    ctx->pc = 0x23aab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x23aab8: 0xc62b0000  lwc1        $f11, 0x0($s1)
    ctx->pc = 0x23aab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x23aabc: 0xc7a60100  lwc1        $f6, 0x100($sp)
    ctx->pc = 0x23aabcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x23aac0: 0x27a20128  addiu       $v0, $sp, 0x128
    ctx->pc = 0x23aac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x23aac4: 0xc4450000  lwc1        $f5, 0x0($v0)
    ctx->pc = 0x23aac4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x23aac8: 0xc6670000  lwc1        $f7, 0x0($s3)
    ctx->pc = 0x23aac8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x23aacc: 0x46095240  add.s       $f9, $f10, $f9
    ctx->pc = 0x23aaccu;
    ctx->f[9] = FPU_ADD_S(ctx->f[10], ctx->f[9]);
    // 0x23aad0: 0x27a20124  addiu       $v0, $sp, 0x124
    ctx->pc = 0x23aad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x23aad4: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x23aad4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x23aad8: 0x46095a40  add.s       $f9, $f11, $f9
    ctx->pc = 0x23aad8u;
    ctx->f[9] = FPU_ADD_S(ctx->f[11], ctx->f[9]);
    // 0x23aadc: 0x46094240  add.s       $f9, $f8, $f9
    ctx->pc = 0x23aadcu;
    ctx->f[9] = FPU_ADD_S(ctx->f[8], ctx->f[9]);
    // 0x23aae0: 0x27a2012c  addiu       $v0, $sp, 0x12C
    ctx->pc = 0x23aae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    // 0x23aae4: 0x46022080  add.s       $f2, $f4, $f2
    ctx->pc = 0x23aae4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[4], ctx->f[2]);
    // 0x23aae8: 0x46022880  add.s       $f2, $f5, $f2
    ctx->pc = 0x23aae8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[5], ctx->f[2]);
    // 0x23aaec: 0xc6850000  lwc1        $f5, 0x0($s4)
    ctx->pc = 0x23aaecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x23aaf0: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x23aaf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x23aaf4: 0xc7a30110  lwc1        $f3, 0x110($sp)
    ctx->pc = 0x23aaf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x23aaf8: 0xc6a40000  lwc1        $f4, 0x0($s5)
    ctx->pc = 0x23aaf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x23aafc: 0xe6e00000  swc1        $f0, 0x0($s7)
    ctx->pc = 0x23aafcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x23ab00: 0xe7a90130  swc1        $f9, 0x130($sp)
    ctx->pc = 0x23ab00u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x23ab04: 0x46053140  add.s       $f5, $f6, $f5
    ctx->pc = 0x23ab04u;
    ctx->f[5] = FPU_ADD_S(ctx->f[6], ctx->f[5]);
    // 0x23ab08: 0x46020a00  add.s       $f8, $f1, $f2
    ctx->pc = 0x23ab08u;
    ctx->f[8] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x23ab0c: 0x46053940  add.s       $f5, $f7, $f5
    ctx->pc = 0x23ab0cu;
    ctx->f[5] = FPU_ADD_S(ctx->f[7], ctx->f[5]);
    // 0x23ab10: 0x46050140  add.s       $f5, $f0, $f5
    ctx->pc = 0x23ab10u;
    ctx->f[5] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x23ab14: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x23ab14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x23ab18: 0xc6c10000  lwc1        $f1, 0x0($s6)
    ctx->pc = 0x23ab18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x23ab1c: 0x46084836  c.le.s      $f9, $f8
    ctx->pc = 0x23ab1cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[9], ctx->f[8])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x23ab20: 0xe7a80120  swc1        $f8, 0x120($sp)
    ctx->pc = 0x23ab20u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x23ab24: 0xe7a50100  swc1        $f5, 0x100($sp)
    ctx->pc = 0x23ab24u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x23ab28: 0x46021800  add.s       $f0, $f3, $f2
    ctx->pc = 0x23ab28u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x23ab2c: 0x46002000  add.s       $f0, $f4, $f0
    ctx->pc = 0x23ab2cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
    // 0x23ab30: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x23ab30u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x23ab34: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x23AB34u;
    {
        const bool branch_taken_0x23ab34 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x23AB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AB34u;
        // 0x23ab38: 0xe7a00110  swc1        $f0, 0x110($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ab34) {
            ctx->pc = 0x23AB70u;
            goto label_23ab70;
        }
    }
    ctx->pc = 0x23AB3Cu;
    // 0x23ab3c: 0x46004836  c.le.s      $f9, $f0
    ctx->pc = 0x23ab3cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[9], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x23ab40: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x23AB40u;
    {
        const bool branch_taken_0x23ab40 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x23ab40) {
            ctx->pc = 0x23AB5Cu;
            goto label_23ab5c;
        }
    }
    ctx->pc = 0x23AB48u;
    // 0x23ab48: 0x46054836  c.le.s      $f9, $f5
    ctx->pc = 0x23ab48u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[9], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x23ab4c: 0x4503fe38  bc1tl       . + 4 + (-0x1C8 << 2)
    ctx->pc = 0x23AB4Cu;
    {
        const bool branch_taken_0x23ab4c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x23ab4c) {
            ctx->pc = 0x23AB50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23AB4Cu;
            // 0x23ab50: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23A430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a430;
        }
    }
    ctx->pc = 0x23AB54u;
    // 0x23ab54: 0x1000fe36  b           . + 4 + (-0x1CA << 2)
    ctx->pc = 0x23AB54u;
    {
        const bool branch_taken_0x23ab54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AB54u;
        // 0x23ab58: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ab54) {
            ctx->pc = 0x23A430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a430;
        }
    }
    ctx->pc = 0x23AB5Cu;
label_23ab5c:
    // 0x23ab5c: 0x46050036  c.le.s      $f0, $f5
    ctx->pc = 0x23ab5cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x23ab60: 0x4503fe33  bc1tl       . + 4 + (-0x1CD << 2)
    ctx->pc = 0x23AB60u;
    {
        const bool branch_taken_0x23ab60 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x23ab60) {
            ctx->pc = 0x23AB64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23AB60u;
            // 0x23ab64: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23A430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a430;
        }
    }
    ctx->pc = 0x23AB68u;
    // 0x23ab68: 0x1000fe31  b           . + 4 + (-0x1CF << 2)
    ctx->pc = 0x23AB68u;
    {
        const bool branch_taken_0x23ab68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AB68u;
        // 0x23ab6c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ab68) {
            ctx->pc = 0x23A430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a430;
        }
    }
    ctx->pc = 0x23AB70u;
label_23ab70:
    // 0x23ab70: 0x46004036  c.le.s      $f8, $f0
    ctx->pc = 0x23ab70u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[8], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x23ab74: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x23AB74u;
    {
        const bool branch_taken_0x23ab74 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x23ab74) {
            ctx->pc = 0x23AB90u;
            goto label_23ab90;
        }
    }
    ctx->pc = 0x23AB7Cu;
    // 0x23ab7c: 0x46054036  c.le.s      $f8, $f5
    ctx->pc = 0x23ab7cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[8], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x23ab80: 0x4503fe2b  bc1tl       . + 4 + (-0x1D5 << 2)
    ctx->pc = 0x23AB80u;
    {
        const bool branch_taken_0x23ab80 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x23ab80) {
            ctx->pc = 0x23AB84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23AB80u;
            // 0x23ab84: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23A430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a430;
        }
    }
    ctx->pc = 0x23AB88u;
    // 0x23ab88: 0x1000fe29  b           . + 4 + (-0x1D7 << 2)
    ctx->pc = 0x23AB88u;
    {
        const bool branch_taken_0x23ab88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AB88u;
        // 0x23ab8c: 0x24140003  addiu       $s4, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ab88) {
            ctx->pc = 0x23A430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a430;
        }
    }
    ctx->pc = 0x23AB90u;
label_23ab90:
    // 0x23ab90: 0x46050036  c.le.s      $f0, $f5
    ctx->pc = 0x23ab90u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x23ab94: 0x4503fe26  bc1tl       . + 4 + (-0x1DA << 2)
    ctx->pc = 0x23AB94u;
    {
        const bool branch_taken_0x23ab94 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x23ab94) {
            ctx->pc = 0x23AB98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23AB94u;
            // 0x23ab98: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23A430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a430;
        }
    }
    ctx->pc = 0x23AB9Cu;
    // 0x23ab9c: 0x1000fe24  b           . + 4 + (-0x1DC << 2)
    ctx->pc = 0x23AB9Cu;
    {
        const bool branch_taken_0x23ab9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23ABA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AB9Cu;
        // 0x23aba0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ab9c) {
            ctx->pc = 0x23A430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a430;
        }
    }
    ctx->pc = 0x23ABA4u;
label_23aba4:
    // 0x23aba4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x23aba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x23aba8: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x23ABA8u;
    SET_GPR_U32(ctx, 31, 0x23ABB0u);
    ctx->pc = 0x23ABACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23ABA8u;
    // 0x23abac: 0x944415b0  lhu         $a0, 0x15B0($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 5552)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x23ABA8u, 0x23ABB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23ABB0u;
label_23abb0:
    // 0x23abb0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x23abb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23abb4: 0x284100ca  slti        $at, $v0, 0xCA
    ctx->pc = 0x23abb4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x23abb8: 0x1020fe24  beqz        $at, . + 4 + (-0x1DC << 2)
    ctx->pc = 0x23ABB8u;
    {
        const bool branch_taken_0x23abb8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23abb8) {
            ctx->pc = 0x23A44Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a44c;
        }
    }
    ctx->pc = 0x23ABC0u;
    // 0x23abc0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x23abc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x23abc4: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x23ABC4u;
    SET_GPR_U32(ctx, 31, 0x23ABCCu);
    ctx->pc = 0x23ABC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23ABC4u;
    // 0x23abc8: 0x944415b2  lhu         $a0, 0x15B2($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 5554)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x23ABC4u, 0x23ABCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23ABCCu;
label_23abcc:
    // 0x23abcc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x23abccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23abd0: 0x28420040  slti        $v0, $v0, 0x40
    ctx->pc = 0x23abd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x23abd4: 0x1440fe1d  bnez        $v0, . + 4 + (-0x1E3 << 2)
    ctx->pc = 0x23ABD4u;
    {
        const bool branch_taken_0x23abd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23abd4) {
            ctx->pc = 0x23A44Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a44c;
        }
    }
    ctx->pc = 0x23ABDCu;
    // 0x23abdc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x23abdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x23abe0: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x23ABE0u;
    SET_GPR_U32(ctx, 31, 0x23ABE8u);
    ctx->pc = 0x23ABE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23ABE0u;
    // 0x23abe4: 0x944415b2  lhu         $a0, 0x15B2($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 5554)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x23ABE0u, 0x23ABE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23ABE8u;
label_23abe8:
    // 0x23abe8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x23abe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23abec: 0x284100ca  slti        $at, $v0, 0xCA
    ctx->pc = 0x23abecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x23abf0: 0x1020fe16  beqz        $at, . + 4 + (-0x1EA << 2)
    ctx->pc = 0x23ABF0u;
    {
        const bool branch_taken_0x23abf0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23abf0) {
            ctx->pc = 0x23A44Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a44c;
        }
    }
    ctx->pc = 0x23ABF8u;
    // 0x23abf8: 0x1000fe14  b           . + 4 + (-0x1EC << 2)
    ctx->pc = 0x23ABF8u;
    {
        const bool branch_taken_0x23abf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23ABFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ABF8u;
        // 0x23abfc: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23abf8) {
            ctx->pc = 0x23A44Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a44c;
        }
    }
    ctx->pc = 0x23AC00u;
label_23ac00:
    // 0x23ac00: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x23ac00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x23ac04: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x23ac04u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x23ac08: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x23ac08u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x23ac0c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x23ac0cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23ac10: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x23ac10u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23ac14: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x23ac14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23ac18: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x23ac18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23ac1c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23ac1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23ac20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23ac20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23ac24: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23ac24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23ac28: 0x3e00008  jr          $ra
    ctx->pc = 0x23AC28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23AC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AC28u;
        // 0x23ac2c: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23AC28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23AC30u;
}
