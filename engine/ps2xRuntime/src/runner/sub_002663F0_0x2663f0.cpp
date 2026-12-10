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

// Function: sub_002663F0
// Address: 0x2663f0 - 0x266590
void sub_002663F0_0x2663f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002663F0_0x2663f0");
#endif

    switch (ctx->pc) {
        case 0x266430u: goto label_266430;
        case 0x266438u: goto label_266438;
        case 0x266458u: goto label_266458;
        case 0x266498u: goto label_266498;
        case 0x266554u: goto label_266554;
        default: break;
    }

    ctx->pc = 0x2663f0u;

    // 0x2663f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2663f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2663f4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2663f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2663f8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2663f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2663fc: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2663fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x266400: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x266400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x266404: 0x3c160057  lui         $s6, 0x57
    ctx->pc = 0x266404u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)87 << 16));
    // 0x266408: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x266408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x26640c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x26640cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266410: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x266410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x266414: 0x26d62380  addiu       $s6, $s6, 0x2380
    ctx->pc = 0x266414u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 9088));
    // 0x266418: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x266418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x26641c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x26641cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x266420: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x266420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x266424: 0x904215c0  lbu         $v0, 0x15C0($v0)
    ctx->pc = 0x266424u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715C0u));
    // 0x266428: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x266428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x26642c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x26642cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_266430:
    // 0x266430: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x266430u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266434: 0x2c0982d  daddu       $s3, $s6, $zero
    ctx->pc = 0x266434u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_266438:
    // 0x266438: 0x9262006d  lbu         $v0, 0x6D($s3)
    ctx->pc = 0x266438u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 109)));
    // 0x26643c: 0x92640015  lbu         $a0, 0x15($s3)
    ctx->pc = 0x26643cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 21)));
    // 0x266440: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x266440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x266444: 0x24050032  addiu       $a1, $zero, 0x32
    ctx->pc = 0x266444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x266448: 0x3050007f  andi        $s0, $v0, 0x7F
    ctx->pc = 0x266448u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x26644c: 0x648823  subu        $s1, $v1, $a0
    ctx->pc = 0x26644cu;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x266450: 0xc09f444  jal         func_27D110
    ctx->pc = 0x266450u;
    SET_GPR_U32(ctx, 31, 0x266458u);
    ctx->pc = 0x266454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266450u;
    // 0x266454: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27D110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27D110u, 0x266450u, 0x266458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266458u;
label_266458:
    // 0x266458: 0x112040  sll         $a0, $s1, 1
    ctx->pc = 0x266458u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x26645c: 0x2a030046  slti        $v1, $s0, 0x46
    ctx->pc = 0x26645cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)70) ? 1 : 0);
    // 0x266460: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x266460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x266464: 0x1460003b  bnez        $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x266464u;
    {
        const bool branch_taken_0x266464 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x266468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266464u;
        // 0x266468: 0x823021  addu        $a2, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266464) {
            ctx->pc = 0x266554u;
            goto label_266554;
        }
    }
    ctx->pc = 0x26646Cu;
    // 0x26646c: 0x2102818  mult        $a1, $s0, $s0
    ctx->pc = 0x26646cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x266470: 0x2604ffba  addiu       $a0, $s0, -0x46
    ctx->pc = 0x266470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967226));
    // 0x266474: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x266474u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x266478: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x266478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26647c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x26647cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x266480: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x266480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x266484: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x266484u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x266488: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x266488u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x26648c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x26648cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x266490: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x266490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x266494: 0x0  nop
    ctx->pc = 0x266494u;
    // NOP
