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

// Function: sub_0024B8E0
// Address: 0x24b8e0 - 0x24ba90
void sub_0024B8E0_0x24b8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B8E0_0x24b8e0");
#endif

    switch (ctx->pc) {
        case 0x24b8e0u: goto label_24b8e0;
        case 0x24b8e4u: goto label_24b8e4;
        case 0x24b8e8u: goto label_24b8e8;
        case 0x24b8ecu: goto label_24b8ec;
        case 0x24b8f0u: goto label_24b8f0;
        case 0x24b8f4u: goto label_24b8f4;
        case 0x24b8f8u: goto label_24b8f8;
        case 0x24b8fcu: goto label_24b8fc;
        case 0x24b900u: goto label_24b900;
        case 0x24b904u: goto label_24b904;
        case 0x24b908u: goto label_24b908;
        case 0x24b90cu: goto label_24b90c;
        case 0x24b910u: goto label_24b910;
        case 0x24b914u: goto label_24b914;
        case 0x24b918u: goto label_24b918;
        case 0x24b91cu: goto label_24b91c;
        case 0x24b920u: goto label_24b920;
        case 0x24b924u: goto label_24b924;
        case 0x24b928u: goto label_24b928;
        case 0x24b92cu: goto label_24b92c;
        case 0x24b930u: goto label_24b930;
        case 0x24b934u: goto label_24b934;
        case 0x24b938u: goto label_24b938;
        case 0x24b93cu: goto label_24b93c;
        case 0x24b940u: goto label_24b940;
        case 0x24b944u: goto label_24b944;
        case 0x24b948u: goto label_24b948;
        case 0x24b94cu: goto label_24b94c;
        case 0x24b950u: goto label_24b950;
        case 0x24b954u: goto label_24b954;
        case 0x24b958u: goto label_24b958;
        case 0x24b95cu: goto label_24b95c;
        case 0x24b960u: goto label_24b960;
        case 0x24b964u: goto label_24b964;
        case 0x24b968u: goto label_24b968;
        case 0x24b96cu: goto label_24b96c;
        case 0x24b970u: goto label_24b970;
        case 0x24b974u: goto label_24b974;
        case 0x24b978u: goto label_24b978;
        case 0x24b97cu: goto label_24b97c;
        case 0x24b980u: goto label_24b980;
        case 0x24b984u: goto label_24b984;
        case 0x24b988u: goto label_24b988;
        case 0x24b98cu: goto label_24b98c;
        case 0x24b990u: goto label_24b990;
        case 0x24b994u: goto label_24b994;
        case 0x24b998u: goto label_24b998;
        case 0x24b99cu: goto label_24b99c;
        case 0x24b9a0u: goto label_24b9a0;
        case 0x24b9a4u: goto label_24b9a4;
        case 0x24b9a8u: goto label_24b9a8;
        case 0x24b9acu: goto label_24b9ac;
        case 0x24b9b0u: goto label_24b9b0;
        case 0x24b9b4u: goto label_24b9b4;
        case 0x24b9b8u: goto label_24b9b8;
        case 0x24b9bcu: goto label_24b9bc;
        case 0x24b9c0u: goto label_24b9c0;
        case 0x24b9c4u: goto label_24b9c4;
        case 0x24b9c8u: goto label_24b9c8;
        case 0x24b9ccu: goto label_24b9cc;
        case 0x24b9d0u: goto label_24b9d0;
        case 0x24b9d4u: goto label_24b9d4;
        case 0x24b9d8u: goto label_24b9d8;
        case 0x24b9dcu: goto label_24b9dc;
        case 0x24b9e0u: goto label_24b9e0;
        case 0x24b9e4u: goto label_24b9e4;
        case 0x24b9e8u: goto label_24b9e8;
        case 0x24b9ecu: goto label_24b9ec;
        case 0x24b9f0u: goto label_24b9f0;
        case 0x24b9f4u: goto label_24b9f4;
        case 0x24b9f8u: goto label_24b9f8;
        case 0x24b9fcu: goto label_24b9fc;
        case 0x24ba00u: goto label_24ba00;
        case 0x24ba04u: goto label_24ba04;
        case 0x24ba08u: goto label_24ba08;
        case 0x24ba0cu: goto label_24ba0c;
        case 0x24ba10u: goto label_24ba10;
        case 0x24ba14u: goto label_24ba14;
        case 0x24ba18u: goto label_24ba18;
        case 0x24ba1cu: goto label_24ba1c;
        case 0x24ba20u: goto label_24ba20;
        case 0x24ba24u: goto label_24ba24;
        case 0x24ba28u: goto label_24ba28;
        case 0x24ba2cu: goto label_24ba2c;
        case 0x24ba30u: goto label_24ba30;
        case 0x24ba34u: goto label_24ba34;
        case 0x24ba38u: goto label_24ba38;
        case 0x24ba3cu: goto label_24ba3c;
        case 0x24ba40u: goto label_24ba40;
        case 0x24ba44u: goto label_24ba44;
        case 0x24ba48u: goto label_24ba48;
        case 0x24ba4cu: goto label_24ba4c;
        case 0x24ba50u: goto label_24ba50;
        case 0x24ba54u: goto label_24ba54;
        case 0x24ba58u: goto label_24ba58;
        case 0x24ba5cu: goto label_24ba5c;
        case 0x24ba60u: goto label_24ba60;
        case 0x24ba64u: goto label_24ba64;
        case 0x24ba68u: goto label_24ba68;
        case 0x24ba6cu: goto label_24ba6c;
        case 0x24ba70u: goto label_24ba70;
        case 0x24ba74u: goto label_24ba74;
        case 0x24ba78u: goto label_24ba78;
        case 0x24ba7cu: goto label_24ba7c;
        case 0x24ba80u: goto label_24ba80;
        case 0x24ba84u: goto label_24ba84;
        case 0x24ba88u: goto label_24ba88;
        case 0x24ba8cu: goto label_24ba8c;
        default: break;
    }

    ctx->pc = 0x24b8e0u;

