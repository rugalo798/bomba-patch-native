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

// Function: sub_003253C0
// Address: 0x3253c0 - 0x325540
void sub_003253C0_0x3253c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003253C0_0x3253c0");
#endif

    switch (ctx->pc) {
        case 0x3253e4u: goto label_3253e4;
        case 0x3253e8u: goto label_3253e8;
        case 0x3253f0u: goto label_3253f0;
        case 0x325410u: goto label_325410;
        case 0x325420u: goto label_325420;
        case 0x32549cu: goto label_32549c;
        case 0x3254bcu: goto label_3254bc;
        case 0x3254e8u: goto label_3254e8;
        case 0x32551cu: goto label_32551c;
        default: break;
    }

    ctx->pc = 0x3253c0u;

    // 0x3253c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3253c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3253c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3253c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3253c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3253c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3253cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3253ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3253d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3253d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3253d4: 0xa0800001  sb          $zero, 0x1($a0)
    ctx->pc = 0x3253d4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x3253d8: 0xa0800002  sb          $zero, 0x2($a0)
    ctx->pc = 0x3253d8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x3253dc: 0xc0bd8c4  jal         func_2F6310
    ctx->pc = 0x3253DCu;
    SET_GPR_U32(ctx, 31, 0x3253E4u);
    ctx->pc = 0x3253E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3253DCu;
    // 0x3253e0: 0x27a4003f  addiu       $a0, $sp, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F6310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6310u, 0x3253DCu, 0x3253E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3253E4u;
label_3253e4:
    // 0x3253e4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3253e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3253e8:
    // 0x3253e8: 0xc0bc8f0  jal         func_2F23C0
    ctx->pc = 0x3253E8u;
    SET_GPR_U32(ctx, 31, 0x3253F0u);
    ctx->pc = 0x3253ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3253E8u;
    // 0x3253ec: 0x93a4003f  lbu         $a0, 0x3F($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F23C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F23C0u, 0x3253E8u, 0x3253F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3253F0u;
label_3253f0:
    // 0x3253f0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x3253f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3253f4: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x3253F4u;
    {
        const bool branch_taken_0x3253f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x3253f4) {
            ctx->pc = 0x325420u;
            goto label_325420;
        }
    }
    ctx->pc = 0x3253FCu;
    // 0x3253fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3253fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x325400: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x325400u;
    {
        const bool branch_taken_0x325400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x325400) {
            ctx->pc = 0x325410u;
            goto label_325410;
        }
    }
    ctx->pc = 0x325408u;
    // 0x325408: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x325408u;
    {
        const bool branch_taken_0x325408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x325408) {
            ctx->pc = 0x325430u;
            goto label_325430;
        }
    }
    ctx->pc = 0x325410u;
label_325410:
    // 0x325410: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x325410u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x325414: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x325414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x325418: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x325418u;
    {
        const bool branch_taken_0x325418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32541Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325418u;
        // 0x32541c: 0xa2220002  sb          $v0, 0x2($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x325418) {
            ctx->pc = 0x325430u;
            goto label_325430;
        }
    }
    ctx->pc = 0x325420u;
label_325420:
    // 0x325420: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x325420u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x325424: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x325424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x325428: 0xa2220001  sb          $v0, 0x1($s1)
    ctx->pc = 0x325428u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x32542c: 0x0  nop
    ctx->pc = 0x32542cu;
    // NOP