label_266498:
    // 0x266498: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x266498u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x26649c: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x26649cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2664a0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2664a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2664a4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2664a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2664a8: 0x2432818  mult        $a1, $s2, $v1
    ctx->pc = 0x2664a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2664ac: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2664acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2664b0: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x2664b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2664b4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2664b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2664b8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2664b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2664bc: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x2664bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2664c0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2664c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2664c4: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x2664c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2664c8: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x2664c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2664cc: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2664ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2664d0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2664d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2664d4: 0xae6400d8  sw          $a0, 0xD8($s3)
    ctx->pc = 0x2664d4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 216), GPR_U32(ctx, 4));
    // 0x2664d8: 0x72432818  mult1       $a1, $s2, $v1
    ctx->pc = 0x2664d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2664dc: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2664dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2664e0: 0x8e6400d8  lw          $a0, 0xD8($s3)
    ctx->pc = 0x2664e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 216)));
    // 0x2664e4: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x2664e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2664e8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2664e8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2664ec: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2664ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2664f0: 0x906515e4  lbu         $a1, 0x15E4($v1)
    ctx->pc = 0x2664f0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x2664f4: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x2664f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2664f8: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x2664f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x2664fc: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x2664fcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x266500: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x266500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x266504: 0x2a830020  slti        $v1, $s4, 0x20
    ctx->pc = 0x266504u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x266508: 0xae6400d8  sw          $a0, 0xD8($s3)
    ctx->pc = 0x266508u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 216), GPR_U32(ctx, 4));
    // 0x26650c: 0x8e6600d8  lw          $a2, 0xD8($s3)
    ctx->pc = 0x26650cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 216)));
    // 0x266510: 0x52140  sll         $a0, $a1, 5
    ctx->pc = 0x266510u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x266514: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x266514u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x266518: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x266518u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x26651c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x26651cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x266520: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x266520u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x266524: 0xae660018  sw          $a2, 0x18($s3)
    ctx->pc = 0x266524u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 6));
    // 0x266528: 0x8e6500d8  lw          $a1, 0xD8($s3)
    ctx->pc = 0x266528u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 216)));
    // 0x26652c: 0xae6500c0  sw          $a1, 0xC0($s3)
    ctx->pc = 0x26652cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 192), GPR_U32(ctx, 5));
    // 0x266530: 0xae6400e0  sw          $a0, 0xE0($s3)
    ctx->pc = 0x266530u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 224), GPR_U32(ctx, 4));
    // 0x266534: 0x1460ffc0  bnez        $v1, . + 4 + (-0x40 << 2)
    ctx->pc = 0x266534u;
    {
        const bool branch_taken_0x266534 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x266538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266534u;
        // 0x266538: 0x26730348  addiu       $s3, $s3, 0x348 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266534) {
            ctx->pc = 0x266438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_266438;
        }
    }
    ctx->pc = 0x26653Cu;
    // 0x26653c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x26653cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x266540: 0x2aa30002  slti        $v1, $s5, 0x2
    ctx->pc = 0x266540u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x266544: 0x1460ffba  bnez        $v1, . + 4 + (-0x46 << 2)
    ctx->pc = 0x266544u;
    {
        const bool branch_taken_0x266544 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x266548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266544u;
        // 0x266548: 0x26d66900  addiu       $s6, $s6, 0x6900 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 26880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266544) {
            ctx->pc = 0x266430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_266430;
        }
    }
    ctx->pc = 0x26654Cu;
    // 0x26654c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x26654Cu;
    {
        const bool branch_taken_0x26654c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26654c) {
            ctx->pc = 0x266560u;
            goto label_266560;
        }
    }
    ctx->pc = 0x266554u;
label_266554:
    // 0x266554: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x266554u;
    {
        const bool branch_taken_0x266554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266554u;
        // 0x266558: 0x2404396c  addiu       $a0, $zero, 0x396C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14700));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266554) {
            ctx->pc = 0x266498u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_266498;
        }
    }
    ctx->pc = 0x26655Cu;
    // 0x26655c: 0x0  nop
    ctx->pc = 0x26655cu;
    // NOP
label_266560:
    // 0x266560: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x266560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x266564: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x266564u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x266568: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x266568u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26656c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x26656cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x266570: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x266570u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x266574: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x266574u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x266578: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x266578u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26657c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x26657cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266580: 0x3e00008  jr          $ra
    ctx->pc = 0x266580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266580u;
        // 0x266584: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266588u;
    // 0x266588: 0x0  nop
    ctx->pc = 0x266588u;
    // NOP
    // 0x26658c: 0x0  nop
    ctx->pc = 0x26658cu;
    // NOP
    ctx->pc = 0x266590u;
}