label_24b8e0:
    // 0x24b8e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24b8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_24b8e4:
    // 0x24b8e4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24b8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_24b8e8:
    // 0x24b8e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24b8e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_24b8ec:
    // 0x24b8ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24b8ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_24b8f0:
    // 0x24b8f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24b8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_24b8f4:
    // 0x24b8f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24b8f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_24b8f8:
    // 0x24b8f8: 0x9063c0d0  lbu         $v1, -0x3F30($v1)
    ctx->pc = 0x24b8f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294951120)));
label_24b8fc:
    // 0x24b8fc: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x24b8fcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
label_24b900:
    // 0x24b900: 0x1460005e  bnez        $v1, . + 4 + (0x5E << 2)
label_24b904:
    if (ctx->pc == 0x24B904u) {
        ctx->pc = 0x24B904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B900u;
        // 0x24b904: 0x2610c0d0  addiu       $s0, $s0, -0x3F30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294951120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24B908u;
        goto label_24b908;
    }
    ctx->pc = 0x24B900u;
    {
        const bool branch_taken_0x24b900 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x24B904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B900u;
        // 0x24b904: 0x2610c0d0  addiu       $s0, $s0, -0x3F30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294951120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b900) {
            ctx->pc = 0x24BA7Cu;
            goto label_24ba7c;
        }
    }
    ctx->pc = 0x24B908u;
label_24b908:
    // 0x24b908: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24b908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_24b90c:
    // 0x24b90c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24b90cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24b910:
    // 0x24b910: 0xc06fbc0  jal         func_1BEF00
label_24b914:
    if (ctx->pc == 0x24B914u) {
        ctx->pc = 0x24B914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B910u;
        // 0x24b914: 0x24060620  addiu       $a2, $zero, 0x620 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1568));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24B918u;
        goto label_24b918;
    }
    ctx->pc = 0x24B910u;
    SET_GPR_U32(ctx, 31, 0x24B918u);
    ctx->pc = 0x24B914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B910u;
    // 0x24b914: 0x24060620  addiu       $a2, $zero, 0x620 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x24B910u, 0x24B918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B918u;