label_325430:
    // 0x325430: 0x93a3003f  lbu         $v1, 0x3F($sp)
    ctx->pc = 0x325430u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
    // 0x325434: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x325434u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x325438: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x325438u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x32543c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x32543cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x325440: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x325440u;
    {
        const bool branch_taken_0x325440 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x325444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325440u;
        // 0x325444: 0xa3a3003f  sb          $v1, 0x3F($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 63), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x325440) {
            ctx->pc = 0x3253E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3253e8;
        }
    }
    ctx->pc = 0x325448u;
    // 0x325448: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x325448u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x32544c: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x32544cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x325450: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x325450u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x325454: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x325454u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x325458: 0xe31823  subu        $v1, $a3, $v1
    ctx->pc = 0x325458u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x32545c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x32545cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x325460: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x325460u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x325464: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x325464u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x325468: 0x1066002c  beq         $v1, $a2, . + 4 + (0x2C << 2)
    ctx->pc = 0x325468u;
    {
        const bool branch_taken_0x325468 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x32546Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325468u;
        // 0x32546c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x325468) {
            ctx->pc = 0x32551Cu;
            goto label_32551c;
        }
    }
    ctx->pc = 0x325470u;
    // 0x325470: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x325470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x325474: 0x5065001c  beql        $v1, $a1, . + 4 + (0x1C << 2)
    ctx->pc = 0x325474u;
    {
        const bool branch_taken_0x325474 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x325474) {
            ctx->pc = 0x325478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x325474u;
            // 0x325478: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3254E8u;
            goto label_3254e8;
        }
    }
    ctx->pc = 0x32547Cu;
    // 0x32547c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x32547cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x325480: 0x5064000e  beql        $v1, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x325480u;
    {
        const bool branch_taken_0x325480 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x325480) {
            ctx->pc = 0x325484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x325480u;
            // 0x325484: 0x92230001  lbu         $v1, 0x1($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3254BCu;
            goto label_3254bc;
        }
    }
    ctx->pc = 0x325488u;
    // 0x325488: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x325488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x32548c: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32548Cu;
    {
        const bool branch_taken_0x32548c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x32548c) {
            ctx->pc = 0x325490u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32548Cu;
            // 0x325490: 0x92220001  lbu         $v0, 0x1($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32549Cu;
            goto label_32549c;
        }
    }
    ctx->pc = 0x325494u;
    // 0x325494: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x325494u;
    {
        const bool branch_taken_0x325494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x325498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325494u;
        // 0x325498: 0xae280004  sw          $t0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x325494) {
            ctx->pc = 0x325524u;
            goto label_325524;
        }
    }
    ctx->pc = 0x32549Cu;
label_32549c:
    // 0x32549c: 0x50460020  beql        $v0, $a2, . + 4 + (0x20 << 2)
    ctx->pc = 0x32549Cu;
    {
        const bool branch_taken_0x32549c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x32549c) {
            ctx->pc = 0x3254A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32549Cu;
            // 0x3254a0: 0x24080009  addiu       $t0, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x325520u;
            goto label_325520;
        }
    }
    ctx->pc = 0x3254A4u;
    // 0x3254a4: 0x5045001e  beql        $v0, $a1, . + 4 + (0x1E << 2)
    ctx->pc = 0x3254A4u;
    {
        const bool branch_taken_0x3254a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x3254a4) {
            ctx->pc = 0x3254A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3254A4u;
            // 0x3254a8: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x325520u;
            goto label_325520;
        }
    }
    ctx->pc = 0x3254ACu;
    // 0x3254ac: 0x5044001c  beql        $v0, $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x3254ACu;
    {
        const bool branch_taken_0x3254ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x3254ac) {
            ctx->pc = 0x3254B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3254ACu;
            // 0x3254b0: 0x2408000b  addiu       $t0, $zero, 0xB (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x325520u;
            goto label_325520;
        }
    }
    ctx->pc = 0x3254B4u;
    // 0x3254b4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x3254B4u;
    {
        const bool branch_taken_0x3254b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3254b4) {
            ctx->pc = 0x325520u;
            goto label_325520;
        }
    }
    ctx->pc = 0x3254BCu;