label_24b918:
    // 0x24b918: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x24b918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24b91c:
    // 0x24b91c: 0x26070024  addiu       $a3, $s0, 0x24
    ctx->pc = 0x24b91cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_24b920:
    // 0x24b920: 0xa2040000  sb          $a0, 0x0($s0)
    ctx->pc = 0x24b920u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 4));
label_24b924:
    // 0x24b924: 0x26050040  addiu       $a1, $s0, 0x40
    ctx->pc = 0x24b924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_24b928:
    // 0x24b928: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x24b928u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_24b92c:
    // 0x24b92c: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x24b92cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_24b930:
    // 0x24b930: 0x2602001c  addiu       $v0, $s0, 0x1C
    ctx->pc = 0x24b930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_24b934:
    // 0x24b934: 0xae060004  sw          $a2, 0x4($s0)
    ctx->pc = 0x24b934u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
label_24b938:
    // 0x24b938: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x24b938u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_24b93c:
    // 0x24b93c: 0xae060008  sw          $a2, 0x8($s0)
    ctx->pc = 0x24b93cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 6));
label_24b940:
    // 0x24b940: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x24b940u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_24b944:
    // 0x24b944: 0xae06000c  sw          $a2, 0xC($s0)
    ctx->pc = 0x24b944u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 6));
label_24b948:
    // 0x24b948: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x24b948u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_24b94c:
    // 0x24b94c: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x24b94cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
label_24b950:
    // 0x24b950: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x24b950u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_24b954:
    // 0x24b954: 0xae060014  sw          $a2, 0x14($s0)
    ctx->pc = 0x24b954u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 6));
label_24b958:
    // 0x24b958: 0xae07001c  sw          $a3, 0x1C($s0)
    ctx->pc = 0x24b958u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 7));
label_24b95c:
    // 0x24b95c: 0xae070038  sw          $a3, 0x38($s0)
    ctx->pc = 0x24b95cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 7));
label_24b960:
    // 0x24b960: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x24b960u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_24b964:
    // 0x24b964: 0xacc70010  sw          $a3, 0x10($a2)
    ctx->pc = 0x24b964u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 7));
label_24b968:
    // 0x24b968: 0xae050020  sw          $a1, 0x20($s0)
    ctx->pc = 0x24b968u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 5));
label_24b96c:
    // 0x24b96c: 0x2466001c  addiu       $a2, $v1, 0x1C
    ctx->pc = 0x24b96cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 28));
label_24b970:
    // 0x24b970: 0x24650038  addiu       $a1, $v1, 0x38
    ctx->pc = 0x24b970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 56));
label_24b974:
    // 0x24b974: 0x2063021  addu        $a2, $s0, $a2
    ctx->pc = 0x24b974u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
label_24b978:
    // 0x24b978: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x24b978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_24b97c:
    // 0x24b97c: 0x24c70024  addiu       $a3, $a2, 0x24
    ctx->pc = 0x24b97cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 36));
label_24b980:
    // 0x24b980: 0x24840007  addiu       $a0, $a0, 0x7
    ctx->pc = 0x24b980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
label_24b984:
    // 0x24b984: 0x24a60024  addiu       $a2, $a1, 0x24
    ctx->pc = 0x24b984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 36));
label_24b988:
    // 0x24b988: 0xac470038  sw          $a3, 0x38($v0)
    ctx->pc = 0x24b988u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 7));
label_24b98c:
    // 0x24b98c: 0x24650054  addiu       $a1, $v1, 0x54
    ctx->pc = 0x24b98cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 84));
label_24b990:
    // 0x24b990: 0xac460054  sw          $a2, 0x54($v0)
    ctx->pc = 0x24b990u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 84), GPR_U32(ctx, 6));
label_24b994:
    // 0x24b994: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x24b994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_24b998:
    // 0x24b998: 0x24a60024  addiu       $a2, $a1, 0x24
    ctx->pc = 0x24b998u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 36));
label_24b99c:
    // 0x24b99c: 0x24650070  addiu       $a1, $v1, 0x70
    ctx->pc = 0x24b99cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 112));
label_24b9a0:
    // 0x24b9a0: 0xac460070  sw          $a2, 0x70($v0)
    ctx->pc = 0x24b9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 112), GPR_U32(ctx, 6));
label_24b9a4:
    // 0x24b9a4: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x24b9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_24b9a8:
    // 0x24b9a8: 0x24a60024  addiu       $a2, $a1, 0x24
    ctx->pc = 0x24b9a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 36));
label_24b9ac:
    // 0x24b9ac: 0x2465008c  addiu       $a1, $v1, 0x8C
    ctx->pc = 0x24b9acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 140));
label_24b9b0:
    // 0x24b9b0: 0xac46008c  sw          $a2, 0x8C($v0)
    ctx->pc = 0x24b9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 140), GPR_U32(ctx, 6));
label_24b9b4:
    // 0x24b9b4: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x24b9b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_24b9b8:
    // 0x24b9b8: 0x24a60024  addiu       $a2, $a1, 0x24
    ctx->pc = 0x24b9b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 36));
label_24b9bc:
    // 0x24b9bc: 0x246500a8  addiu       $a1, $v1, 0xA8
    ctx->pc = 0x24b9bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 168));
label_24b9c0:
    // 0x24b9c0: 0xac4600a8  sw          $a2, 0xA8($v0)
    ctx->pc = 0x24b9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 168), GPR_U32(ctx, 6));
label_24b9c4:
    // 0x24b9c4: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x24b9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_24b9c8:
    // 0x24b9c8: 0x246300c4  addiu       $v1, $v1, 0xC4
    ctx->pc = 0x24b9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 196));
label_24b9cc:
    // 0x24b9cc: 0x24a50024  addiu       $a1, $a1, 0x24
    ctx->pc = 0x24b9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 36));
label_24b9d0:
    // 0x24b9d0: 0xac4500c4  sw          $a1, 0xC4($v0)
    ctx->pc = 0x24b9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 196), GPR_U32(ctx, 5));
label_24b9d4:
    // 0x24b9d4: 0x2032821  addu        $a1, $s0, $v1
    ctx->pc = 0x24b9d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_24b9d8:
    // 0x24b9d8: 0x24a50024  addiu       $a1, $a1, 0x24
    ctx->pc = 0x24b9d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 36));
label_24b9dc:
    // 0x24b9dc: 0xac4500e0  sw          $a1, 0xE0($v0)
    ctx->pc = 0x24b9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 224), GPR_U32(ctx, 5));
label_24b9e0:
    // 0x24b9e0: 0x28850028  slti        $a1, $a0, 0x28
    ctx->pc = 0x24b9e0u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)40) ? 1 : 0);
label_24b9e4:
    // 0x24b9e4: 0x14a0ffe1  bnez        $a1, . + 4 + (-0x1F << 2)
label_24b9e8:
    if (ctx->pc == 0x24B9E8u) {
        ctx->pc = 0x24B9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B9E4u;
        // 0x24b9e8: 0x244200c4  addiu       $v0, $v0, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 196));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24B9ECu;
        goto label_24b9ec;
    }
    ctx->pc = 0x24B9E4u;
    {
        const bool branch_taken_0x24b9e4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x24B9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B9E4u;
        // 0x24b9e8: 0x244200c4  addiu       $v0, $v0, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b9e4) {
            ctx->pc = 0x24B96Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24b96c;
        }
    }
    ctx->pc = 0x24B9ECu;
label_24b9ec:
    // 0x24b9ec: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x24b9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_24b9f0:
    // 0x24b9f0: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x24b9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_24b9f4:
    // 0x24b9f4: 0x442823  subu        $a1, $v0, $a0
    ctx->pc = 0x24b9f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_24b9f8:
    // 0x24b9f8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x24b9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_24b9fc:
    // 0x24b9fc: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x24b9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_24ba00:
    // 0x24ba00: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x24ba00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_24ba04:
    // 0x24ba04: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x24ba04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_24ba08:
    // 0x24ba08: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x24ba08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_24ba0c:
    // 0x24ba0c: 0x24850002  addiu       $a1, $a0, 0x2
    ctx->pc = 0x24ba0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