label_3254bc:
    // 0x3254bc: 0x50660018  beql        $v1, $a2, . + 4 + (0x18 << 2)
    ctx->pc = 0x3254BCu;
    {
        const bool branch_taken_0x3254bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x3254bc) {
            ctx->pc = 0x3254C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3254BCu;
            // 0x3254c0: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x325520u;
            goto label_325520;
        }
    }
    ctx->pc = 0x3254C4u;
    // 0x3254c4: 0x50650016  beql        $v1, $a1, . + 4 + (0x16 << 2)
    ctx->pc = 0x3254C4u;
    {
        const bool branch_taken_0x3254c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x3254c4) {
            ctx->pc = 0x3254C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3254C4u;
            // 0x3254c8: 0x24080006  addiu       $t0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x325520u;
            goto label_325520;
        }
    }
    ctx->pc = 0x3254CCu;
    // 0x3254cc: 0x50640014  beql        $v1, $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x3254CCu;
    {
        const bool branch_taken_0x3254cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x3254cc) {
            ctx->pc = 0x3254D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3254CCu;
            // 0x3254d0: 0x24080007  addiu       $t0, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x325520u;
            goto label_325520;
        }
    }
    ctx->pc = 0x3254D4u;
    // 0x3254d4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3254d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3254d8: 0x50620011  beql        $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3254D8u;
    {
        const bool branch_taken_0x3254d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3254d8) {
            ctx->pc = 0x3254DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3254D8u;
            // 0x3254dc: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x325520u;
            goto label_325520;
        }
    }
    ctx->pc = 0x3254E0u;
    // 0x3254e0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x3254E0u;
    {
        const bool branch_taken_0x3254e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3254e0) {
            ctx->pc = 0x325520u;
            goto label_325520;
        }
    }
    ctx->pc = 0x3254E8u;
label_3254e8:
    // 0x3254e8: 0x5085000d  beql        $a0, $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x3254E8u;
    {
        const bool branch_taken_0x3254e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x3254e8) {
            ctx->pc = 0x3254ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3254E8u;
            // 0x3254ec: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x325520u;
            goto label_325520;
        }
    }
    ctx->pc = 0x3254F0u;
    // 0x3254f0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x3254f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3254f4: 0x5083000a  beql        $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x3254F4u;
    {
        const bool branch_taken_0x3254f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x3254f4) {
            ctx->pc = 0x3254F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3254F4u;
            // 0x3254f8: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x325520u;
            goto label_325520;
        }
    }
    ctx->pc = 0x3254FCu;
    // 0x3254fc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3254fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x325500: 0x50820007  beql        $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x325500u;
    {
        const bool branch_taken_0x325500 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x325500) {
            ctx->pc = 0x325504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x325500u;
            // 0x325504: 0xa0402d  daddu       $t0, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x325520u;
            goto label_325520;
        }
    }
    ctx->pc = 0x325508u;
    // 0x325508: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x325508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x32550c: 0x50820004  beql        $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x32550Cu;
    {
        const bool branch_taken_0x32550c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x32550c) {
            ctx->pc = 0x325510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32550Cu;
            // 0x325510: 0x60402d  daddu       $t0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x325520u;
            goto label_325520;
        }
    }
    ctx->pc = 0x325514u;
    // 0x325514: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x325514u;
    {
        const bool branch_taken_0x325514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x325514) {
            ctx->pc = 0x325520u;
            goto label_325520;
        }
    }
    ctx->pc = 0x32551Cu;
label_32551c:
    // 0x32551c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x32551cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_325520:
    // 0x325520: 0xae280004  sw          $t0, 0x4($s1)
    ctx->pc = 0x325520u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 8));
label_325524:
    // 0x325524: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x325524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x325528: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x325528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32552c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32552cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x325530: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x325530u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x325534: 0x3e00008  jr          $ra
    ctx->pc = 0x325534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x325538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325534u;
        // 0x325538: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x325534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32553Cu;
    // 0x32553c: 0x0  nop
    ctx->pc = 0x32553cu;
    // NOP
    ctx->pc = 0x325540u;
}