label_24ba10:
    // 0x24ba10: 0x24660024  addiu       $a2, $v1, 0x24
    ctx->pc = 0x24ba10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
label_24ba14:
    // 0x24ba14: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x24ba14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_24ba18:
    // 0x24ba18: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x24ba18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_24ba1c:
    // 0x24ba1c: 0xac460038  sw          $a2, 0x38($v0)
    ctx->pc = 0x24ba1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 6));
label_24ba20:
    // 0x24ba20: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x24ba20u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_24ba24:
    // 0x24ba24: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x24ba24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_24ba28:
    // 0x24ba28: 0x24850003  addiu       $a1, $a0, 0x3
    ctx->pc = 0x24ba28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
label_24ba2c:
    // 0x24ba2c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x24ba2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_24ba30:
    // 0x24ba30: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x24ba30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_24ba34:
    // 0x24ba34: 0x24660024  addiu       $a2, $v1, 0x24
    ctx->pc = 0x24ba34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
label_24ba38:
    // 0x24ba38: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x24ba38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_24ba3c:
    // 0x24ba3c: 0xac460054  sw          $a2, 0x54($v0)
    ctx->pc = 0x24ba3cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 84), GPR_U32(ctx, 6));
label_24ba40:
    // 0x24ba40: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x24ba40u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_24ba44:
    // 0x24ba44: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x24ba44u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_24ba48:
    // 0x24ba48: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x24ba48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_24ba4c:
    // 0x24ba4c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x24ba4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_24ba50:
    // 0x24ba50: 0x2052021  addu        $a0, $s0, $a1
    ctx->pc = 0x24ba50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_24ba54:
    // 0x24ba54: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x24ba54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_24ba58:
    // 0x24ba58: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x24ba58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
label_24ba5c:
    // 0x24ba5c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x24ba5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_24ba60:
    // 0x24ba60: 0xac440070  sw          $a0, 0x70($v0)
    ctx->pc = 0x24ba60u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 112), GPR_U32(ctx, 4));
label_24ba64:
    // 0x24ba64: 0x24630024  addiu       $v1, $v1, 0x24
    ctx->pc = 0x24ba64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
label_24ba68:
    // 0x24ba68: 0xac43008c  sw          $v1, 0x8C($v0)
    ctx->pc = 0x24ba68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 140), GPR_U32(ctx, 3));
label_24ba6c:
    // 0x24ba6c: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x24ba6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_24ba70:
    // 0x24ba70: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x24ba70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_24ba74:
    // 0x24ba74: 0x40f809  jalr        $v0
label_24ba78:
    if (ctx->pc == 0x24BA78u) {
        ctx->pc = 0x24BA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BA74u;
        // 0x24ba78: 0xae03055c  sw          $v1, 0x55C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 1372), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24BA7Cu;
        goto label_24ba7c;
    }
    ctx->pc = 0x24BA74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24BA7Cu);
        ctx->pc = 0x24BA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BA74u;
        // 0x24ba78: 0xae03055c  sw          $v1, 0x55C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 1372), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24BA74u, 0x24BA7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24BA7Cu;
label_24ba7c:
    // 0x24ba7c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24ba7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_24ba80:
    // 0x24ba80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24ba80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_24ba84:
    // 0x24ba84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24ba84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_24ba88:
    // 0x24ba88: 0x3e00008  jr          $ra
label_24ba8c:
    if (ctx->pc == 0x24BA8Cu) {
        ctx->pc = 0x24BA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BA88u;
        // 0x24ba8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24BA90u;
        goto label_fallthrough_0x24ba88;
    }
    ctx->pc = 0x24BA88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24BA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BA88u;
        // 0x24ba8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24BA88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x24ba88:
    ctx->pc = 0x24BA90u;
}
